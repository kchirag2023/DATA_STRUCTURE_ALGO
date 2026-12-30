// Pushed: 2026-12-30 05:00:00 UTC
// Difficulty: Easy
// Runtime: 52 ms
// Memory: 18.4 MB

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
         unordered_map<string, int> mp;

        for (auto s : arr) {
            mp[s]++;
        }
        for (auto s : mp) {
            cout<<s.first<<endl;
        }

        for (auto s : arr) {
            if (mp[s] == 1) {
                k--;
                if (k == 0) {
                    return s;
                }
            }
        }

        return "";

        
    }
};