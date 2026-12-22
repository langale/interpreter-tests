#!/bin/bash

for f in test-*.py; do
	echo "    Running $f"
	python3 $f
done
