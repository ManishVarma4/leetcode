class Solution {
public:
    int minimumBuckets(string ham) {
        int ans=0;
        int lst=-1;
        for(int i=0;i<ham.size();i++){
            if(ham[i]=='H'){
                if(i==0){
                    if(ham[1]=='.'){
                        ans++;
                        lst=1;
                    }
                    else return -1;
                }
                else if(i==ham.size()-1){
                    if(lst==i-1) continue;
                    else if(ham[i-1]=='.') ans++;
                    else return -1;
                }
                else{
                    if(lst==i-1) continue;
                    if(ham[i+1]=='.'){
                        ans++;
                        lst=i+1;
                    }
                    else if(ham[i-1]=='.'){
                        ans++;
                        lst=i-1;
                    }
                    else return -1;
                }
            }
        }
        return ans;
    }
};