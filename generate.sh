#!/bin/bash

function apply_format {
	
	dir=$1
	cpp_file=$2
	
	new_file=$dir/scripts/$cpp_file
	origin_file=$dir/$cpp_file
	
	echo "    Formatting: $cpp_file"
	clang-format -style=file -i "$new_file"
	
	if [[ ! -f $origin_file ]]; then
		echo "      File $cpp_file is new"
		mv $new_file $origin_file
	else
		cmp --silent $origin_file $new_file
		if [[ $? -eq 1 ]]; then
			echo "      File $cpp_file is new"
			mv $new_file $origin_file
		fi
	fi
}

function run_all {
	# Check if run.sh exists
	if [ ! -f "$dir/scripts/run.sh" ]; then
		continue
	fi
	
	echo "Processing directory: $dir"
	
	echo "  ./$dir/scripts/run.sh"
	cd $dir/scripts
	./run.sh
	cd ../..
	
	if [[ $? -eq 1 ]]; then
		exit 1
	fi
	
	echo "  Applying clang-format..."
	for cpp_file in $(ls $dir/scripts/test_*.cpp); do
		name=$(basename "$cpp_file")
		apply_format $dir $name
	done
	
	rm -f $dir/scripts/*.cpp
}

SCRIPT_DIR=$PWD

idir=$1
if [ -z $idir ]; then
	idir=""
fi

itest=$2
if [ -z $itest ]; then
	itest="*"
fi

if [ -d $idir ]; then
	dirs=("$idir")
else
	dirs=("$SCRIPT_DIR"/*/)
fi



for dir in "${dirs[@]}"; do
	
	# Check if scripts directory exists
	if [ ! -d "$dir/scripts" ]; then
		continue
	fi
	
	if [ "$itest" == "*" ]; then
		echo "run all"
		run_all
	else
		
		echo "Processing directory: $dir"
		cpp_test="test_$itest.cpp"
		
		cd $dir/scripts
		echo "    Running test_$itest.py"
		python3 "test_$itest.py"
		cd ../..
		
		echo "  Applying clang-format..."
		apply_format $dir $cpp_test
		
	fi
	
done
