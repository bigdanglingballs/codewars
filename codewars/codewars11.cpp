/*
    Your task, is to create N×N multiplication table, of size provided in parameter.

    For example, when given size is 3:

    1 2 3
    2 4 6
    3 6 9

    For the given example, the return value should be:

    [[1,2,3],[2,4,6],[3,6,9]]
*/

// why did i do this one

#include <iostream>
#include <vector>

using std::cout;
using std::vector;

vector<vector<int>> solveCodewars11(int n) {
    vector<vector<int>> theArray(n, vector<int>(n));

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            theArray[i][j] = (i + 1) * (j + 1);
        }
    }

    return theArray;
}

void testCodewars11() {
    vector<int> tests = {
        1,
        2,
        3,
        4
    };

    for(const auto& input : tests) {
        cout << "input: " << input << "\n";

        vector<vector<int>> output = solveCodewars11(input);

        cout << "output:" << "\n";

        for(const auto& row : output) {
            for(const auto& column : row) {
                cout << column << " ";
            }
            cout << "\n";
        }

        cout << "\n\n";
    }
}
