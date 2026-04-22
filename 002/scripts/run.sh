#!/bin/bash

for f in test_*.py; do
	echo "    Running $f"
	python3 $f
	if [[ $? -ne 0 ]]; then
		exit 1
	fi
done
