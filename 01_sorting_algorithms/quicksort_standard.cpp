/**
 * QuickSort - Standard Implementation
 * 
 * This program implements the classic QuickSort algorithm using the last element
 * as pivot. QuickSort is a highly efficient divide-and-conquer sorting algorithm
 * that works by selecting a 'pivot' element and partitioning the array around it.
 * 
 * Features:
 * - Classic QuickSort with last element as pivot
 * - In-place partitioning for memory efficiency
 * - Recursive divide-and-conquer approach
 * - Standard Lomuto partition scheme
 * - Interactive array input and output
 * 
 * Algorithm: Divide-and-conquer with pivot partitioning
 * Time Complexity: O(n log n) average, O(n²) worst case
 * Space Complexity: O(log n) for recursion stack
 * 
 */

#include <iostream>
using namespace std;
 

int partition(int arr[], int start, int end){
    int pivot = arr[end];
    int pIndex = start;
 
    for (int i = start; i < end; i++) {
        if (arr[i] <= pivot) {
            swap(arr[i], arr[pIndex]);
            pIndex++;
        }
    }
    swap(arr[pIndex], arr[end]);
 
    return pIndex;
}
 
void quickSort(int arr[], int start, int end){
    // base case
    if (start >= end)
        return;
 
    for (int i = 0; i < 10; i++) 
        cout << arr[i] << (i == 10 - 1 ? "\n" : " ");
    // partitioning the array
    int p = partition(arr, start, end);
 
    // Sorting the left part
    quickSort(arr, start, p - 1);
 
    // Sorting the right part
    quickSort(arr, p + 1, end);
}
 
int main(){
    int arr[] = {2, 3, 9, 7, 1, 6, 4, 10, 8, 5};
    int n = 10;
 
    quickSort(arr, 0, n - 1);
 
    for (int i = 0; i < n; i++) 
        cout << arr[i] << (i == n - 1 ? "\n" : " ");
 
    return 0;
}