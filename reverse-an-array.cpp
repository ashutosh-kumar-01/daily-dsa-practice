// Reverse an Array
// Approach: two pointers from both ends, swap and move inward.
// Time: O(n), Space: O(1)
#include <bits/stdc++.h>
using namespace std;

void reverseArray(vector<int> &arr) {
    int left = 0, right = (int)arr.size() - 1;
    while (left < right) {
        swap(arr[left], arr[right]);
        left++;
        right--;
    }
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5};
    reverseArray(arr);
    for (int x : arr) cout << x << ' ';
    cout << '\n';  // 5 4 3 2 1
    return 0;
}
