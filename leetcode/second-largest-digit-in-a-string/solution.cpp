class Solution {
public:
    int secondHighest(string s) {
        vector<int> a(10,0);
        for(auto p:s){
            if(p>='0' && p<='9'){
                a[p-'0']++;
            }
        }
        int f=0;
        for(int i=9;i>=0;i--){
            if(a[i]){
                if(f) return i;
                else f=1;
            }
        }
        return -1;
    }
};