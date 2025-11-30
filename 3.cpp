#include <iostream>
#include <vector>
#include <unordered_map>
#include <queue>
using namespace std;

int main() {
    vector<int> arr = {1,1,1,2,2,3,3,3,3,4};
    int k = 2;

    unordered_map<int,int> freq;
    for (int x : arr)
        freq[x]++;

    priority_queue<pair<int,int>> pq;

    for (auto &p : freq)
        pq.push({p.second, p.first});

    vector<int> ans;
    while (k-- && !pq.empty()) {
        ans.push_back(pq.top().second);
        pq.pop();
    }

    for (int x : ans)
        cout << x << " ";

    return 0;
}
