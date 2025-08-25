/**
 * Insertion Sort Algorithm Analysis
 * 
 * This program implements and analyzes the insertion sort algorithm,
 * measuring comparison counts and execution time. It includes functionality
 * to verify if an array is sorted and provides comprehensive performance
 * metrics for algorithm analysis.
 * 
 * Features:
 * - Insertion sort implementation with comparison counting
 * - Array sorted verification
 * - Runtime measurement in microseconds
 * - Command line and standard input support
 * - Memory management and error handling
 * 
 * Algorithm: Insertion Sort with performance analysis
 * Time Complexity: O(n²) worst/average case, O(n) best case
 * Space Complexity: O(1) additional space
 * 
 */

#include <cassert>
#include <chrono>
#include <iostream>
using namespace std;

class B2A1 {
 public:
  int compare_cnt;  // Counter for comparisons during sorting.
  /**
   * Checks if an array of size n is sorted in ascending order.
   *
   * @param array Array to be sorted
   * @param n  Left boundary of the range to check
   * @return true if and only if the array is sorted
   */
  bool isSorted(const int array[], int n) {
    /**********************************************************/
    /****                 Short Task 2.1:                 ****/
    for(int i=0;i<n-1;++i){
     if(array[i] > array[i+1]) return false; // If a number is greater than the next number => array not sorted  
     }
     return true;  
    }
    /**********************************************************/
  /**
   * Insertion-Sort algorithm.
   *
   * @param numbers the array to be sorted
   * @param size: size of array numbers
   */
  void insertionSort(int numbers[], int size) {
    /**********************************************************/
    /****                 Short Task 2.1:                 ****/
    compare_cnt = 0; // Set the counter for comparisons to 0
    for (int i = 1; i < size; ++i){ // Start with the second element (index 1)
        int key = numbers[i]; // Store the current element to be sorted
        int j = i - 1;        // Initialize index j to the predecessor of current index i
        // Traverse elements from right to left and compare them with the key
        while(( j >= 0) && (numbers[j] > key)){ 
            // Move each element that is greater than the key one position to the right
            numbers[j + 1] = numbers[j];
            --j; // Decrease index j to check the next position
            ++compare_cnt; // Increment the counter for comparisons
        }
        // Place the current element at the correct position in the sorted range
        numbers[j + 1] = key;
    }
    /**********************************************************/
  }
};

int main(int argc, char* argv[]) {
  /**********************************************************/
  /****                 Short Task 2.1:                 ****/
  B2A1 sorter;//Create object of class B2A1
  int size;
  // Check if command line arguments are present to get the array size or from standard input
  if (argc > 1) size = argc - 1;
  else cin >> size;
  // Dynamic memory allocation for the array
  int* arr = new int[size];
  // Input array elements either from command line arguments or from standard input
  if(argc > 1){
    for (int i = 0; i < size; ++i){
      arr[i] = atoi(argv[i+1]);
    }
  }else{
    for (int i = 0; i < size; ++i) {
    cin >> arr[i];
    }
  }
  // Dynamic memory allocation for a temporary array and copy the unsorted array for later output
  int* tmpArray = new int[size];    
  copy(arr, arr + size, tmpArray);

  auto start = chrono::steady_clock::now(); // Start measuring runtime
  sorter.insertionSort(arr, size);          // Sort the array
  auto finish = chrono::steady_clock::now();   // End measuring runtime
  auto duration = chrono::duration_cast<chrono::microseconds>(finish - start).count(); // Calculate runtime

  // If the array is not sorted, report error
  if (!sorter.isSorted(arr, size)){
    cerr << "ERROR: Array is NOT sorted!" << endl;
  delete[] arr;      // Free memory 
  delete[] tmpArray; // Free memory 
  assert(false); // Terminate program
  }
// Output the sorted array with 100 as limit for n
  if (size <= 100){
  for (int i = 0; i < size; i++)  // Output the unsorted array
     cout << tmpArray[i] << " ";
  cout << endl << endl;
  }
  delete[] tmpArray;// Free memory 

  if (size <= 100) {                  // Output the sorted array
    for (int i = 0; i < size; i++) {
      cout << arr[i] << " ";
    }
    cout << endl;
  }
  cout << "Array is sorted! in " << duration << " microseconds"<< endl;
  cout << "Sorting the array required " << sorter.compare_cnt << " comparisons." << endl;

  delete[] arr; // Free memory 
  /**********************************************************/
  return 0;
}