class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int,int> mp;
        for(int i=0;i<nums.size();i++) mp[nums[i]]=i;
        for(auto p:operations){
            int i=p[0];
            int j=mp[p[0]];
            mp.erase(p[0]);
            mp[p[1]]=j;
        }
        for(auto p:mp){
            nums[p.second]=p.first;
        } 
        return nums;
    }
};