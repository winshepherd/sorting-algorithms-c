#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include "sorting.h"

// Function to generate random array
int* generate_random_array(int n) {
    int *arr = malloc(n * sizeof(int));
    if (arr == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        exit(1);
    }
    
    srand(time(NULL));
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 10000; // Random numbers between 0 and 9999
    }
    return arr;
}

// Function to verify if array is sorted
int is_sorted(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            return 0; // Not sorted
        }
    }
    return 1; // Sorted
}

// Function pointer type for sorting functions
typedef void (*sort_func)(int*, int);

// Structure to hold sorting algorithm info
typedef struct {
    char *name;
    sort_func func;
} SortAlgorithm;

// Array of sorting algorithms
SortAlgorithm algorithms[] = {
    {"Bubble Sort", bubble_sort},
    {"Insertion Sort", insertion_sort},
    {"Selection Sort", selection_sort},
    {"Merge Sort", merge_sort_wrapper},
    {"Quick Sort", quick_sort_wrapper},
    {"Heap Sort", heap_sort}
};

const int NUM_ALGORITHMS = sizeof(algorithms) / sizeof(algorithms[0]);

// Benchmark function
double benchmark_sort(sort_func sort_func, int *original_arr, int n) {
    int *test_arr = copy_array(original_arr, n);
    
    clock_t start = clock();
    sort_func(test_arr, n);
    clock_t end = clock();
    
    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    
    // Verify the array is actually sorted
    if (!is_sorted(test_arr, n)) {
        fprintf(stderr, "ERROR: Sorting algorithm failed to sort correctly!\n");
    }
    
    free(test_arr);
    return time_taken;
}

void print_usage() {
    printf("Usage: ./sorting_benchmark [size1] [size2] ... [sizeN]\n");
    printf("Example: ./sorting_benchmark 100 1000 5000\n");
    printf("If no sizes provided, defaults to: 100 500 1000 2000 5000\n");
}

int main(int argc, char *argv[]) {
    // Default test sizes
    int default_sizes[] = {100, 500, 1000, 2000, 5000};
    int num_default_sizes = sizeof(default_sizes) / sizeof(default_sizes[0]);
    
    int *test_sizes;
    int num_test_sizes;
    
    if (argc == 1) {
        // Use default sizes
        test_sizes = default_sizes;
        num_test_sizes = num_default_sizes;
    } else {
        // Parse command line arguments
        num_test_sizes = argc - 1;
        test_sizes = malloc(num_test_sizes * sizeof(int));
        if (test_sizes == NULL) {
            fprintf(stderr, "Memory allocation failed\n");
            exit(1);
        }
        
        for (int i = 0; i < num_test_sizes; i++) {
            test_sizes[i] = atoi(argv[i + 1]);
            if (test_sizes[i] <= 0) {
                fprintf(stderr, "Invalid size: %s (must be positive)\n", argv[i + 1]);
                free(test_sizes);
                return 1;
            }
        }
    }
    
    printf("Sorting Algorithms Benchmark\n");
    printf("==========================\n\n");
    
    // Print header
    printf("%-12s", "Size");
    for (int i = 0; i < NUM_ALGORITHMS; i++) {
        printf("%-15s", algorithms[i].name);
    }
    printf("\n");
    printf("%-12s", "----");
    for (int i = 0; i < NUM_ALGORITHMS; i++) {
        printf("%-15s", "---------------");
    }
    printf("\n");
    
    // Run benchmarks for each size
    for (int s = 0; s < num_test_sizes; s++) {
        int size = test_sizes[s];
        printf("%-12d", size);
        
        // Generate random array for this size
        int *original_arr = generate_random_array(size);
        
        // Benchmark each algorithm
        for (int i = 0; i < NUM_ALGORITHMS; i++) {
            double time_taken = benchmark_sort(algorithms[i].func, original_arr, size);
            printf("%-15.6f", time_taken);
        }
        printf("\n");
        
        free(original_arr);
    }
    
    printf("\n");
    printf("Times are in seconds. Lower is better.\n");
    
    // Clean up if we allocated custom sizes
    if (argc > 1) {
        free(test_sizes);
    }
    
    return 0;
}