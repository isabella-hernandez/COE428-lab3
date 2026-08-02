# COE428 Lab 3 – Sorting

## Overview

This project was completed as part of **COE428 – Data Structures and Algorithms** at **Toronto Metropolitan University**.

The purpose of this lab was to implement and analyze two sorting algorithms in C:

- Insertion Sort
- Merge Sort

The implementations use the provided metrics framework to measure the number of comparisons, copies, and swaps performed by each sorting algorithm.

## Learning Objectives

This lab demonstrates:

- Implementation of sorting algorithms in C.
- Understanding the performance of different sorting algorithms.
- Analyzing best-case, average-case, and worst-case behaviours.
- Using recursion in Merge Sort.
- Using metrics to evaluate algorithm efficiency.
- Using Makefiles to compile and manage projects.

## Files

| File | Description |
|---|---|
| `insertionSort.c` | Implementation of the Insertion Sort algorithm. |
| `mergeSort.c` | Implementation of the Merge Sort algorithm. |
| `mySort.h` | Header file containing the sorting function definition. |
| `Makefile` | Compiles the sorting programs. |
| `README.md` | Project documentation. |

## Features

### Insertion Sort

Implemented using the required function:

```c
void mySort(int data[], unsigned int first, unsigned int last);

The algorithm sorts an array by moving elements one at a time into their correct position within the sorted portion of the array.

Merge Sort

Implemented using recursion and the merge operation. The algorithm divides the input array into smaller sections, sorts each section, and combines them back together in sorted order.

Metrics

The sorting algorithms use the provided metric functions:

myCompare() to count comparisons.
myCopy() to count element movements.
mySwap() to count swaps.

Direct comparisons between data elements using operators such as <, >, and == were avoided to ensure the metrics were accurately recorded.

Compilation

Compile the project using:

make

This creates the executable programs:

insertionSort
mergeSort
Running
Insertion Sort

Run:

./insertionSort
Merge Sort

Run:

./mergeSort

Input is provided through standard input.

Example input:

5 3 8 1 9 2

The program sorts the input values and outputs the sorting results along with performance metrics.

Algorithm Analysis
Insertion Sort

Best Case:

The best case occurs when the input array is already sorted.

Comparisons: approximately n - 1
Copies/Movements: minimal
Time Complexity: O(n)

Average Case:

The average case occurs when the elements are randomly ordered.

Comparisons and movements grow approximately quadratically.
Time Complexity: O(n²)

Worst Case:

The worst case occurs when the input array is sorted in reverse order.

Each element must be compared and shifted through the sorted portion.
Time Complexity: O(n²)
Merge Sort

Merge Sort divides the array into smaller sections and merges the sorted sections together.

For all cases:

Best Case: O(n log n)
Average Case: O(n log n)
Worst Case: O(n log n)

The number of comparisons and copies grows proportionally with the divide-and-merge process.

Technologies Used
C Programming Language
GCC Compiler
Makefile
Insertion Sort
Merge Sort
Algorithm Analysis
Course Information

Toronto Metropolitan University
COE428 – Data Structures and Algorithms
Lab 3: Sorting
