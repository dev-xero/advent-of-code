#!/bin/bash

day="$1"
problem="$2"

if [ -z $day ]; then
    echo "Day not specified."
    exit 1
fi

if [ -z $problem ]; then
    echo "Problem (a/b) not specified."
    exit 1
fi

rm -rf ./build
mkdir -p ./build/day-$day
clang++ ./day-$day/$problem.cpp -o ./build/day-$day/$problem -std=c++20 -Wextra -O3
time ./build/day-$day/$problem
