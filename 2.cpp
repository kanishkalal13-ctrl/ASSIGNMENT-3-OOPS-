#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<pair<int,int>> intervals = {{1,3},{2,6},{8,10},{15,18}};
    sort(intervals.begin(), intervals.end());

    vector<pair<int,int>> ans;
    ans.push_back(intervals[0]);

    for (int i = 1; i < intervals.size(); i++) {
        if (intervals[i].first <= ans.back().second) {
            ans.back().second = max(ans.back().second, intervals[i].second);
        } else {
            ans.push_back(intervals[i]);
        }
    }

    for (auto &p : ans)
        cout << p.first << " " << p.second << endl;

    return 0;
}
