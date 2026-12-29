// Find the Largest and Smallest Element in an Array
// Approach: Single pass through the array, tracking the maximum and
// minimum values seen so far. Time: O(n), Space: O(1).
#include <bits/stdc++.h>
using namespace std;

pair<int, int> findLargestAndSmallest(const vector<int>& arr) {
    int largest = arr[0];
    int smallest = arr[0];
    for (int x : arr) {
        largest = max(largest, x);
        smallest = min(smallest, x);
    }
    return {largest, smallest};
}

int main() {
    vector<int> arr = {3, 5, 1, 8, 2};
    auto [largest, smallest] = findLargestAndSmallest(arr);
    cout << "Largest: " << largest << "\n";
    cout << "Smallest: " << smallest << "\n";
    return 0;
}
