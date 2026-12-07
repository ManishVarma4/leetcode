class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> a=nums;
        sort(a.begin(),a.end());
        map<int,int> mp;
        for(int i=a.size()-1;i>=0;i--) mp[a[i]]=i;
        for(int i=0;i<nums.size();i++){
            nums[i]=mp[nums[i]];
        }
        return nums;
    }
};