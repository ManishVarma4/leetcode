class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        map<int,int> mp,pm;
        for(auto p:arr) mp[p]++;

        vector<vector<int>> a;
        for(auto p:mp){
            pm[p.second]++;
        }

        for(auto p:pm){
            a.push_back({p.first,p.second});
        }

        sort(a.begin(),a.end());

        int ans=mp.size();

        for(auto p:a){
            int cnt=min(p[1],k/p[0]);
            ans-=cnt;
            k-=(cnt*p[0]);

            if(cnt<p[1]) break;
        }

        return ans;
    }
};