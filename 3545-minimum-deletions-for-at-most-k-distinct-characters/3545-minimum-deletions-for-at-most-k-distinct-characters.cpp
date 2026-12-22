class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        unordered_map<int, int> mp;
        for (int i = 0; i < n; i++) {
            mp[s[i]]++;
        }
        if (mp.size() < k) {
            return 0;
        }
        int x = mp.size() - k; // total x charcter required to delete
        priority_queue<int, vector<int>,greater<int>> pq;
        for (auto it : mp) {
            pq.push(it.second);
        }
        int ans = 0;
        for (int i = 0; i < x; i++) {
            ans = ans + pq.top();
            pq.pop();
        }
        return ans;
    }
};
