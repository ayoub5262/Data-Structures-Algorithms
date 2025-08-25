# Data Structures and Algorithms - Implementation Collection

This repository contains comprehensive implementations of fundamental data structures and algorithms studied in the Data Structures and Algorithms course. Each implementation includes detailed analysis, test cases, and performance measurements.

## 📚 Course Information
- **Course**: Data Structures and Algorithms 
- **Language**: C++
- **Focus**: Algorithm analysis, time/space complexity, and practical implementations

## 🗂️ Repository Structure

The project is organized into logical folders for easy navigation:

### 📁 01_sorting_algorithms
Advanced sorting algorithm implementations with complexity analysis:
| File | Algorithm | Time Complexity | Description |
|------|-----------|----------------|-------------|
| `counting_sort_minmax.cpp` | Counting Sort | O(n + k) | Linear time sorting for integers |
| `iterative_merge_sort.cpp` | Iterative Merge Sort | O(n log n) | Bottom-up merge sort implementation |
| `quicksort_implementation.cpp` | Dual-Pivot QuickSort | O(n log n) avg | Advanced QuickSort variant |
| `quicksort_partition_check.cpp` | QuickSort Partition | O(n) | Partition validation and implementation |
| `quicksort_standard.cpp` | QuickSort | O(n log n) avg | Standard implementation with pivot |
| `radix_sort_implementation.cpp` | Radix Sort | O(d(n + k)) | Digit-wise sorting algorithm |
| `recursive_merge_sort.cpp` | Recursive Merge Sort | O(n log n) | Top-down divide-and-conquer |
| `stable_recursive_merge_sort.cpp` | Stable Merge Sort | O(n log n) | Stability-preserving merge sort |

### 📁 02_tree_structures
Binary tree implementations with balancing mechanisms:
| File | Data Structure | Operations | Description |
|------|----------------|------------|-------------|
| `avl_tree_advanced.cpp` | AVL Tree Advanced | Rotations | Complete AVL implementation |
| `avl_tree_basic.cpp` | AVL Tree | Self-balancing | Height-balanced binary search tree |
| `binary_search_tree_advanced.cpp` | BST Advanced | Full operations | Complete BST with all operations |
| `binary_search_tree_basic.cpp` | BST Basic | Insert, Search | Fundamental binary search tree |
| `red_black_tree.cpp` | Red-Black Tree | Color-based balancing | Self-balancing with color properties |

### 📁 03_array_permutations
Array manipulation and permutation algorithms:
| File | Algorithm | Time Complexity | Description |
|------|-----------|----------------|-------------|
| `array_permutations.cpp` | Permutation Generator | O(n!) | Generate all array permutations |
| `kth_permutation_generator.cpp` | K-th Permutation | O(n²) | Direct k-th permutation calculation |
| `permutation_sorting_analysis.cpp` | Sorting Analysis | O(n! × n²) | Analyze sorting on all permutations |
| `remove_duplicates_array.cpp` | Duplicate Removal | O(n log n) | Remove duplicates and generate subsets |

### 📁 04_selection_search
Efficient selection and search algorithms:
| File | Algorithm | Time Complexity | Description |
|------|-----------|----------------|-------------|
| `heap_select_kth_element.cpp` | Heap Select | O(n + k log n) | Find k-th largest using heap |
| `quickselect_algorithm.cpp` | QuickSelect | O(n) avg | Efficient selection algorithm |

### 📁 05_hash_tables
Hash table implementations with different collision handling:
| File | Implementation | Collision Resolution | Description |
|------|----------------|---------------------|-------------|
| `hash_table_division.cpp` | Division Method | Chaining | Modular arithmetic hashing |
| `hash_table_multiplication.cpp` | Multiplication Method | Chaining | Golden ratio hash function |

### 📁 06_graph_algorithms
Graph theory algorithms and data structures:
| File | Algorithm | Time Complexity | Description |
|------|-----------|----------------|-------------|
| `dijkstra_shortest_path.cpp` | Dijkstra's Algorithm | O((V+E) log V) | Single-source shortest path |
| `floyd_warshall_algorithm.cpp` | Floyd-Warshall | O(V³) | All-pairs shortest path |
| `graph_structure.h` | Graph Structure | - | Basic graph implementation |
| `graph_visualization.cpp` | Graph Utilities | - | Graph printing and utilities |
| `graph_weighted.h` | Weighted Graph | - | Weighted graph with shortest path support |
| `topological_sort_dfs.cpp` | Topological Sort | O(V + E) | DFS-based ordering |

**Test Files:**
- `floyd_warshall_test1.in`, `floyd_warshall_test2.in`, `floyd_warshall_test3.in`
- `topological_sort_test1.in`, `topological_sort_test2.in`

### 📁 07_dynamic_programming
Dynamic programming and optimization problems:
| File | Problem | Time Complexity | Description |
|------|---------|----------------|-------------|
| `activity_selection.cpp` | Activity Selection | O(n log n) | Greedy optimization problem |
| `cruise_ship_min_trips.cpp` | Trip Optimization | O(n log n) | Transportation problem |
| `max_non_adjacent_sum.cpp` | House Robber | O(n) | Dynamic programming solution |
| `zoo_assignment_min_cost.cpp` | Assignment Problem | O(n log n) | Cost minimization |

**Test Files:**
- `activity_selection_E1.in`, `activity_selection_E2.in`
- `cruise_ship_min_trips_E1.in`, `cruise_ship_min_trips_E2.in`
- `zoo_assignment_min_cost_E1.in`, `zoo_assignment_min_cost_E2.in`

### 📁 08_miscellaneous
Special mathematical and matrix algorithms:
| File | Algorithm | Description |
|------|-----------|-------------|
| `divisibility_by_seven.cpp` | Divisibility Test | Mathematical divisibility check |
| `divisibility_by_seven_v2.cpp` | Divisibility Test v2 | Optimized version |
| `matrix_square_counting.cpp` | Matrix Analysis | Square counting in binary matrices |

**Test Files:**
- `matrix_square_counting_test1.in`, `matrix_square_counting_test2.in`
- `matrix_square_test1.in`, `matrix_square_test2.in`

## 🚀 Getting Started

### Prerequisites
- C++ compiler (g++, clang++, or MSVC)
- Standard C++ library support
- Windows/Linux/macOS compatible

### Compilation
```bash
# Navigate to specific folder
cd 01_sorting_algorithms

# Compile individual programs
g++ -o program_name source_file.cpp

# Example: Compile Floyd-Warshall algorithm
cd 06_graph_algorithms
g++ -o floyd_warshall floyd_warshall_algorithm.cpp

# For programs requiring header files
g++ -o dijkstra dijkstra_shortest_path.cpp
```

### Running Programs
```bash
# Basic execution
./program_name

# With input file
./program_name < test_input.in

# With command line arguments (where applicable)
./program_name arg1 arg2
```

## 📖 Learning Path

### Beginner Level
1. **Array Operations**: Start with `03_array_permutations/remove_duplicates_array.cpp`
2. **Basic Sorting**: Understand `01_sorting_algorithms/iterative_merge_sort.cpp`
3. **Permutations**: Explore `03_array_permutations/array_permutations.cpp`

### Intermediate Level
1. **Advanced Sorting**: Study `01_sorting_algorithms/quicksort_standard.cpp`
2. **Tree Structures**: Begin with `02_tree_structures/binary_search_tree_basic.cpp`
3. **Hash Tables**: Implement `05_hash_tables/hash_table_multiplication.cpp`

### Advanced Level
1. **Balanced Trees**: Master `02_tree_structures/avl_tree_basic.cpp` and `red_black_tree.cpp`
2. **Graph Algorithms**: Implement `06_graph_algorithms/dijkstra_shortest_path.cpp`
3. **Dynamic Programming**: Solve `07_dynamic_programming/max_non_adjacent_sum.cpp`

## 🎯 Key Features

- **Organized Structure**: Logical folder organization for easy navigation
- **Performance Analysis**: Most implementations include runtime measurement
- **Comparison Counting**: Sorting algorithms track comparison operations
- **Memory Management**: Proper allocation and deallocation
- **Error Handling**: Input validation and edge case handling
- **Comprehensive Testing**: Multiple test cases for validation

## 📊 Complexity Analysis

Each implementation includes:
- **Time Complexity**: Big O notation for operations
- **Space Complexity**: Memory usage analysis
- **Best/Average/Worst Case**: Where applicable
- **Empirical Testing**: Runtime measurements

## 🤝 Contributing

This is an educational repository for algorithm learning. Feel free to:
- Suggest optimizations
- Add test cases
- Improve documentation
- Report bugs or issues

## 📝 Notes

- All German comments have been translated to English
- Files are organized by algorithm type for better learning progression
- Code follows modern C++ practices where possible
- Each file is self-contained with minimal dependencies
- Test files are located in their respective algorithm folders

## 📚 References

- Course materials from Data Structures and Algorithms
- Classic algorithms from computer science literature
- Modern C++ implementation practices

---

**Author**: Student Implementation  
**Course**: Data Structures and Algorithms  
**Language**: C++
