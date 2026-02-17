#include <iostream>
using namespace std;

class Solution {
public:

int romanToInt(string input) {
int total = 0;
    for (int i = 0; i < input.length(); i++) {
        int current = romanValue(input[i]);
    if (i + 1 < input.length() && current < romanValue(input[i + 1])) {
    total -= current;
    } 
    
    else {
    total += current;
}
}
return total;
}
int romanValue(char c) {
switch (c) {
    case 'I': return 1;
    case 'V': return 5;
    case 'X': return 10;
    case 'L': return 50;
    case 'C': return 100;
    case 'D': return 500;
    case 'M': return 1000;
    default: return 0;
        }
    }
};

int main() {
    string roman;
    cin >> roman;

    Solution sol;
    cout << "Int Value Of " << roman << " is " << sol.romanToInt(roman) << endl;
    return 0;
}
