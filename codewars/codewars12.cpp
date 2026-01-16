/*
    How can you tell an extrovert from an introvert at NSA?
    Va gur ryringbef, gur rkgebireg ybbxf ng gur BGURE thl'f fubrf.

    I found this joke on USENET, but the punchline is scrambled. Maybe you can decipher it?
    According to Wikipedia, ROT13 is frequently used to obfuscate jokes on USENET.

    For this task you're only supposed to substitute characters. Not spaces, punctuation, numbers, etc.

    Test examples:

    "EBG13 rknzcyr." -> "ROT13 example."

    "This is my first ROT13 excercise!" -> "Guvf vf zl svefg EBG13 rkprepvfr!"
*/

#include <iostream>
#include <string>
#include <vector>

using std::cout;
using std::string;
using std::vector;

string solveCodewars12(string str) {
    for(size_t i = 0; i < str.length(); i++) {
        if(isalpha(str[i])) {
            char base = isupper(str[i]) ? 'A' : 'a';
            str[i] = ((str[i] - base + 13) % 26) + base;
        }
    }
    return str;
}

void testCodewars12() {
    vector<string> tests = {
        "Va gur ryringbef, gur rkgebireg ybbxf ng gur BGURE thl'f fubrf.",
        "EBG13 rknzcyr.",
        "Guvf vf zl svefg EBG13 rkprepvfr!"
    };

    for(const auto& input : tests) {
        cout << "input: " << input << "\n";

        cout << "output:" << solveCodewars12(input) << "\n";

        cout << "\n\n";
    }
}
