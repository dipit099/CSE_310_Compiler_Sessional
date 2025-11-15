#!/bin/bash

JAR_PATH="/usr/local/lib/antlr-4.13.2-complete.jar"
ANTLR="java -Xmx500M -cp $JAR_PATH:$CLASSPATH org.antlr.v4.Tool"

# Generate lexer and parser
$ANTLR -Dlanguage=Cpp C2105050Lexer.g4
$ANTLR -Dlanguage=Cpp C2105050Parser.g4


g++ -std=c++17 -w -I/usr/local/include/antlr4-runtime -c C2105050Lexer.cpp C2105050Parser.cpp Ctester.cpp
g++ -std=c++17 -w C2105050Lexer.o C2105050Parser.o Ctester.o -L/usr/local/lib/ -lantlr4-runtime -o Ctester.out -pthread

LD_LIBRARY_PATH=/usr/local/lib ./Ctester.out $1


#./run-script.sh input/test.c