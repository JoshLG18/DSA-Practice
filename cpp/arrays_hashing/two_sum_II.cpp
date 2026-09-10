#include <vector>
#include <iostream>
#include <unordered_map>

std::vector<int> two_sum_II(std::vector<int> nums, int target){

    int right = nums.size() - 1;
    int left = 0;

    while (left < right){
        
        int value = nums[left] + nums[right];

        if (value > target) {
            right -=1;
        } else if (value < target) {
            left +=1;
        } else {
            return {left + 1, right + 1};
        }
    }
    return {};
}

int main() {
    // Standard case
    std::vector<int> nums1 = {2, 7, 11, 15};
    auto result1 = two_sum_II(nums1, 9);
    std::cout << "Test 1 (expect [1,2]): [" << result1[0] << ", " << result1[1] << "]" << std::endl;

    // Answer not at the start
    std::vector<int> nums2 = {2, 3, 4};
    auto result2 = two_sum_II(nums2, 6);
    std::cout << "Test 2 (expect [1,3]): [" << result2[0] << ", " << result2[1] << "]" << std::endl;

    // Negative numbers
    std::vector<int> nums3 = {-1, 0};
    auto result3 = two_sum_II(nums3, -1);
    std::cout << "Test 3 (expect [1,2]): [" << result3[0] << ", " << result3[1] << "]" << std::endl;

    // Two identical values
    std::vector<int> nums4 = {3, 3};
    auto result4 = two_sum_II(nums4, 6);
    std::cout << "Test 4 (expect [1,2]): [" << result4[0] << ", " << result4[1] << "]" << std::endl;

    return 0;
}