#!/bin/bash

for f in *.py; do
	echo "    Running $f"
	python3 $f
done
