# 🎄🎄 Advent of Code 2026 - Solutions and Dairy 🎄🎄
This repo will contain both C++ and Python solutions to each day of the 2026 [Advent of Code](https://adventofcode.com/).
Each day has two parts, both requiring a solution, I will provide my [inputs](inputs) for each day and a [C++](src/cpp) and [Python](src/python) solution.
This readme file will also contain short dairy/blog post style entries for each day and part, with a rundown of how I arrived at my solution, any resources I used, and a quick asymptotic analysis of the time and space complexity of my given solution as well as an empirical analysis of actual runtime.

## Table of Contents
- [Setup and Configuration](#setup-and-configuration)
- [Day 1](#day-1)
- [Day 2](#day-2)
- [Day 3](#day-3)
- [Day 4](#day-4)
- [Day 5](#day-5)
- [Day 6](#day-6)
- [Day 7](#day-7)
- [Day 8](#day-8)
- [Day 9](#day-9)
- [Day 10](#day-10)
- [Day 11](#day-11)
- [Day 12](#day-12)
- [Final Thoughts](#final-thoughts)

## Setup and Configuration
Minimal setup is required, the [C++](src/cpp) part has its own [cmake](src/cpp/CMakeLists.txt) configuration, and will be built with in release (-O3 compile flag).
The compiler I'll be using is the LLVM compiler with Clang++ and the C++ standard set to 23, feel free to use any C++ compiler.
Python will just be using the default python implementation, no external modules need to be installed.

## Day 1
The Elves need have container ID numbers to load onto the train. These ID's are given as a list of integers.

### Part 1
The elves need the top 3 most common ID numbers in the list, they want the product of these 3 returned as the final answer.

This problem can be solved in a few different ways, quickselect, min/max of list, and counting + sorting.
The solution I'll implement is a sorting one (sorting non-increasing order) that will sort the list and then take the product of the first 3 elements.
But first we will need to use a hash-table to count the frequencies of each ID and then insert them into a list and sort them.

> The time and space complexity of reading the input into some object/structure will not be accounted for.
The asymptotic analysis for this goes as follows: let $n$ be the input list lengtn, then our time complexity is
$$
O(n\log n) + O(n) = O(n\log n)
$$
And space complexity, this is for the hashtable and extra vector of pairs.
$$
O(\log n) + O(n) + O(n) = O(n)
$$

### Part 2
Same as part one but the elves now want the 3 least common ID's.

We can use the sorted list from part 1 and just return the product of the 3 last elements.
Time and space complexity for this is $O(1)$ as we use the already sorted list and don't allocate any new memory.

I would like to note that there's a linear time solution to part 1 but it would also mean part 2 would become linear as well.
Quickselect could be used in both cases.

## Day 2

### Part 1

### Part 2

## Day 3

### Part 1

### Part 2

## Day 4

### Part 1

### Part 2

## Day 5

### Part 1

### Part 2

## Day 6

### Part 1

### Part 2

## Day 7

### Part 1

### Part 2

## Day 8

### Part 1

### Part 2

## Day 9

### Part 1

### Part 2

## Day 10

### Part 1

### Part 2

## Day 11

### Part 1

### Part 2

## Day 12

### Part 1

### Part 2

## Final Thoughts