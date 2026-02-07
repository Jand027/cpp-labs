
//  main.cpp
//  John Dominic Balintona//
//  Created by John Dominic Balintona on 2026-02-06.
//  Tutorial 3

#include <iostream>

using namespace std;

int main() {
    
    float pi = 3.14159;
    float h;
    int s, r;
    cout << "Enter the follwing parameters s: r:";
    cin>> s >> r;
    h = (s - (2 * pi * pow(r,2)))/ ( 2 * pi * r );
    cout << "The following is the height of the cylinder:    " << h << endl;
    return 0 ;
}

