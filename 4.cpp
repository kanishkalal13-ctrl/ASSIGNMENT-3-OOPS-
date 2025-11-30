#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main() {
    vector<int> arr = {4, 5, 2, 25};
    int n = arr.size();
    vector<int> nge(n);
    stack<int> st;

    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && st.top() <= arr[i])
            st.pop();
        if (st.empty()) nge[i] = -1;
        else nge[i] = st.top();
        st.push(arr[i]);
    }

    for (int x : nge)
        cout << x << " ";

    return 0;
}
