#!/bin/bash

set -e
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
    bash run.sh
    mv *.cpp ..
    cd ..
    
    echo "  Applying clang-format..."
    for cpp_file in *.cpp; do
        if [ -f "$cpp_file" ]; then
            echo "    Formatting: $cpp_file"
            clang-format -style=file -i "$cpp_file"
        fi
    done

    cd ..
done
