#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>  // Include cmath for floor function

using namespace std;

void insertionSort(vector<int>& A, int n) {
    for (int i = 1; i < n; ++i) {
        int key = A[i];
        int j = i - 1;
        while (j >= 0 && A[j] > key) {
            A[j + 1] = A[j];
            j--;
        }
        A[j + 1] = key;
    }
}

void stridedInsertionSortFive(vector<int>& A, int p, int g) {
    // Create a temporary array to store the elements to be sorted
    vector<int> temp(5);
    for (int i = 0; i < 5; ++i) {
        temp[i] = A[p + i * g];
    }

    // Sort the temporary array using insertion sort
    insertionSort(temp, 5);

    // Place the sorted elements back into the original positions
    for (int i = 0; i < 5; ++i) {
        A[p + i * g] = temp[i];
    }
}

int partition(vector<int>& A, int l, int r) {
    int i = l - 1;
    int p = A[r];
    for (int j = l; j <= r; ++j) {
        if (A[j] <= p) {
            i++;
            swap(A[i], A[j]);
        }
    }
    swap(A[i+1],A[r]);
    return i+1;
}
int partition1(vector<int>& A, int l, int r, int p) {
    int i = l;
    while (A[i] != p)
        i++;
    swap(A[i],A[r]);
    return partition(A, l, r);
}
/*int partitionAround(vector<int>& A, int p, int r, int x) {
    int i = p;
    while (A[i] != x) {
        i++;
    }
    swap(A[i], A[r]);
    return partition(A, p, r);
}*/

int select(vector<int>& A, int l, int r, int i) {
    cout << "Select called with A: ";
    for (int k = l; k <= r; ++k) {
        cout << A[k] << " ";
    }
    cout << " i: " << i << endl;

    while ((r - l + 1) % 5 != 0) {
        for (int j = l + 1; j <= r; ++j) {
            if (A[l] > A[j]) {
                swap(A[l], A[j]);
            }
        }
        if (i == 1) {
            return A[l];
        }
        l++;
        i--;
    }

    int g = (r - l + 1) / 5;
    for (int j = 0; j < g; ++j) {
        stridedInsertionSortFive(A, l + j * 5, 1);
    }

    vector<int> medians;
    for (int j = 0; j < g; ++j) {
        medians.push_back(A[l + j * 5 + 2]);
    }

    int x;
    if (medians.size() <= 5) {
        sort(medians.begin(), medians.end());
        x = medians[floor(medians.size() / 2.0)];
    } else {
        x = select(medians, 0, medians.size() - 1, (medians.size() + 1) / 2);
    }

    int m = partition1(A, l, r, x);
    int k = m - l + 1;

    cout << "Updated array after partition: ";
    for (int k = l; k <= r; ++k) {
        cout << A[k] << " ";
    }
    cout << " i: " << i << " x: " << x << " m: " << m << endl;

    if (i == k) {
        return A[m];
    } else if (i < k) {
        return select(A, l, m - 1, i);
    } else {
        return select(A, m + 1, r, i - k);
    }
}

int main() {
    vector<int> A = {5, 2, 23, 1, 7, 15, 2, 19, 8, 25, 36, 9, 34, 28, 4, 17, 3, 11, 12, 6, 10, 22, 7, 20, 24};
    int n = A.size();
    int k = 8;
    int result = select(A, 0, n - 1, k);
    cout << "The " << k << "th smallest element is " << result << endl;
    return 0;
}
