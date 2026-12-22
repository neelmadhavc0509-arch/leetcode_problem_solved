class Solution {
public:
    int minDeletion(string s, int k) {
         int f[26]={0} ;;
        for(int i=0;i<s.size();i++){
            f[s[i]-'a']++;
        }
        int cnt=0;
        for(int i=0;i<26;i++){
            if(f[i]!=0) cnt++;
        }
        sort(f,f+26);
        int ans=0;
        for(int i=0;i<26;i++){
           if(cnt<=k) break;
           if(f[i]!=0){
           ans+= f[i];
           cnt--;
           }
        }
        return ans;
    }
};