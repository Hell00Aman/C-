
#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> fruits(n);

    for (int i = 0; i < n; i++) {
        cin >> fruits[i];
    }

    unordered_map<int, int> freq;

    int left = 0;
    int maxFruits = 0;

    for (int right = 0; right < n; right++) {

        // Add current fruit to the window
        freq[fruits[right]]++;

        // If more than two fruit types exist
        while (freq.size() > 2) {

            freq[fruits[left]]--;

            // Remove fruit type if its frequency becomes zero
            if (freq[fruits[left]] == 0) {
                freq.erase(fruits[left]);
            }

            left++;
        }

        // Update maximum window length
        maxFruits = max(maxFruits, right - left + 1);
    }

    cout << maxFruits << endl;

    return 0;
}
