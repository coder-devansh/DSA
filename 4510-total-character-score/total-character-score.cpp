class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        map<char,int>mp;
        int ans=0;
        for(int i=0;i<chars.size();i++)mp[chars[i]]=i;
        for(int i=0;i<word.size();i++){
            if(mp.find(word[i])!=mp.end()){
                int index=mp[word[i]];
                if(limits[index]>0){
                    ans++;
                    limits[index]--;
                }
                
            }
        }
        return ans;
        
    }
};