#include <vector>
#include <algorithm>
#include <iostream>
#include <string>

std::vector<std::vector<int>> three_sum(std::vector<int> nums) {
    std::vector<std::vector<int>> result;
    std::vector<int> triplet;
    int left;
    int right;

    // sort the list
    sort(nums.begin(), nums.end());
    std::cout << "sorted" << std::endl;


    // set the x value and remove it from the vector
    for (int idx = 0; idx < nums.size(); idx++){
        // set the pointers for this x

        if (idx != 0) {
            if (nums[idx] == nums[idx - 1]) {
                        continue;
            }
        }
        
        std::cout << nums[idx] << std::endl;

        left = idx + 1;
        right = nums.size() - 1;

        while (left < right){
            if (nums[left] + nums[right] == -nums[idx]) {

                triplet = {nums[left], nums[right], nums[idx]};
                result.push_back(triplet);
                right -=1;
                left +=1;
                while (nums[left] == nums[left - 1] && left < right){
                    left +=1;
                }

            } else if (nums[left] + nums[right] > -nums[idx]) {
                right -=1;

            } else {
                left +=1;

                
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