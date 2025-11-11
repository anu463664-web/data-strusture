#include <iostream>
#include <stack>
#include <string>
#include <cctype>
using namespace std;

// Function to check if a string is a palindrome, using stack
bool isPalindrome(const string& s) {
    stack<char> stk;
    string cleaned;

    // Preprocess: ignore spaces, punctuation, capitalization
    for (char ch : s) {
        if (isalnum(ch)) {
            cleaned += tolower(ch);
        }
    }

    // Push characters into stack
    for (char ch : cleaned) {
        stk.push(ch);
    }

    // Compare characters with popped stack values
    for (char ch : cleaned) {
        if (ch != stk.top()) {
            return false;
        }
        stk.pop();
    }
    return true;
}

int main() {
    string test1 = "go dog";
    string test2 = "madam , am adam";

    cout << (isPalindrome(test1) ? "Yes" : "No") << endl;        // Yes
    cout << (isPalindrome(test2) ? "Yes" : "No") << endl;        // Yes

    return 0;
}
