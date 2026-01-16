/*
    Count the number of Duplicates

    Write a function that will return the count of distinct case-insensitive alphabetic characters and numeric digits that occur more than once in the input string. The input string can be assumed to contain only alphabets (both uppercase and lowercase) and numeric digits.
    Example

    "abcde" -> 0 # no characters repeats more than once
    "aabbcde" -> 2 # 'a' and 'b'
    "aabBcde" -> 2 # 'a' occurs twice and 'b' twice (`b` and `B`)
    "indivisibility" -> 1 # 'i' occurs six times
    "Indivisibilities" -> 2 # 'i' occurs seven times and 's' occurs twice
    "aA11" -> 2 # 'a' and '1'
    "ABBA" -> 2 # 'A' and 'B' each occur twice
*/

#include <set>
#include <algorithm>

using std::cout;
using std::size_t;
using std::string;
using std::vector;
using std::isupper;
using std::tolower;
using std::set;

/*
    i wonder if a set would be faster instead of looping through the vector

    right now this results in taking 0.09ms
    with std::set it takes 0.07ms

    let's try with inputs 5x bigger
    vector: 0.11ms
    set: 0.14ms

    i was gonna try with more and more value
    but alrChar will contain at most 52 things (26 letters of alphabet x 2 for uppercase)
    meaning a vector will always have the advantage over the set in this specific scenario

    the set would be better than the vector if alrChar was going to contain more than just 52 things
*/


// this is barely faster
size_t betterSolveCodeWars05(const string&  in) {
    vector<char> alrChar;       // characters seen once

    vector<char> addedChar;     // characters seen twice

    size_t nbDup = 0;
    int inputLen = in.length();
    for(int i = 0; i < inputLen; i++) {
        char c = in[i];

        bool alrThere = find(alrChar.begin(), alrChar.end(), c) != alrChar.end();
        if(alrThere) {
            bool alrAdded = find(addedChar.begin(), addedChar.end(), c) != addedChar.end();
            if(alrAdded) {
                continue;
            } else {
                addedChar.push_back(c);
                nbDup++;
            }
        } else {
            alrChar.push_back(c);
        }
    }

    return nbDup;
}

size_t solveCodewars05(const string& in) {
    vector<char> alrChar; // array of char that are already there
    
    //set<char> alrChar;  // now let's try with a set

    size_t nbDup = 0;
    int inputLen = in.length();

    for(int i = 0; i < inputLen; i++) { 
        int count = 0;

        for(int j = 0; j < inputLen; j++) {
            char firstChar = in[i];
            char secondChar = in[j];

            if(isupper(firstChar)) {
                firstChar = tolower(firstChar); 
            }
            if(isupper(secondChar)) {
                secondChar = tolower(secondChar); 
            }
            if(firstChar == secondChar)  {
                /* -- this is when using alrChar as a vector*/
                bool alrThere = false;

                for(size_t k = 0; k < alrChar.size(); k++) {
                    if(alrChar[k] == firstChar) {
                        alrThere = true;
                        break;
                    }
                }
                if(alrThere) {
                    break;
                }
                
                /* -- when alrChar is a set
                if(alrChar.find(firstChar) != alrChar.end()) {
                    break;
                }
                */


                count++;
                if(count == 2)  {
                    nbDup++;
                    // if alrChar is a vector
                    alrChar.push_back(firstChar);

                    // if alrChar is a set
                    //alrChar.insert(firstChar);
                    break;
                }
            }
        }
    }
    return nbDup;
}

void testCodewars05() {
    vector<string> tests = {
        // -- default test
        "abcde",
        "aabbcde",
        "aabBcde",
        "indivisibility",
        "Indivisibilities",
        "aA11",
        "ABBA"
        
        /* x5 to compare vector vs set speed
        
        "abcdeabcdeabcdeabcdeabcde",            // 5 each
        "aabbcdeaabbcdeaabbcdeaabbcdeaabbcde",  // a: 10, b: 10, c: 5, d: 5, e: 5
        "aabBcdeaabBcdeaabBcdeaabBcdeaabBcde",  // a: 10, b:  5, c: 5, d: 5, e: 5
        // i: 30, n: 5, d: 5, v: 5, s: 5, b: 5, l: 5, t: 5, y: 5
        "indivisibilityindivisibilityindivisibilityindivisibilityindivisibility",
        // i: 30, s: 10, I: 5, n: 5, d: 5, v: 5, b: 5, l: 5, t: 5, e: 5
        "IndivisibilitiesIndivisibilitiesIndivisibilitiesIndivisibilitiesIndivisibilities",
        // 1: 10, a: 5, A: 5
        "aA11aA11aA11aA11aA11",
        // A: 10, B: 10
        "ABBAABBAABBAABBAABBA"
        */
    };

    for(const auto& str : tests) {
        cout << "input: " << str << "\n";
        cout << "output: " << betterSolveCodeWars05(str) << "\n\n";
    }
}
