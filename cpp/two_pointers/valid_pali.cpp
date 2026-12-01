#include <string>
#include <iostream>

bool valid_palindrome(const std::string& s) {
    // set left and right
    int left = 0;
    int right = s.size() - 1;

    while (left <= right){
        while (!isalnum(s[left]) && left < right){
            left++;
        }

        while (!isalnum(s[right]) && left < right){
            right--;
        }

        if (tolower(s[left]) == tolower(s[right])){
            left++;
            right--;

        } else {
            return false;
        }
    }
    
    return true;
}

void check(const std::string& s, bool expected, const std::string& label) {
    bool got = valid_palindrome(s);
    std::cout << label << " (expect " << (expected ? "true" : "false") << "): "
              << (got ? "true" : "false") << " - "
              << (got == expected ? "PASS" : "FAIL") << std::endl;
}

int main() {
    // Standard case
    check("A man, a plan, a canal: Panama", true, "Test 1");

    // Not a palindrome
    check("race a car", false, "Test 2");

    // Empty after cleaning
    check(" ", true, "Test 3");

    // Single character
    check("a", true, "Test 4");

    // Digits and letters mixed
    check("0P", false, "Test 5");

    // TODO: add your own edge cases here

    return 0;
}