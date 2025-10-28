/*
    * Explanation: this code defines a function to check if a given string is a palindrome.
    * It uses two pointers to compare characters from the start and end of the string, moving towards the center.
    * The main function tests this palindrome function with example strings.
    *
    * Why this implementation:
    * Simplicity, there is not need to really improve upon this basic algorithm because it is already optimal in terms of time complexity O(n) and space complexity O(1).
*/

#include <iostream>
#include <string>

using namespace std;

bool isPalindrome(const string& s) {
    if (s.empty()) {
        return true;
    }
    size_t left = 0;
    size_t right = s.length() - 1;

    while (left < right) {
        if (s[left] != s[right]) {
            return false;
        }
        left++;
        right--;
    }
    
    return true;
}

int main(){
    cout << "Hello, World!" << endl;
    cout << isPalindrome("racecar") << endl;
    cout << isPalindrome("hello") << endl;
    return 0;
}