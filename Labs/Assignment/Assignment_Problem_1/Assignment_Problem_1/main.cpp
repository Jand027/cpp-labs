//
//  main.cpp
//  Assignment_Problem_1
//
//  Created by John Dominic Balintona on 2026-02-06.
//

#include <iostream>
using namespace std;

int main() {
    int r;
    double Vref, gain, offset, k, V;
    
    cout << "Enter raw reading r (0..4095):\n" ;
    cin >> r;
    cout << "Enter Vref (volts):\n" ;
    cin >> Vref;
    cout << "Enter gain:\n" ;
    cin >> gain;
    cout << "offeset k:\n" ;
    cin >> k;

    V = (r/4095) * Vref;
    
    cout << "Enter raw reading r (0..4095):\n" ;

    

    
    
    

    

    
    
    cout << "Hello, World!\n";
    return 0;
}
