#ifndef SORTING_H
#define SORTING_H

#include <stdio.h>
#include <stdlib.h>

// Function declarations for all sorting algorithms
void bubble_sort(int *arr, int n);
void insertion_sort(int *arr, int n);
void selection_sort(int *arr, int n);
void merge_sort_wrapper(int *arr, int n);
void quick_sort_wrapper(int *arr, int n);
void heap_sort(int *arr, int n);

// Helper function declaration
int* copy_array(int *arr, int n);

#endif