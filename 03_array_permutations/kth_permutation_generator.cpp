/**
 * K-th Permutation Generator
 * 
 * This program generates the k-th lexicographic permutation of a sorted array
 * using the factorial number system approach. Instead of generating all
 * permutations, it directly computes the k-th permutation efficiently by
 * using mathematical properties of permutations.
 * 
 * Features:
 * - Direct k-th permutation calculation
 * - Factorial number system implementation
 * - Precomputed factorial values for efficiency
 * - Lexicographic ordering preservation
 * - Memory-efficient approach
 * 
 * Algorithm: Factorial number system based permutation generation
 * Time Complexity: O(n²) where n is array size
 * Space Complexity: O(n) for factorial array and permutation storage
 * 
 */

#include <algorithm>
#include <iostream>
  /**********************************************************/
  /****                 Short Task 3.2:                 ****/
// Instead of recalculating the factorial function in each iteration
// we can store the factorial values in an array and access them when needed
int* factorial;// Declare global pointer to int array 
void precomputeFactorial(int n) { 
    factorial = new int[n];
    factorial[0] = 1;
    for(int i = 1; i < n; i++) {
        factorial[i] = i * factorial[i - 1];
    }
}

void kthPermutation(int* arr, int size, int k) {
    precomputeFactorial(size);
    while(size > 0) {
        int f = factorial[size - 1]; // Number of permutations (n-1)! e.g.: 3! = 6 

        int pos = k / f;   // Position of the first element of the permutation e.g.: pos = 16/6 = 2

        k %= f; // Update k for next iteration e.g. 16 % 6 = 4

        std::cout << arr[pos] << ( size > 1 ? ", " : ""); // Output first element of the permutation 

        for(int i = pos; i < size-1; i++)
            arr[i] = arr[i+1];// Remove output element from array and shift the rest to the left

        size--; // Size dekrementieren da wir ein Element geloescht haben
    }
    std::cout << std::endl;
    delete[] factorial;
}
  /**********************************************************/
int main(int argc, char* argv[]) {
        int k = std::stoi(argv[1]);
        int n;
        std::cin >> n;

        int* arr = new int[n];
        for (int i = 0; i < n; i++) {
            std::cin >> arr[i];
        }

  /**********************************************************/
  /****                 Short Task 3.2:                 ****/

    std::sort(arr, arr + n);
    std::cout << "Sorted Input: \n";

    for(int i = 0; i < n; i++)
        std::cout<< arr[i]<< (i < n - 1 ? ", " : "");

    std::cout<<std::endl;
    
    std::cout<<"The "<< k <<"-smallest permutation is: \n";

    kthPermutation(arr, n, k - 1);// k - 1 since our index starts with 0 (there is no 0-smallest permutation)
    delete[] arr;
    return 0;
  /**********************************************************/
}

