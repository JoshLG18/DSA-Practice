#include <vector>
#include <algorithm>
#include <iostream>
#include <string>

std::vector<std::vector<int>> three_sum(std::vector<int> nums) {
    std::vector<std::vector<int>> result;
    int x;
    int left;
    int right;
    std::vector<int> triplet;

    // sort the vector nums
    sort(nums.begin(), nums.end());

    std::cout << nums[0] << std::endl;

    for (int idx = 0; idx < nums.size(); idx++) { // start at 1 as x will be  idx - 1

        x = nums[idx];

        if (idx != 0){
            if (x == nums[idx - 1]){ // if the x is the same as last time skip as will have dupes
                continue;
            }
        }

        left = idx + 1;
        right = nums.size() - 1;

        while (left < right){
            
            triplet = {nums[left], nums[right], x};

            if ((nums[left] + nums[right]) == -x){
                result.push_back(triplet);
                left++;
                right--;

                while ((nums[left] == nums[left - 1]) && left < right){
                    left++;
                }

            } else if ((nums[left] + nums[right]) > -x){
                right--;
            } else {
                left++;
            }
        }

    }

    return result;
}

// test harness: sorts each triplet and the list so output order doesn't matter
void check(std::vector<std::vector<int>> result, std::vector<std::vector<int>> expected, std::string label) {
    for (auto& t : result) std::sort(t.begin(), t.end());
    for (auto& t : expected) std::sort(t.begin(), t.end());
    std::sort(result.begin(), result.end());
    std::sort(expected.begin(), expected.end());

    std::cout << label << ": got [";
    for (auto& t : result) std::cout << "[" << t[0] << "," << t[1] << "," << t[2] << "]";
    std::cout << "] - " << (result == expected ? "PASS" : "FAIL") << std::endl;
}

int main() {
    // Standard case
    check(three_sum({-1, 0, 1, 2, -1, -4}), {{-1, -1, 2}, {-1, 0, 1}}, "Test 1");

    // No valid triplet
    check(three_sum({0, 1, 1}), {}, "Test 2");

    // All zeros
    check(three_sum({0, 0, 0}), {{0, 0, 0}}, "Test 3");

    return 0;
}