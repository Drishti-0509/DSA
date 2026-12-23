class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;

        for(char ch : s) {
            mp[ch]++;
        }

        int m = mp.size();

        if(m <= k) return 0;

        vector<int> freq;

        for(auto it : mp) {
            freq.push_back(it.second);
        }

        sort(freq.begin(), freq.end());

        int ans = 0, i = 0;

        while(m > k) {
            ans += freq[i];
            i++;
            m--;
        }

        return ans;
    }
};