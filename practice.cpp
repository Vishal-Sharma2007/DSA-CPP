#include <iostream>
#include <vector>
#include <algorithm>  // for min_element and max_element
using namespace std;

bool canMake(vector<int>& bloomDay, int m, int k, int day) {
    int count = 0;       // how many consecutive bloomed
    int bouquets = 0;    // total bouquets made so far

    for (int i = 0; i < bloomDay.size(); i++) {
        if (bloomDay[i] <= day) {
            count++;   // flower ready 🌸
            if (count == k) {
                bouquets++;   // make one bouquet
                count = 0;    // reset for next bouquet
            }
        } else {
            count = 0;  // chain broken ❌
        }
    }

    return bouquets >= m;
}

int minDays(vector<int>& bloomDay, int m, int k) {
    if ((long long)m * k > bloomDay.size()) return -1; // not enough flowers
    
    int low  = *min_element(bloomDay.begin(), bloomDay.end());
    int high = *max_element(bloomDay.begin(), bloomDay.end());
    int ans  = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;  // mid represents a possible "day"

        if (canMake(bloomDay, m, k, mid)) {
            ans = mid;        // mid (day) works ✅
            high = mid - 1;   // try smaller day
        } else {
            low = mid + 1;    // not enough flowers yet ❌
        }
    }
    return ans;
}

int main() {
    vector<int> bloomDay = {1, 10, 3, 10, 2};
    int m = 3;
    int k = 1;

    cout << minDays(bloomDay, m, k);
}
