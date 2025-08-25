/**
 * Heap-based K-th Element Selection
 * 
 * This program implements the heap-select algorithm to find the k-th largest
 * element in an unsorted array using a max-heap data structure. It builds
 * a max-heap from the input array and extracts the maximum element k times
 * to efficiently find the desired k-th largest element.
 * 
 * Features:
 * - Max-heap construction and maintenance
 * - Heap operations: heapify up/down, extract max
 * - K-th largest element selection
 * - In-place heap operations for memory efficiency
 * - Interactive input/output interface
 * 
 * Algorithm: Max-heap based selection with extract operations
 * Time Complexity: O(n + k log n) where n is array size
 * Space Complexity: O(1) additional space (in-place operations)
 * 
 * Original Assignment: B4A1 - Heap Select K-th Element
 * Course: Data Structures and Algorithms (DAP 2)
 * Author: Student Implementation
 * Date: 2025
 */

#include <iostream>

// Hilfsfunktion zum Vertauschen zweier Werte
void swap(int data[], int i, int j)
{
    int h = data[i];
    data[i] = data[j];
    data[j] = h;
}

void maxHeapifyUp(int data[], int i)
{
    /**********************************************************/
    /****                Langaufgabe 4.1:                  ****/
    while (i != 0 && data[(i - 1) / 2] < data[i]) { // Solange i nicht 0 ist und das Elternelement kleiner als das aktuelle Element ist
        swap(data, i,(i - 1) / 2); // Tauschen Sie das aktuelle Element mit seinem Elternelement
        i = (i - 1) / 2; // Aktualisieren Sie i auf den Index des Elternelements
    }
    /**********************************************************/
}

void maxHeapifyDown(int data[], int n)
{
    /**********************************************************/
    /****                Langaufgabe 4.1:                  ****/
    int i = 0; // Starten Sie am Wurzelelement
    while (2 * i + 1 < n) { // Solange das linke Kind existiert
        int kind = 2 * i + 1; // Setzen Sie das linke Kind als das größte Kind
        if (kind + 1 < n && data[kind] < data[kind + 1]) // Wenn das rechte Kind existiert und größer als das linke Kind ist
            kind++; // Setzen Sie das rechte Kind als das größte Kind
        
        if (data[i] >= data[kind]) // Wenn das aktuelle Element größer oder gleich dem größten Kind ist
            break; // Beenden Sie die Schleife
        
        swap(data, i, kind); // Tauschen Sie das aktuelle Element mit seinem größten Kind
        i = kind; // Aktualisieren Sie i auf den Index des größten Kindes
    }
    /**********************************************************/
}

void buildMaxHeap(int data[], int n)
{
    /**********************************************************/
    /****                Langaufgabe 4.1:                  ****/
    for (int i = 1; i < n; i++) // Für jedes Element im Array (außer dem ersten)
        maxHeapifyUp(data, i); // Stellen Sie die Heap-Eigenschaft für dieses Element her
    /**********************************************************/
}

int extractMax(int data[], int n)
{
    /**********************************************************/
    /****                Langaufgabe 4.1:                  ****/
    int max = data[0]; // Speichern Sie das maximale Element (Wurzelelement)
    data[0] = data[n - 1]; // Ersetzen Sie das Wurzelelement durch das letzte Element im Heap
    maxHeapifyDown(data, n - 1); // Stellen Sie die Heap-Eigenschaft für das Wurzelelement wieder her
    /**********************************************************/
    return max;// Geben Sie das maximale Element zurück
}

int heapSelect(int data[], int k, int n)
{
    /**********************************************************/
    /****                Langaufgabe 4.1:                  ****/
    buildMaxHeap(data, n); // Bauen Sie einen Max-Heap aus dem Array auf
    for (int i = 0; i < k - 1; i++) // Entfernen Sie die k-1 größten Elemente aus dem Heap
        extractMax(data, n - i);
    /**********************************************************/
    return extractMax(data, n - k + 1); // Entfernen Sie und geben Sie das k-te kleinste Element zurück
}

int main(int argc, char *argv[])
{
    int k = std::stoi(argv[1]);

    int n;
    std::cin >> n;

    int *arr = new int[n];
    for (int i = 0; i < n; i++)
    {
        std::cin >> arr[i];
    }

    std::cout << "Input Array: ";
    for (int i = 0; i < n; i++)
    {
        std::cout << arr[i] << (i < n - 1 ? ", " : "");
    }
    std::cout << std::endl;

    int v = heapSelect(arr, k, n);
    std::cout << "The " << k << "-th element: " << v << std::endl;

    delete[] arr; // Speicher freigeben
    return 0; //
}
