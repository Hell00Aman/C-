
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    string s;
    int k;

    cin >> s >> k;

    // Store frequency of each uppercase character
    vector<int> freq(26, 0);

    int left = 0;
    int maxFreq = 0;
    int maxLength = 0;

    for (int right = 0; right < s.length(); right++) {

        // Add current character to the window
        freq[s[right] - 'A']++;

        // Find the highest character frequency
        maxFreq = max(maxFreq, freq[s[right] - 'A']);

        // Characters to replace = window size - max frequency
        while ((right - left + 1) - maxFreq > k) {

            freq[s[left] - 'A']--;
            left++;
        }

        // Update maximum valid window length
        maxLength = max(maxLength, right - left + 1);
    }

    cout << maxLength << endl;

    return 0;
}
