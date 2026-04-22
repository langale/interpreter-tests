#!/bin/bash

SCRIPT_DIR=$PWD

if [ $# -eq 1 ] && [ -d "$1" ]; then
    dirs=("$1")
else
    dirs=("$SCRIPT_DIR"/*/)
fi

for dir in "${dirs[@]}"; do
    
    # Check if scripts directory exists
    if [ ! -d "$dir/scripts" ]; then
        continue
    fi
    
    # Check if run.sh exists
    if [ ! -f "$dir/scripts/run.sh" ]; then
        continue
    fi
    
    echo "Processing directory: $dir"
    
    cd "$dir/scripts"
     
    echo "  ./run.sh"
    ./run.sh
    if [[ $? -eq 1 ]]; then
        exit 1
    fi
    
    echo "  Applying clang-format..."
    for cpp_file in test_*.cpp; do
    
        echo "    Formatting: $cpp_file"
        clang-format -style=file -i "$cpp_file"

        if [[ ! -f ../$cpp_file ]]; then
            echo "      File $dir/$cpp_file is new"
            mv $cpp_file ..
        else
            cmp --silent $cpp_file ../$cpp_file
            if [[ $? -eq 1 ]]; then
                echo "      File $dir/$cpp_file is new"
                mv $cpp_file ..
            fi
        fi
    done

    rm -f *.cpp

    cd ../..
done
