#!/bin/bash

for f in test_*.py; do
	echo "    Running $f"
	python3 $f
done
