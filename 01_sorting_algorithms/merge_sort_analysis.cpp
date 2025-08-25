/**
 * Merge Sort Algorithm Analysis
 * 
 * This program implements and analyzes the merge sort algorithm using the
 * divide-and-conquer approach. It measures comparison counts and execution time
 * to provide comprehensive performance analysis and comparison with other
 * sorting algorithms like insertion sort.
 * 
 * Features:
 * - Merge sort implementation with comparison counting
 * - Recursive divide-and-conquer approach
 * - Performance measurement and analysis
 * - Array merging with efficient comparison tracking
 * - Command line and standard input support
 * 
 * Algorithm: Divide-and-conquer merge sort
 * Time Complexity: O(n log n) in all cases
 * Space Complexity: O(n) for temporary arrays during merging
 * 
 */

#include <cassert>
#include <chrono>
#include <iostream>
using namespace std;

class B2A2 {
 public:
  int compare_cnt = 0;  // Counter for comparisons during sorting.

  /**
   * Executes the Merge-Sort algorithm.
   *
   * @param numbers the array to be sorted
   */
  void mergeSort(int arr[], int n) {
    int* tmpArray = new int[n];
    std::copy(arr, arr + n, tmpArray);
    mergeSort(arr, tmpArray, 0, n);
    delete[] tmpArray;
  }
  /**
   * Helper function that performs the recursive calls.
   *
   * @param target Target array for the sorted sequence
   * @param source an array to be sorted with integer numbers
   * @param left   the left boundary of the subarray to be sorted, inclusive
   * @param right  the right boundary of the subarray to be sorted, exclusive
   */
  void mergeSort(int target[], int source[], int left, int right) {
    // Base case: If the size of the range to be sorted is 1 or less, it is already sorted.
    if (right - left <= 1) return; 
    // Calculate the middle of the array.
    int mid = left + (right - left) / 2;
    // Recursively sort the left half of the array.
    mergeSort(source, target, left, mid);
    // Recursively sort the right half of the array.
    mergeSort(source, target, mid, right);
    
    // Perform the merge operation to combine the two sorted halves.
    int i = left;
    int j = mid;
    int k = left;
    
    // Compare elements of both halves and insert the smaller one into the target array.
    while (i < mid && j < right) {
      if (source[i] <= source[j]) {
        target[k++] = source[i++];
      } else {
        target[k++] = source[j++];
      }
      // Count the number of comparisons
      compare_cnt++;
    }
    // Insert the remaining elements of the left half into the target array.
    while (i < mid) {
      target[k++] = source[i++];
    }
    // Insert the remaining elements of the right half into the target array.
    while (j < right) {
      target[k++] = source[j++];
    }
    // Copy the sorted elements back into the original array.
    for (int l = left; l < right; ++l) {
      source[l] = target[l];
    }
  }
  
  bool isSorted(const int array[], int n) {
    for(int i=0;i<n-1;++i){
     if(array[i] > array[i+1]) return false; // If a number is greater than the next number => array not sorted
     }
     return true;  
  }
};

int main(int argc, char* argv[]) {
  B2A2 sorter;//Create object of class B2A2
  int size;
  // Check if command line arguments are present to get the array size or from standard input
  if (argc > 1) size = argc - 2;
  else cin >> size;
  // Dynamic memory allocation for the array
  int* arr = new int[size];
  // Input array elements either from command line arguments or from standard input
  if(argc > 1){
    for (int i = 0; i < size; ++i){
      arr[i] = atoi(argv[i+2]);
    }
  }else{
    for (int i = 0; i < size; ++i) {
    cin >> arr[i];
    }
  }
  // Dynamic memory allocation for a temporary array and copy the original array
  int* tmpArray = new int[size];
  copy(arr, arr + size, tmpArray);
  
  auto start = chrono::steady_clock::now();// Start measuring runtime
  sorter.mergeSort(arr, size);             // Sort the array
  auto finish = chrono::steady_clock::now();// End measuring runtime
  auto duration = chrono::duration_cast<chrono::microseconds>(finish - start).count();// Calculate runtime
  
  // If the array is not sorted, report error
  if (!sorter.isSorted(arr, size)){
    cerr << "ERROR: Array is NOT sorted!" << endl;
  delete[] arr;      // Free memory
  delete[] tmpArray; // Free memory
  assert(false);  // Terminate program
  }
  if (size <= 100){              // Output the unsorted array
    for (int i = 0; i < size; i++)  
      cout << tmpArray[i] << " ";
    cout << endl << endl;
  }
  delete[] tmpArray; // Free memory 

  if (size <= 100){            // Output the sorted array
  for (int i = 0; i < size; ++i) {
    cout << arr[i] << " ";
  }
  cout << endl;
  }
  cout << "Array is sorted! in " << duration << " microseconds"<< endl;
  cout << "Sorting the array required " << sorter.compare_cnt << " comparisons." << endl;
  
  delete[] arr; // Free memory 
  return 0;
}

