class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        map<char,int>mp;
        int left=0;
        int right=0;
        int ans=0;
        while(right<s.size()){
            mp[s[right]]++;
            while(mp[s[right]]>1 && left<right){
                mp[s[left]]--;
                left++;
                if(mp[s[left]]==0)mp.erase(s[left]);
            
            }
            ans=max(ans,right-left+1);
            right++;
        }
        return ans;
        
        
        
    }
};