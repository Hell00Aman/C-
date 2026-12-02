
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    string s;
    cin >> s;

    // Stores the last seen index of each character
    vector<int> lastSeen(256, -1);

    int left = 0;
    int maxLength = 0;

    for (int right = 0; right < s.length(); right++) {

        // Check whether current character appeared
        // inside the current window
        if (lastSeen[s[right]] >= left) {
            left = lastSeen[s[right]] + 1;
        }

        // Update the last seen position
        lastSeen[s[right]] = right;

        // Calculate current window length
        int currentLength = right - left + 1;

        maxLength = max(maxLength, currentLength);
    }

    cout << maxLength << endl;

    return 0;
}
