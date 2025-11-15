#!/bin/bash

# Enable extended globbing for pattern matching
shopt -s extglob

for file in !(*.sh|*.g4|Ctester.cpp); do
    # Only delete if it's a regular file
    if [[ -f "$file" ]]; then
        rm -f "$file"
    fi
done


rm -rf output
rm -rf optimized_output
