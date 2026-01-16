/*
    Write a function that takes a string of braces, and determines if the order of the braces is valid. It should return true if the string is valid, and false if it's invalid.

    This Kata is similar to the Valid Parentheses Kata, but introduces new characters: brackets [], and curly braces {}. Thanks to @arnedag for the idea!

    All input strings will be nonempty, and will only consist of parentheses, brackets and curly braces: ()[]{}.
    What is considered Valid?

    A string of braces is considered valid if all braces are matched with the correct brace.
    Examples

    "(){}[]"   =>  True
    "([{}])"   =>  True
    "(}"       =>  False
    "[(])"     =>  False
    "[({})](]" =>  False
*/

#include <iostream>
#include <vector>
#include <string>

using std::cout;
using std::vector;
using std::string;

bool solveCodewars10(string braces) {
    vector<char> charVector;

    for(size_t i = 0; i < braces.size(); i++)   {
        switch (braces[i])  { // I shouldve used ifelse
            case '(':
                charVector.push_back('(');
                break;
            case '{':
                charVector.push_back('{');
                break;
            case '[':
                charVector.push_back('[');
                break;
            case ')':
                if(charVector.size() == 0)  {
                    return false;
                }
                if(charVector.back() == '(')    {
                    charVector.pop_back();
                } else {
                    return false;
                }
                break;
            case '}':
                if(charVector.size() == 0)  {
                    return false;
                }
                if(charVector.back() == '{')    {
                    charVector.pop_back();
                } else {
                    return false;
                }
                break;
            case ']':
                if(charVector.size() == 0)  {
                    return false;
                }
                if(charVector.back() == '[')    {
                    charVector.pop_back();
                } else {
                    return false;
                }
                break;
        }
    }
    return true;
}

void testCodewars10() {
    vector<string> tests = {
        "(){}[]",
        "([{}])",
        "(}",
        "[(])",
        "[({})](]"
    };

    for(const auto& input : tests) {
        cout << input << "\n";
        cout << "output: " << solveCodewars10(input) << "\n\n";
    }
}
