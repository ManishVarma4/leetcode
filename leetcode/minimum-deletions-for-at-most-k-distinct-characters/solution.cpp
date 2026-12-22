class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int> ch;
        for(auto p: s) ch[p]++;
        map<int,int> mp;
        int c=0;
        for(auto p:ch){
            c++;
            mp[p.second]++;
        }
        int ans=0;
        for(auto p: mp){
            cout<<p.first<<" "<<p.second<<endl;
            for(int i=0;i<p.second;i++){
                if(c<=k) return ans;
                c--;
                ans+=p.first;
            }
        }
        return ans;
    }
};