#!/bin/bash

INPUT_DIR="input"
OUTPUT_DIR="output"
EXPECTED_DIR="sampleio_abs"

mkdir -p "$OUTPUT_DIR"
mkdir -p "optimized_output"
# First loop: run tests
for i in {1..7}; do
    currentFileName=test$i
    INPUT_FILE="$INPUT_DIR/${currentFileName}_i.c"
    echo "currentFileName:${currentFileName}_i.c"

    #echo "Running on $INPUT_FILE..."
    ./Ctester.out "$INPUT_FILE" "$i"
done



BONUS_FILE_1="input/bonustest1_i.c"
BONUS_FILE_2="input/bonustest2_i.c"
EXP_FILE="input/exp.c"
FUNC_FILE="input/func.c"
LOOP_FILE="input/loop.c"

# Run bonus tests
echo "Running bonus tests..."
echo "Running on $BONUS_FILE_1..."
./Ctester.out "$BONUS_FILE_1" 8
echo "Running on $BONUS_FILE_2..."
./Ctester.out "$BONUS_FILE_2" 9
echo "Running on $EXP_FILE..."
./Ctester.out "$EXP_FILE" 10
echo "Running on $FUNC_FILE..."
./Ctester.out "$FUNC_FILE" 11
echo "Running on $LOOP_FILE..."
./Ctester.out "$LOOP_FILE" 12

echo "-------------------------"




# delete the error files
for i in {1..12}
    do
        OUTPUT_FILE="$OUTPUT_DIR/error$i.txt"
        if [ -f "$OUTPUT_FILE" ]; then

            #echo "Deleting $OUTPUT_FILE..."
            rm "$OUTPUT_FILE"
    fi
done


for i in {1..12}
    do
        OUTPUT_FILE="$OUTPUT_DIR/log$i.txt"
        if [ -f "$OUTPUT_FILE" ]; then

            #echo "Deleting $OUTPUT_FILE..."
            rm "$OUTPUT_FILE"
    fi
done




for i in {1..12}
    do
        OUTPUT_FILE="$OUTPUT_DIR/temp$i.asm"
        if [ -f "$OUTPUT_FILE" ]; then

            #echo "Deleting $OUTPUT_FILE..."
            rm "$OUTPUT_FILE"
    fi
done





for i in {1..12}
    do
        OUTPUT_FILE="$OUTPUT_DIR/lexerLog$i.txt"
        if [ -f "$OUTPUT_FILE" ]; then

            #echo "Deleting $OUTPUT_FILE..."
            rm "$OUTPUT_FILE"
    fi
done




# for i in {1..12}
#     do
#         OUTPUT_FILE="$OUTPUT_DIR/debug$i.txt"
#         if [ -f "$OUTPUT_FILE" ]; then

#             #echo "Deleting $OUTPUT_FILE..."
#             rm "$OUTPUT_FILE"
#     fi
# done

