class Solution {
public:
    bool checkRecord(string s) {
        int a=0;
        char c='M';
        char r='M';
        for(auto p:s){
            if(p=='A') a++;
            if(a>1) return 0;
            if(p=='L'){
                if(p==r && r==c) return 0;
            }
            c=r;
            r=p;
        }
        return 1;
    }
};