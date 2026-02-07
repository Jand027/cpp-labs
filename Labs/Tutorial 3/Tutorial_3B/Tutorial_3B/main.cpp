
//  main.cpp
//  John Dominic Balintona
//  Created by John Dominic Balintona on 2026-02-05.
// Tutorial 3

#include <iostream>
#include <cmath>


using namespace std;

int main() {
    int b, c, a, x1, x2;
    cout << "Enter the following values: a b c : ";
    cin >> a >> b >>c ;
    x1 = (-b + (pow (b,2) - 4 * a * c)) / (2 * a);
    x2 = (-b - (pow (b,2) - 4 * a * c)) / (2 * a);

    cout << "x1: " << x1 << "\n" << "x2: " << x2 << "\n";
    return 0;
}


