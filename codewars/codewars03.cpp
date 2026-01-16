/*
    Check to see if a string has the same amount of 'x's and 'o's. The method must return a boolean and be case insensitive. The string can contain any char.

    Examples input/output:

    XO("ooxx")      => true
    XO("xooxx")     => false
    XO("ooxXm")     => true
    XO("zpzpzpp")   => true // when no 'x' and 'o' is present should return true
    XO("zzoo")      => false
*/

#include <cctype>
#include <string>

using std::string;
using std::cout;

using std::isupper;
using std::tolower;

bool solveCodewars03(const string& str) {
    int nbX = 0;
    int nbO = 0;

    for(size_t  i = 0; i < str.length(); i++) {
        char c = str[i];
        if(isupper(c)) {
            c = tolower(c);
        }
        if(c == 'x') {
            nbX++;
        } else if(c == 'o') {
            nbO++;
        }
    }
    
    return nbX == nbO;
}

void testCodewars03() {
    vector<string> tests = {
        "ooxx",
        "xooxx",
        "ooxXm",
        "zpzpzpp",
        "zzoo"
    };

    for(const auto& str : tests) {
        cout << "input: " << str << "\n";
        cout << "output: " << solveCodewars03(str) << "\n\n";
    }
}
