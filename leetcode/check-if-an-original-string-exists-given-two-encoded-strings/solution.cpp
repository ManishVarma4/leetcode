class Solution {
public:
    unordered_map<long long, bool> memo;
    bool dfs(const string& s1,const string& s2,int i,int j,int diff){
        int m=s1.size();
        int n=s2.size();
        if(i==m && j== n) return diff ==0;
        long long key = ((long long)i<<32)|((long long)j<<16)|(uint16_t)(diff +1000);
        if(auto it = memo.find(key); it != memo.end()) return it->second;
        bool ans = 0;
        if(i<m && isdigit(s1[i])){
            int val = 0;
            for(int k =i;k<m&&k<i+3 && isdigit(s1[k]);k++){
                val = val*10+(s1[k]-'0');
                if(dfs(s1,s2,k+1,j,diff+val)){
                    ans=1;
                    break;
                }
            }
        }
        else if(j<n && isdigit(s2[j])){
            int val=0;
            for(int k=j;k<n&&k<j+3&&isdigit(s2[k]);k++){
                val = val*10 +(s2[k]-'0');
                if(dfs(s1,s2,i,k+1,diff-val)){
                    ans=1;
                    break;
                }
            }
        }
        else if(diff<0){
            ans=i<m && dfs(s1,s2,i+1,j,diff+1);
        }
        else if(diff>0){
            ans =j<n && dfs(s1,s2,i,j+1,diff-1);
        }
        else{
            ans=i<m && j<n && s1[i]==s2[j]&&dfs(s1,s2,i+1,j+1,0);
        }
        return memo[key]=ans;
    }
    bool possiblyEquals(string s1, string s2) {
        return dfs(s1,s2,0,0,0);
    }
};