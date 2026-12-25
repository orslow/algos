#include <iostream>
#include <utility>
#include <algorithm>
#include <queue>
#include <vector>
#include <functional>

using namespace std;

int main() {
    int n;
    cin >> n;
  
    pair<int, int> r[100000];
    for(int i=0; i<n; i++) {
        cin >> r[i].first >> r[i].second;
    }

    sort(r, r+n);

    priority_queue<int ,vector<int>, greater<int>> back;
    for(int i=0; i<n; i++) {
        if(!back.empty() && back.top() <= r[i].first) {
            back.pop();
        }
        back.push(r[i].second);
    }
    cout << back.size();
}
