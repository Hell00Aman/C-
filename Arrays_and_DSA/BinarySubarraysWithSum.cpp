
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    int n, goal;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cin >> goal;

    unordered_map<int, int> prefixCount;

    // Empty prefix sum
    prefixCount[0] = 1;

    int prefixSum = 0;
    int count = 0;

    for (int i = 0; i < n; i++) {

        // Calculate current prefix sum
        prefixSum += nums[i];

        // Find required previous prefix sum
        int required = prefixSum - goal;

        // Add matching prefix frequencies
        if (prefixCount.find(required) != prefixCount.end()) {
            count += prefixCount[required];
        }

        // Store current prefix sum frequency
        prefixCount[prefixSum]++;
    }

    cout << count << endl;

    return 0;
}
