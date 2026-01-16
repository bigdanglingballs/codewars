/*
    Given an array of integers, find the one that appears an odd number of times.

    There will always be only one integer that appears an odd number of times.
    Examples

    [7] should return 7, because it occurs 1 time (which is odd).
    [0] should return 0, because it occurs 1 time (which is odd).
    [1,1,2] should return 2, because it occurs 1 time (which is odd).
    [0,1,0,1,0] should return 0, because it occurs 3 times (which is odd).
    [1,2,2,3,3,3,4,3,3,3,2,2,1] should return 4, because it appears 1 time (which is odd).
*/

#include <iostream>
#include <vector>

using std::vector;
using std::cout;

int solveCodewars01(const vector<int>& numbers) {
    for(size_t i = 0; i < numbers.size(); i++) {
        int nbToCompare = numbers[i];
        // cout << "nbToCompare: " << nbToCompare << "\n";

        int count = 0;
        for(size_t j = 0; j < numbers.size(); j++)  {
            if(nbToCompare == numbers[j])   {
                // cout << "numbers[" << j << "]: " << numbers[j] << " is equal to nbToCompare: " << nbToCompare << "\n";
                count++;
                // cout << "count: " << count << "\n";
            }
        }
        // cout << "done in the second loop and count: " << count << "\n";
        if(count % 2 != 0)  {
            // cout << "so count: " << count << " is returned" << "\n";
            return nbToCompare;
        }
    }
    return 0;
}

void testCodewars01() {
    vector<vector<int>> tests = {
        { 7 },
        { 0 },
        { 1, 1, 2 },
        { 0, 1, 0, 1, 0 },
        { 1, 2, 2, 3, 3, 3, 4, 3, 3, 3, 2, 2, 1 }
    };

    for(const auto& vec : tests) {
        cout << "input: ";

        for(int num : vec) {
            cout << num << " ";
        }

        cout << "\n";
        cout << "output: " << solveCodewars01(vec) << "\n\n";
    }
}
