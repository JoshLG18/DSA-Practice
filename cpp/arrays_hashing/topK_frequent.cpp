#include <vector>
#include <unordered_map>
#include <iostream>
#include <algorithm>

std::vector<int> topK_frequent(std::vector<int> nums, int k) {
    // first thing i need to count the frequency - key = number, value = frequency
    std::unordered_map<int, int> frequencies;

    for (int num : nums) {
        if (frequencies.count(num)) {
            frequencies[num] += 1;
        } else {
            frequencies[num] = 1;
        }
    }

    // create a vector where the index is the frequency and holds a vector of the values
    std::vector<std::vector<int>> f_vectors(nums.size() + 1);

    for (auto group : frequencies) {
        f_vectors[group.second].push_back(group.first);
    }

    // go through the vector to find the top k most frequent - loop through array backwards checking if empty and if not add the value to an output vector
    std::vector<int> return_values;
    int checked = 0;

    
    for (int idx = f_vectors.size() - 1; idx >= 0; idx--) {
        if (f_vectors[idx].empty()){
            continue;
        } else {
            if (checked >= k) {
                break;
            } else {
                return_values.insert(return_values.end(), f_vectors[idx].begin(), f_vectors[idx].end());
                checked = return_values.size();
            }
        }
    }

    return return_values;
}


// testing written but ai to simulate leetcode
void check(std::vector<int> result, std::vector<int> expected, std::string label) {
    std::vector<int> sorted_result = result;
    std::vector<int> sorted_expected = expected;
    std::sort(sorted_result.begin(), sorted_result.end());
    std::sort(sorted_expected.begin(), sorted_expected.end());

    std::cout << label << ": got [";
    for (int x : result) std::cout << x << " ";
    std::cout << "] - " << (sorted_result == sorted_expected ? "PASS" : "FAIL") << std::endl;
}

int main() {
    // Standard case
    check(topK_frequent({1,1,1,2,2,3}, 2), {1,2}, "Test 1");

    // Single element
    check(topK_frequent({1}, 1), {1}, "Test 2");

    check(topK_frequent({1,1,1,1,1, 2,2,2,2, 3,3,3, 4,4,4, 5}, 4), {1,2,3,4}, "Test 3");


    return 0;
}