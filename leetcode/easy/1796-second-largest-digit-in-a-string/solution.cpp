class Solution {
public:
    int secondHighest(string s) {
        int l=INT_MIN;
        int sl=INT_MIN;
        for(int i=0;i<s.size();i++){
           if(isdigit(s[i])){
             int num=s[i]-'0' ;

             if(num>l){
                sl=l;
                l=num;
             }
             else if(num > sl  && num<l){
                sl=num;
             }
           }
        }
        if(sl==INT_MIN)   return -1;
        return sl;
    }
};