# C Sorting Algorithms Implementation

This repository contains clean, well-documented implementations of 6 fundamental sorting algorithms in C, along with a comprehensive benchmarking tool to compare their performance.

## Algorithms Implemented

1. **Bubble Sort**
2. **Insertion Sort** 
3. **Selection Sort**
4. **Merge Sort**
5. **Quick Sort**
6. **Heap Sort**

## Time and Space Complexity Analysis

| Algorithm | Best Case | Average Case | Worst Case | Space Complexity | Stable |
|-----------|-----------|--------------|------------|------------------|--------|
| **Bubble Sort** | O(n) | O(n²) | O(n²) | O(1) | Yes |
| **Insertion Sort** | O(n) | O(n²) | O(n²) | O(1) | Yes |
| **Selection Sort** | O(n²) | O(n²) | O(n²) | O(1) | No |
| **Merge Sort** | O(n log n) | O(n log n) | O(n log n) | O(n) | Yes |
| **Quick Sort** | O(n log n) | O(n log n) | O(n²) | O(log n) | No |
| **Heap Sort** | O(n log n) | O(n log n) | O(n log n) | O(1) | No |

### Detailed Complexity Explanations

#### Bubble Sort
- **Time Complexity**: 
  - Best case O(n) when array is already sorted (with optimization)
  - Average and worst case O(n²) due to nested loops
- **Space Complexity**: O(1) - sorts in-place
- **Characteristics**: Simple but inefficient for large datasets

#### Insertion Sort
- **Time Complexity**: 
  - Best case O(n) when array is already sorted
  - Average and worst case O(n²)
- **Space Complexity**: O(1) - sorts in-place
- **Characteristics**: Efficient for small datasets and nearly sorted arrays

#### Selection Sort
- **Time Complexity**: O(n²) in all cases
- **Space Complexity**: O(1) - sorts in-place
- **Characteristics**: Makes minimum number of swaps (n-1), but always O(n²)

#### Merge Sort
- **Time Complexity**: O(n log n) in all cases
- **Space Complexity**: O(n) - requires auxiliary array for merging
- **Characteristics**: Stable, guaranteed O(n log n), good for linked lists

#### Quick Sort
- **Time Complexity**: 
  - Best/Average case O(n log n)
  - Worst case O(n²) when pivot is always smallest/largest element
- **Space Complexity**: O(log n) - recursion stack depth
- **Characteristics**: In-place, not stable, generally fastest in practice

#### Heap Sort
- **Time Complexity**: O(n log n) in all cases
- **Space Complexity**: O(1) - sorts in-place
- **Characteristics**: Guaranteed O(n log n), not stable, good worst-case guarantee

## Compilation and Usage

### Prerequisites
- GCC compiler
- Make utility (optional, but recommended)

### Building

Using Makefile (recommended):
```bash
make
```

Manual compilation:
```bash
gcc -Wall -Wextra -std=c99 -O2 -o sorting_benchmark main.c bubble_sort.c insertion_sort.c selection_sort.c merge_sort.c quick_sort.c heap_sort.c
```

### Running the Benchmark

Basic usage (uses default test sizes: 100, 500, 1000, 2000, 5000):
```bash
./sorting_benchmark
```

Custom test sizes:
```bash
./sorting_benchmark 100 1000 10000
```

### Example Output
```
Sorting Algorithms Benchmark
==========================

Size        Bubble Sort    Insertion Sort Selection Sort Merge Sort     Quick Sort     Heap Sort     
----        --------------- --------------- --------------- --------------- --------------- ---------------
100         0.000123       0.000045       0.000067       0.000089       0.000034       0.000056      
500         0.002345       0.001234       0.001456       0.000456       0.000345       0.000567      
1000        0.009876       0.004567       0.005678       0.001234       0.000876       0.001345      
2000        0.039456       0.018234       0.022345       0.002678       0.001987       0.002876      
5000        0.245678       0.112345       0.134567       0.007234       0.005432       0.007654      

Times are in seconds. Lower is better.
```

## Code Structure

- `main.c` - Main benchmark program
- `sorting.h` - Header file with function declarations
- `bubble_sort.c` - Bubble sort implementation
- `insertion_sort.c` - Insertion sort implementation  
- `selection_sort.c` - Selection sort implementation
- `merge_sort.c` - Merge sort implementation
- `quick_sort.c` - Quick sort implementation
- `heap_sort.c` - Heap sort implementation
- `Makefile` - Build configuration

## Features

- **Memory Safety**: All implementations include proper memory allocation checks
- **Performance Verification**: Benchmark verifies that each algorithm actually sorts correctly
- **Flexible Input**: Custom array sizes via command line arguments
- **Clean Code**: Well-commented, readable implementations following C best practices
- **Cross-platform**: Should compile and run on any system with GCC

## License

This project is open source and available under the MIT License. See LICENSE file for details.

## Contributing

Feel free to submit pull requests for:
- Additional sorting algorithms
- Performance optimizations
- Bug fixes
- Documentation improvements

## Author

Created as part of an educational exercise to demonstrate fundamental sorting algorithms and their performance characteristics.