class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int freq[101]={0};
        for(int i=0;i<bulbs.size();i++){
             freq[bulbs[i]]++;
        }
        vector<int> ans;
        for(int i=0;i<101;i++){
            if(freq[i]%2)  ans.push_back(i);
        }
        
        return  ans;
    }
};