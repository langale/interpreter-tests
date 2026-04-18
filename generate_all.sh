#!/bin/bash

set -e

SCRIPT_DIR=$PWD

for dir in "$SCRIPT_DIR"/*/; do
    dir_name=$(basename "$dir")
    
    # Check if scripts directory exists
    if [ ! -d "$dir/scripts" ]; then
        continue
    fi
    
    # Check if run.sh exists
    if [ ! -f "$dir/scripts/run.sh" ]; then
        continue
    fi
    
    echo "Processing directory: $dir_name"
    
    cd "$dir/scripts"
    bash run.sh
    mv *.cpp ..
    cd "$dir"
    
    echo "  Applying clang-format..."
    for cpp_file in *.cpp; do
        if [ -f "$cpp_file" ]; then
            echo "    Formatting: $cpp_file"
            clang-format -style=file -i "$cpp_file"
        fi
    done
done
