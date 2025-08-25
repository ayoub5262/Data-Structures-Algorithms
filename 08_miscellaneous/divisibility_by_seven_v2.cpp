#include <iostream>
#include <cmath>
#include <cassert>
#include <vector>
#include <string.h>
using namespace std;

bool divis7(long n){
    int sum = 0;
    vector<int> period = {1, 3, 2, -1, -3, -2};
    string num = to_string(n);
    for (int i = 0; i < num.size(); i++)
        sum += int(num[num.size()-1-i] - '0') * period[i % period.size()];
    n = abs(sum);
    return n == 0 || n == 7;

    /*while (n >= 10) {
        int s = 0;
        int digitP = 0;

        while (n > 0) {
            int digit = n % 10;
            s += digit * period[digitP % period.size()];
            n /= 10; 
            digitP++;
        }
        n = std::abs(s);
    }*/
}


int main(){
    /*for(int i=1 ; i<=5000 ; i++){
        if(divis7(i)) 
            printf("%i/",i);
    }*/
    cout << "het n 3asba : \n";
    long n;
    cin >> n;
    assert(n > 0);
    if (divis7(n))
        cout<< "Mala m9a7eb\n";
    else cout << "3awed nayek\n";
    
    return 0;
}