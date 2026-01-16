/*
    Complete the solution so that it splits the string into pairs of two characters. If the string contains an odd number of characters then it should replace the missing second character of the final pair with an underscore ('_').

    Examples:

    * 'abc' =>  ['ab', 'c_']
    * 'abcdef' => ['ab', 'cd', 'ef']
*/

using std::cout;
using std::string;
using std::vector;

vector<string> solveCodewars06(const std::string &str) {
    vector<string> result;
    size_t len = str.length();

    for(size_t i = 0; i < len; i += 2) {
        if(i + 1 < len) {
            result.push_back(str.substr(i, 2));
        } else {
            result.push_back(str.substr(i, 1) + "_");
        }
    }

    return result;
}

void testCodewars06() {
    vector<string> tests = {
        "abc",
        "abcdef"
    };

    for(const auto& str : tests) {
        cout << "input: " << str << "\n";

        vector<string> outputVec = solveCodewars06(str);

        cout << "output: ";

        for(const auto& outputStr : outputVec) {
            cout << outputStr << " ";
        }

        cout << "\n\n";
    }
}
