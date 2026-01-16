/*
    Given the triangle of consecutive odd numbers:

                 1
              3     5
           7     9    11
       13    15    17    19
    21    23    25    27    29
    ...

    Calculate the sum of the numbers in the nth row of this triangle (starting at index 1) e.g.: (Input --> Output)

    1 -->  1
    2 --> 3 + 5 = 8
*/

using std::cout;
using std::vector;

long long solveCodewars04(unsigned n) {
    if (n == 1) {
        return 1;
    }
    
    long long sum = 0;

    int startNum = 1;
    int add = 2;

    for(int i = 1; i < n; i++) {
        startNum += add;
        add += 2;
    }

    for(int i = 0; i < n; i++) {
        sum += startNum;
        startNum += 2;  
    }

    return sum;
}

void testCodewars04() {
    vector<unsigned> tests = {
        1,
        2
    };

    for(const auto& num : tests) {
        cout << "input: " << num << "\n";
        cout << "output: " << solveCodewars04(num) << "\n\n";
    }
}
