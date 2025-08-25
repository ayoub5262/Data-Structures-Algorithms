/**
 * Remove Duplicates from Array
 * 
 * This program removes duplicate elements from an array by first sorting it
 * and then keeping only unique elements. After removing duplicates, it generates
 * all possible subsets of size k from the unique elements and counts them.
 * 
 * Features:
 * - Duplicate removal using sorting technique
 * - Subset generation using recursive backtracking
 * - Lambda function implementation for subset enumeration
 * - Memory management with dynamic arrays
 * 
 * Algorithm: Sort-based duplicate removal + subset generation
 * Time Complexity: O(n log n + C(n,k)) where C(n,k) is binomial coefficient
 * Space Complexity: O(n + k) for arrays and recursion
 * 
 */

#include <iostream>
#include <algorithm>
using namespace std;
int removeDuplicates(int data[], int n) {
    /**********************************************************/
    /**** Short Task 3.1: ****/
    if (n <= 1)
        return n; // If the array is empty or has only one element, there are no duplicates to remove

    std::sort(data, data + n); // Sort array to find and remove duplicates

    int index = 0; // Index to store the position of non-duplicated elements

    for (int i = 0; i < n; i++) {
        if (i == 0 || data[i] != data[i - 1]) 
            // If the current element is not equal to the previous one, copy it to the "index" position
            data[index++] = data[i]; 
        
    }
    /**********************************************************/
    return index; // Return the new size of the array after removing duplicates
}

int main(int argc, char* argv[]) {
    int n;
    std::cin >> n;

    // Initialize the vector and allocate the right size
    int *array = new int[n];

    // Input data into array
    for (int i = 0; i < n; i++) {
    int value;
    std::cin >> value;

    array[i] = value;
    }

    int k = std::stoi(argv[1]);
    std::cout << "Before removing duplicates: ";
    for (int i = 0; i < n; i++) {
        std::cout << array[i] << " ";
    }
    std::cout << std::endl;
    int distinct = removeDuplicates(array, n);
    /**********************************************************/
    /**** Short Task 3.1: ****/
    std::cout << "After removing duplicates: ";
    for (int i = 0; i < distinct; i++) 
        std::cout << array[i] << (i < distinct - 1 ? ", " : "");
    std::cout << std::endl;

    if (k > distinct) k = distinct; // If distinct < k, replace k with distinct
    int *subset = new int[k];// Reserve memory for the subset array
    int subset_cnt = 0;// Initialize the number of subsets

    // Define a lambda function to output all subsets of size k
    auto printSubsets = [&](auto self, int start, int end, int idx) {
        // If the subset has k elements, output it and increase the number of subsets
        if (idx == k) {
            for (int j = 0; j < k; j++)
                std::cout << subset[j] << (j < k - 1 ? ", " : "");
            std::cout << std::endl;
            subset_cnt++;
            return;
        }
        // For each element in the array, if it can be included in the subset, do so and call the function recursively for the next element
        for (int i = start; i <= end && end - i >= k - idx; i++) {
            subset[idx] = array[i];
            self(self, i + 1, end, idx + 1);
        }
    };
    // Call the function to output all subsets of size k
    printSubsets(printSubsets, 0, distinct, 0);

    // Output the total number of subsets
    std::cout << "Number of subsets: "<< subset_cnt << std::endl;

    delete[] array; // Free memory
    delete[] subset;

    return 0;
    /**********************************************************/
}
