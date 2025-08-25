/**
 * Divisibility by Seven Algorithm
 * 
 * This program implements an efficient algorithm to check if a large number
 * is divisible by 7 without performing actual division. It uses a repeating
 * pattern of coefficients {1, 3, 2, -1, -3, -2} applied to digits to reduce
 * the number iteratively until a single digit remains.
 * 
 * Features:
 * - Mathematical divisibility testing
 * - Iterative digit processing with pattern coefficients
 * - Efficient alternative to modulo operation
 * - Support for large numbers
 * - Interactive user interface
 * 
 * Algorithm: Pattern-based divisibility reduction
 * Time Complexity: O(log n) where n is the input number
 * Space Complexity: O(1) constant space
 * 
 * Mathematical Basis: Uses properties of modular arithmetic
 */

#include <iostream>
#include <vector>
#include <cmath>
#include <cassert>
using namespace std;

bool divis7(long n){
    std::vector<int> period = {1, 3, 2, -1, -3, -2};

    while (n >= 10) {
        int s = 0;
        int digitP = 0;

        while (n > 0) {
            int digit = n % 10;
            s += digit * period[digitP % period.size()];
            n /= 10; 
            digitP++;
        }
        n = std::abs(s);
    }
    return n == 0 || n == 7;
}

int main(){
    cout << "Enter a number: \n";
    long n;
    cin >> n;
    assert(n > 9999);
    if (divis7(n))
        cout<< "The number is divisible by 7\n";
    else cout << "The number is not divisible by 7\n";
    return 0;
}