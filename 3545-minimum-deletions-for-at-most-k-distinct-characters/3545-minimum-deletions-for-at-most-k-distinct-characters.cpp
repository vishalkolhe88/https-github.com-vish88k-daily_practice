class Solution {
public:
    //     int minDeletion(string s, int k) {
    //         int n = s.size();
    //         unordered_map<char, int> mp;
    //         for (int i = 0; i < n; i++) {
    //             mp[s[i]]++;
    //         }
    //         if (mp.size() <=k) {
    //             return 0;
    //         }
    //         int x = mp.size() - k; // total x charcter required to delete
    //         priority_queue<int, vector<int>,greater<int>> pq;
    //         for (auto it : mp) {
    //             pq.push(it.second);
    //         }
    //         int ans = 0;
    //         for (int i = 0; i < x; i++) {
    //             ans = ans + pq.top();
    //             pq.pop();
    //         }
    //         return ans;
    //     }
    // };
    int minDeletion(string s, int k) {
        int n = s.size();
        unordered_map<char, int> mp;
        for (int i = 0; i < n; i++) {
            mp[s[i]]++;
        }
        if (mp.size() <= k) {
            return 0;
        }
        int x = mp.size();

        int ans = 0;
        while (x > k) {
            char smallestchar;
            int mini = INT_MAX;
            for (auto it : mp) {
                if (it.second > 0 && it.second < mini) {
                    smallestchar = it.first;
                    mini = it.second;
                }
            }
            ans = ans + mini;
            mp.erase(smallestchar);
            x--;
        }

        return ans;
    }
};
