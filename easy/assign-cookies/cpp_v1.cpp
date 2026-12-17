// Pushed: 2026-12-17 05:32:28 UTC
// Difficulty: Easy
// Runtime: 7 ms
// Memory: 44.6 MB

class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(s.begin(),s.end());
        sort(g.begin(),g.end());
        int i=0;
        int j=0;
        int m=s.size();
        int n=g.size();
        int ans=0;
        while(i<m && j<n){
            if(s[i]>=g[j]){
                ans++;
                j++;
                i++;
            }
            else{
                i++;
            }
        }
        return ans;
        
    }
};