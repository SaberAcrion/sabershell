#!/bin/bash

EXEC_NAME="mysh"
SRC_FILES="main.c init.c parse.c builtin.c"
CFLAGS="-Wall"

rm -f "$EXEC_NAME"
gcc $CFLAGS $SRC_FILES -o $EXEC_NAME
echo "build success"
