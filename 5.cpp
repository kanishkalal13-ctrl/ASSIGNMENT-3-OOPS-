#include <iostream>
#include <vector>
#include <deque>
using namespace std;

int main() {
    vector<int> arr = {1,3,-1,-3,5,3,6,7};
    int k = 3;

    deque<int> dq;
    vector<int> ans;

    for (int i = 0; i < k; i++) {
        while (!dq.empty() && arr[i] >= arr[dq.back()])
            dq.pop_back();
        dq.push_back(i);
    }

    for (int i = k; i < arr.size(); i++) {
        ans.push_back(arr[dq.front()]);

        while (!dq.empty() && dq.front() <= i - k)
            dq.pop_front();

        while (!dq.empty() && arr[i] >= arr[dq.back()])
            dq.pop_back();

        dq.push_back(i);
    }

    ans.push_back(arr[dq.front()]);

    for (int x : ans)
        cout << x << " ";

    return 0;
}
