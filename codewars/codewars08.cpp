/*
    Write a function that takes an array of numbers (integers for the tests) and a target number. It should find two different items in the array that, when added together, give the target value. The indices of these items should then be returned in a tuple / list (depending on your language) like so: (index1, index2).

    For the purposes of this kata, some tests may have multiple answers; any valid solutions will be accepted.

    The input will always be valid (numbers will be an array of length 2 or greater, and all of the items will be numbers; target will always be the sum of two different items from that array).

    Based on: https://leetcode.com/problems/two-sum/

    two_sum({1, 2, 3}, 4); // returns {0, 2} or {2, 0}
    two_sum({3, 2, 4}, 6); // returns {1, 2} or {2, 1}
*/

#include <iostream>
#include <string>
#include <vector>
#include <utility>

using std::cout;
using std::string;
using std::vector;
using std::pair;

pair<size_t, size_t> solveCodewars8(const vector<int>& numbers, int target) {
    unsigned int fstNb = 0;
    unsigned int sndNb = 0;

    size_t numLen = numbers.size();

    for(size_t i = 0; i < numLen; i++) {
        for(size_t j = 0; j < numLen; j++) {
            if((numbers[i] + numbers[j]) == target) {
                fstNb = i;
                sndNb = j;
                break;
            }
        }
    }
    return { fstNb, sndNb };
}

void testCodewars8() {
    vector<pair<vector<int>, int>> tests = {
        { { 1, 2, 3 }, 4 },
        { { 3, 2, 4 }, 6 }
    };

    for(const auto& input : tests) {
        cout << "input: { ";

        for(const auto& num : input.first) {
            cout << num << ", ";
        }

        cout << "} " << input.second << "\n";

        pair<size_t, size_t> output = solveCodewars8(input.first, input.second);

        cout << "output: " << output.first << " or " << output.second << "\n\n";
    }
}
