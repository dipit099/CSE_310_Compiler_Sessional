#!/bin/bash

INPUT_DIR="input"
OUTPUT_DIR="output"
EXPECTED_DIR="sampleio_abs"

mkdir -p "$OUTPUT_DIR"

# First loop: run tests
for i in {1..2}; do
    INPUT_FILE="$INPUT_DIR/input$i.c"

    #echo "Running on $INPUT_FILE..."
    ./Ctester.out "$INPUT_FILE" "$i"

    echo "-------------------------"
done


# for i in {1..5}; do
#     OUTPUT_FILE="$OUTPUT_DIR/log$i.txt"
#     EXPECTED_FILE="$EXPECTED_DIR/log$i.txt"

#     echo "Comparing $OUTPUT_FILE with $EXPECTED_FILE..."

#     if [ ! -f "$EXPECTED_FILE" ]; then
#         echo "⚠️  Expected file $EXPECTED_FILE not found — skipping diff."
#     elif diff -q "$OUTPUT_FILE" "$EXPECTED_FILE" > /dev/null; then
#         echo "✅ input$i: Log Output matches expected."
#     else
#         echo "❌ input$i: Log Output differs!"

#         # Count number of different lines
#         mismatch_count=$(diff "$OUTPUT_FILE" "$EXPECTED_FILE" | grep -E '^[<>]' | wc -l)
#         echo "Mismatch count: $mismatch_count"
#     fi

#     echo "-------------------------"
# done



# for i in {1..5}; do
#     OUTPUT_FILE="$OUTPUT_DIR/error$i.txt"
#     EXPECTED_FILE="$EXPECTED_DIR/error$i.txt"

#     echo "Comparing $OUTPUT_FILE with $EXPECTED_FILE..."

#     if [ ! -f "$EXPECTED_FILE" ]; then
#         echo "⚠️  Expected file $EXPECTED_FILE not found — skipping diff."
#     elif diff -q "$OUTPUT_FILE" "$EXPECTED_FILE" > /dev/null; then
#         echo "✅ input$i: Error Output matches expected."
#     else
#         echo "❌ input$i: Error Output differs!"

#         # Count number of different lines
#         mismatch_count=$(diff "$OUTPUT_FILE" "$EXPECTED_FILE" | grep -E '^[<>]' | wc -l)
#         echo "Mismatch count: $mismatch_count"
#     fi

#     echo "-------------------------"
# done
