#include <vector>
#include <iostream>
#include <string>

int max_profit(const std::vector<int>& prices) {

    int max_profit = 0;
    int min_value = prices[0];

    for (int num: prices){
        max_profit = std::max(max_profit, num - min_value);

        min_value = std::min(min_value, num);
    }

    return max_profit;
}

void check(const std::vector<int>& prices, int expected, const std::string& label) {
    int got = max_profit(prices);
    std::cout << label << " (expect " << expected << "): " << got << " - "
              << (got == expected ? "PASS" : "FAIL") << std::endl;
}

int main() {
    // Standard case
    check({7, 1, 5, 3, 6, 4}, 5, "Test 1");

    // Price only falls
    check({7, 6, 4, 3, 1}, 0, "Test 2");

    // Two days
    check({1, 2}, 1, "Test 3");

    // Lowest price comes after an earlier small gain
    check({2, 1, 2, 1, 0, 1, 2}, 2, "Test 4");

    // All the same price
    check({3, 3, 3}, 0, "Test 5");

    // TODO: add your own edge cases here

    return 0;
}