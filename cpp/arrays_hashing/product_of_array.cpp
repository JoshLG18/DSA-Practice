#include <vector>
#include <iostream>

std::vector<int> product(std::vector<int> nums){

    std::vector<int> left_pass(nums.size());
    std::vector<int> right_pass(nums.size());
    std::vector<int> answer(nums.size());

    left_pass[0] = 1;
    right_pass[nums.size() - 1] = 1;
    

    for (int idx = 1; idx < nums.size(); idx++){
        left_pass[idx] = left_pass[idx - 1] * nums[idx - 1];
    }

    for (int idx = nums.size() - 2; idx >= 0; idx--){
        right_pass[idx] = right_pass[idx + 1] * nums[idx + 1];
    }


    // combine the vectors
    for (int idx = 0; idx < nums.size(); idx++){
        answer[idx] = left_pass[idx] * right_pass[idx];
    }

    std::cout << answer[0] << std::endl;


    return answer;
}


int main() {
    std::vector<int> nums1 = {1, 2, 3, 4};
    auto result1 = product(nums1);
    std::cout << "Test 1 (expect [24,12,8,6]): ";
    for (int x : result1) std::cout << x << " ";
    std::cout << std::endl;

    std::vector<int> nums2 = {2, 3};
    auto result2 = product(nums2);
    std::cout << "Test 2 (expect [3,2]): ";
    for (int x : result2) std::cout << x << " ";
    std::cout << std::endl;

    std::vector<int> nums3 = {1, 1, 1};
    auto result3 = product(nums3);
    std::cout << "Test 3 (expect [1,1,1]): ";
    for (int x : result3) std::cout << x << " ";
    std::cout << std::endl;

    return 0;
}