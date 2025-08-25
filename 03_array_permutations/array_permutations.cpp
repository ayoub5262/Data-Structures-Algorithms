/**
 * Array Permutations Generator
 * 
 * This program generates and prints all possible permutations of an input array
 * using recursive backtracking algorithm. It counts the total number of 
 * permutations generated and demonstrates the concept of recursive permutation
 * generation with swapping technique.
 * 
 * Features:
 * - Recursive permutation generation
 * - In-place swapping for efficiency
 * - Permutation counting
 * - Interactive input/output
 * 
 * Algorithm: Recursive backtracking with swapping
 * Time Complexity: O(n! * n) where n is array size
 * Space Complexity: O(n) for recursion stack
 * 
 */

#include <algorithm>
#include <iostream>
using namespace std;

int printPermutations(int data[], int size, int d) {
  if (d == size) { // No permutation necessary
    for (int i = 0; i < size; ++i) { // Print the Array without modification
      cout << data[i] << " ";
    }
  cout << endl;
  return 1;
  }
  int count = 0; // Initialize the permutation counter
  for (int i = d; i < size; ++i) {
    swap(data[i], data[d]); // Swap the elements at positions d and i
    count += printPermutations(data, size, d + 1); // Recursive call with the next index d increased by 1
    swap(data[i], data[d]); // Swap back to the original state
  }
  return count;
}

int main() {
  int n;
  cout << "enter the size of the array :"<< std::endl; // Enter the size of the array
  cin >> n; // Read the size
  int *data = new int[n]; // Allocate memory
  cout << "enter the elements of the array :"<< endl;
  for (int i = 0; i < n; ++i) {
    cin >> data[i]; // Read each element
  }
  int count = printPermutations(data, n, 0); 
  cout << "There are " // Print possible permutations
  << printPermutations(data, n, 0)
  << " permutations of the input." << endl;
  delete[] data;
  return 0;
}
