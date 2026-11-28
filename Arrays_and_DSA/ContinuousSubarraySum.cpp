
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

    // Store the first index of each remainder
    unordered_map<long long, int> remainderIndex;

    // Prefix sum 0 exists before the array starts
    remainderIndex[0] = -1;

    long long prefixSum = 0;

    for (int i = 0; i < n; i++) {

        prefixSum += nums[i];

        long long remainder;

        if (k == 0) {
            remainder = prefixSum;
        }
        else {
            long long divisor = (k < 0) ? -1LL * k : k;
            remainder = ((prefixSum % divisor) + divisor) % divisor;
        }

        // Check if the same remainder appeared before
        if (remainderIndex.find(remainder) != remainderIndex.end()) {

            int previousIndex = remainderIndex[remainder];

            // Subarray must contain at least 2 elements
            if (i - previousIndex >= 2) {
                cout << "true" << endl;
                return 0;
            }
        }
        else {
            // Store only the first occurrence
            remainderIndex[remainder] = i;
        }
    }

    cout << "false" << endl;

    return 0;
}
