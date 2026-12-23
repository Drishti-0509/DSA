class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        int n = s.size();

        for(int i = 0; i < n; i++) {
            mp[s[i]]++;
        }

        int m = mp.size();

        if(m <= k) {
            return 0;
        }

        vector<int> freq;

        for(auto it : mp) {
            freq.push_back(it.second);
        }

        sort(freq.begin(), freq.end());

        int ans = 0;
        int i = 0;

        while(m > k && i < freq.size()) {
            ans += freq[i];
            i++;
            m--;
        }

        return ans;
    }
};