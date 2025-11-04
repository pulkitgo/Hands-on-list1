#!/bin/bash

gcc priority.c -o priority

echo

./priority

echo

echo "1st change"
nice -n 10 ./priority

echo
