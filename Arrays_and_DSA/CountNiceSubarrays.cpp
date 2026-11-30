
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    int n, k;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cin >> k;

    // Store the frequency of odd-number prefix counts
    unordered_map<int, int> prefixCount;

    // Initially, zero odd numbers have occurred once
    prefixCount[0] = 1;

    int oddCount = 0;
    int count = 0;

    for (int i = 0; i < n; i++) {

        // Increase count if current number is odd
        if (nums[i] % 2 != 0) {
            oddCount++;
        }

        // Find the required previous odd count
        int required = oddCount - k;

        // Add the number of matching prefixes
        if (prefixCount.find(required) != prefixCount.end()) {
            count += prefixCount[required];
        }

        // Store current odd count frequency
        prefixCount[oddCount]++;
    }

    cout << count << endl;

    return 0;
}
