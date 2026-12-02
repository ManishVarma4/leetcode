class Solution {
public:
    long long interchangeableRectangles(vector<vector<int>>& nums) {
        long long int ans=0;
        map<double,int> mp;

        for(int i=0;i<nums.size();i++){
            mp[double(nums[i][0])/double(nums[i][1])]++;
        }
        for(auto p:mp){
            long long int k=p.second;
            ans+=(k*(k-1))/2;
        }
        return ans;
    }
};