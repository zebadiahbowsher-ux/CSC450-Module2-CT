/*
 * StringConcatenation.cpp
 *
 *  Created on: Dec 6, 2026
 *      Author: Zeb Bowsher
 */





#include <iostream>
#include <string>

using namespace std;

int main() {
    string firstString;
    string secondString;
    string combinedString;

    // Loop 3 times to test varying string lengths
    for (int i = 1; i <= 3; i++) {
        cout << "--- Test Run " << i << " of 3 ---" << endl;

        cout << "Enter the first string: ";
        getline(cin, firstString);

        cout << "Enter the second string: ";
        getline(cin, secondString);

        // Concatenate the two strings
        combinedString = firstString + secondString;

        // Display the concatenated result
        cout << "Concatenated Result: " << combinedString << "\n" << endl;
    }

    cout << "All 3 iterations complete." << endl;

    return 0;
}
