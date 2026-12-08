class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<long long int > a(nums.begin(),nums.end());

        for(int i=1;i<a.size();i++) a[i]+=a[i-1];

        int n=a.size();
        long long int mini=LLONG_MAX;
        int ans=0;

        for(int i=0;i<n;i++){
            long long int left=a[i]/(i+1);
            long long int right=0;

            if(i!=n-1){
                right=(a[n-1]-a[i])/(n-i-1);
            }

            long long int k=abs(left-right);

            if(k<mini){
                mini=k;
                ans=i;
            }
        }

        return ans;
    }
};