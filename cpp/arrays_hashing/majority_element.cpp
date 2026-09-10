#include <vector>
#include <unordered_map>
#include <iostream>

int majority_element(std::vector<int> nums){

    std::unordered_map<int, int> counter;
    for (int num : nums){
        counter[num]++;
    }

    for (auto group : counter){
        if (group.second > nums.size()/2) {
            return group.first;
        }
    }

    return 0;
    
}

int main() {
    // Standard case
    std::vector<int> nums1 = {2,2,1,1,1,2,2};
    std::cout << "Test 1 (expect 2): " << majority_element(nums1) << std::endl;

    // Single element
    std::vector<int> nums2 = {5};
    std::cout << "Test 2 (expect 5): " << majority_element(nums2) << std::endl;

    // Majority at the exact threshold
    std::vector<int> nums3 = {3,3,4};
    std::cout << "Test 3 (expect 3): " << majority_element(nums3) << std::endl;

    // Two elements, majority is the repeated one
    std::vector<int> nums4 = {1,1};
    std::cout << "Test 4 (expect 1): " << majority_element(nums4) << std::endl;

    return 0;
}