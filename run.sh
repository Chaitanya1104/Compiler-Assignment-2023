#!/bin/bash
set -e  # Exit immediately if any command fails

# Step 1: Build the lexer
make

# Step 2: Run the lexer
for file in ./Testcases/*.c; do
    # Extract base filename without extension
    filename=$(basename "$file" .c)

    # Output path
    output_file="./output/lexer/${filename}.txt"

    echo "Processing $file -> $output_file"

    # Run the lexer
    ./bin/lexer --input="$file" -l --output="$output_file"
done

for file in ./Testcases/Advance/*.c; do
    # Extract base filename without extension
    filename=$(basename "$file" .c)

    # Output path
    output_file="./output/lexer/${filename}.txt"

    echo "Processing $file -> $output_file"

    # Run the lexer
    ./bin/lexer --input="$file" -l --output="$output_file"
done

# Step 3: Clean build files
make clean