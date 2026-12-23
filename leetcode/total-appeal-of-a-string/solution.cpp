class Solution {
public:
    long long appealSum(string s) {
        vector<int> a(26,-1);
        long long int ans =0;
        for(int i=0;i<s.size();i++){
            int c=s[i]-'a';
            ans+=(long long)(i-a[c])*(s.size()-i);
            a[c]=i;
        }
        return ans;
    }
};