#include <string>
#include <iostream>
#include <unordered_set>
#include <algorithm>

int length_of_longest_substring(const std::string& s) {
    std::unordered_set<int> window;

    if (s == ""){
            return 0;
    }

    // add the first letter to the window as need to check 2nd against smth
    window.insert(s[0]);

    int left = 0;
    int right = 1;
    int max_window = 1;

    while ((left <= right) && (right < s.size())){

        // check if the right pointer is in the window
        // if yes then increase the left and right to move the window        
        if (window.count(s[right])){
            window.erase(s[left]);
            left++;

        } else { // if no then add the right to the window and increase the right pointer
            window.insert(s[right]);
            right++;
            max_window = std::max(max_window, int(window.size()));
        }

    }
    
    return max_window; 
        
}

void check(const std::string& s, int expected, const std::string& label) {
    int got = length_of_longest_substring(s);
    std::cout << label << " (expect " << expected << "): " << got << " - "
              << (got == expected ? "PASS" : "FAIL") << std::endl;
}

int main() {
    // Standard case
    check("abcabcbb", 3, "Test 1");

    // All the same character
    check("bbbbb", 1, "Test 2");

    // Answer is a substring, not a subsequence
    check("pwwkew", 3, "Test 3");

    // Empty string
    check("", 0, "Test 4");

    // Repeat reaches back past the window start
    check("abba", 2, "Test 5");

    // TODO: add your own edge cases here

    return 0;
}