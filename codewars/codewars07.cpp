/*
    Move the first letter of each word to the end of it, then add "ay" to the end of the word. Leave punctuation marks untouched.
    Examples

    pigIt('Pig latin is cool'); // igPay atinlay siay oolcay
    pigIt('Hello world !');     // elloHay orldway !
*/

#include <iostream>
#include <vector>
#include <string>
#include <cctype>

using std::cout;
using std::string;
using std::vector;

string solveCodewars7(string str) {
    vector<string> vecStr;

    string mot = "";

    size_t strLen = str.length();
    for(size_t i = 0; i < strLen; i++) {
        char c = str[i];

        if(isalpha(c)) {
            mot += c;
            if(i == (strLen - 1)) {
                vecStr.push_back(mot);
            }
        } else {
            if(mot != "") {
                vecStr.push_back(mot);
            }
            string charToStr(1, c);
            vecStr.push_back(charToStr);
            mot = "";
        }
    }

    size_t vecLen = vecStr.size();

    for(size_t i = 0; i < vecLen; i++) {
        if (isdigit(vecStr[i][0]) || isalpha(vecStr[i][0])) {
            vecStr[i] += vecStr[i][0];
            vecStr[i].erase(0, 1);
            vecStr[i] += "ay";
        }
    }

    string result = "";

    for(size_t i = 0; i < vecLen; i++) {
        result += vecStr[i];
    }

    return result;
}

void testCodewars7() {
    vector<string> tests = {
        "Pig latin is cool",
        "Hello world !"
    };

    for(const auto& str : tests) {
        cout << "input: " << str << "\n";
        cout << "output: " << solveCodewars7(str) << "\n\n";
    }
}
