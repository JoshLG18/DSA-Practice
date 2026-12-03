#include <vector>
#include <iostream>
#include <string>

int max_area(const std::vector<int>& height) {

    int max_area = 0;
    int cur_area;
    int small_height_idx;
    int distance;
    int left = 0;
    int right = height.size() - 1;

    while (left < right){

        if (height[left] > height[right]){
            small_height_idx = right;
        } else {
            small_height_idx = left;
        }
        
        distance = right - left;
        cur_area = height[small_height_idx] * distance;

        max_area = std::max(cur_area, max_area);

        if (small_height_idx == right){
            right--;
        } else {
            left++;
        }
    }

    return max_area;
}

void check(const std::vector<int>& height, int expected, const std::string& label) {
    int got = max_area(height);
    std::cout << label << " (expect " << expected << "): " << got << " - "
              << (got == expected ? "PASS" : "FAIL") << std::endl;
}

int main() {
    // Standard case
    check({1, 8, 6, 2, 5, 4, 8, 3, 7}, 49, "Test 1");

    // Two lines only
    check({1, 1}, 1, "Test 2");

    // Widest container is best
    check({4, 3, 2, 1, 4}, 16, "Test 3");

    // Tall lines next to each other
    check({2, 3, 4, 5, 18, 17, 6}, 17, "Test 4");

    // Short line in the middle
    check({1, 2, 1}, 2, "Test 5");

    // TODO: add your own edge cases here

    return 0;
}