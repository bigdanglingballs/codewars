/*
    In this kata, your task is to create all permutations of a non-empty input string and remove duplicates, if present.

    Create as many "shufflings" as you can!

    Examples:

    With input 'a':
    Your function should return: ['a']

    With input 'ab':
    Your function should return ['ab', 'ba']

    With input 'abc':
    Your function should return ['abc','acb','bac','bca','cab','cba']

    With input 'aabb':
    Your function should return ['aabb', 'abab', 'abba', 'baab', 'baba', 'bbaa']

    Note: The order of the permutations doesn't matter.

    Good luck!
*/

#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
#include <set>

using std::cout;
using std::vector;
using std::string;
using std::set;
using std::sort;

vector<string> solveCodewars14(string s) {
    set<string> perm_set;
    sort(s.begin(), s.end());

    do {
        perm_set.insert(s);
    } while (std::next_permutation(s.begin(), s.end()));

    vector<string> result(perm_set.begin(), perm_set.end());
    return result;
}

void testCodewars14() {
    vector<string> tests = {
        "a",
        "ab",
        "abc",
        "aabb"
    };

    for(const auto& input : tests) {
        cout << "input: " << input << "\n";
        cout << "output: ";

        vector<string> output = solveCodewars14(input);

        for(const auto& str : output) {
            cout << str << ", ";
        }

        cout << "\n\n";
    }
}
