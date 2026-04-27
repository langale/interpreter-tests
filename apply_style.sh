#!/bin/bash

for d in 000 001 002 003; do
	cd $d
	find . -iname '*.hpp' -o -iname '*.cpp' | xargs /usr/bin/clang-format-19 -style=file -i
	cd ..
done

