#include <iostream>
using namespace std;

int main() {
    int n = 5; // change this to print more/less rows
    for (int i = 1; i <= n; ++i) {
        // print leading spaces
        for (int s = 1; s <= n - i; ++s) cout << " ";
        // print ascending numbers 1..i
        for (int num = 1; num <= i; ++num) cout << num;
        // print descending numbers i-1..1
        for (int num = i - 1; num >= 1; --num) cout << num;
        cout << '\n';
    }
    return 0;
}