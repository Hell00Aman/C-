
#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

int main() {
    int n, target;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cin >> target;

    int left = 0;
    int minLength = INT_MAX;
    int sum = 0;

    for (int right = 0; right < n; right++) {

        // Add current element to window
        sum += nums[right];

        // Shrink window while sum >= target
        while (sum >= target) {

            // Update minimum length
            minLength = min(minLength, right - left + 1);

            // Remove leftmost element
            sum -= nums[left];

            left++;
        }
    }

    if (minLength == INT_MAX) {
        cout << 0 << endl;
    }
    else {
        cout << minLength << endl;
    }

    return 0;
}
