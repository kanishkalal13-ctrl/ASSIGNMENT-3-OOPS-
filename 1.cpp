#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    vector<int> arr = {2, 7, 11, 15, -2, 9, 7};
    int target = 9;

    unordered_map<int, int> mp;

    cout << "Pairs whose sum is " << target << " are:\n";

    for (int i = 0; i < arr.size(); i++) {
        int x = arr[i];
        int y = target - x;

        // if y already seen, then x + y = target
        if (mp.find(y) != mp.end()) {
            cout << y << " and " << x << endl;
        }

        // mark x as seen
        mp[x] = 1;
    }

    return 0;
}
