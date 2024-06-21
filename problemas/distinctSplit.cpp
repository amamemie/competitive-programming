#include <bits/stdc++.h>
using namespace std;

int main(){
  #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        // Prefix and suffix sets to store distinct characters
        set<char> prefix_set;
        set<char> suffix_set;
        
        vector<int> prefix_count(n, 0);
        vector<int> suffix_count(n, 0);

        // Calculate prefix distinct counts
        for (int i = 0; i < n; ++i) {
            prefix_set.insert(s[i]);
            prefix_count[i] = prefix_set.size();
        }

        // Calculate suffix distinct counts
        for (int i = n - 1; i >= 0; --i) {
            suffix_set.insert(s[i]);
            suffix_count[i] = suffix_set.size();
        }

        int max_distinct = 0;

        // Calculate the maximum possible f(a) + f(b)
        for (int i = 0; i < n - 1; ++i) {
            max_distinct = max(max_distinct, prefix_count[i] + suffix_count[i + 1]);
        }

        cout << max_distinct << '\n';
    }
  return 0;
}