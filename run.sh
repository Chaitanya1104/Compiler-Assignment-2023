#!/bin/bash
set -e  # Exit immediately if any command fails

# Step 1: Build the lexer
make

# Step 2: Run the lexer
for file in ./Testcases/*.c; do
    # Extract base filename without extension
    filename=$(basename "$file" .c)

    # Output path
    output_file="./output/parser/${filename}.txt"

    echo "Processing $file -> $output_file"

    ./bin/tac_generator --input="$file" --output="./output/"
done

for file in ./Testcases/Advance/*.c; do
    # Extract base filename without extension
    filename=$(basename "$file" .c)

    # echo "Processing $file -> $output_file"

    ./bin/tac_generator --input="$file" --output="./output/"
done

# ./bin/parser --input="./Testcases/Errors/test1_syntaxError.cpp" -p --output="./output/"
# ./bin/parser --input="./Testcases/Errors/test2_syntax_Error.cpp" -p --output="./output/"

# Step 3: Clean build files
make clean