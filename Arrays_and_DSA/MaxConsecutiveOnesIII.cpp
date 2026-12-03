
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, k;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cin >> k;

    int left = 0;
    int zeroCount = 0;
    int maxLength = 0;

    for (int right = 0; right < n; right++) {

        // Count zero when it enters the window
        if (nums[right] == 0) {
            zeroCount++;
        }

        // Shrink window if zeros exceed k
        while (zeroCount > k) {

            if (nums[left] == 0) {
                zeroCount--;
            }

            left++;
        }

        // Update maximum valid window length
        maxLength = max(maxLength, right - left + 1);
    }

    cout << maxLength << endl;

    return 0;
}
