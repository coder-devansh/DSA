class Solution {
public:
    int maximumUniqueSubarray(vector<int>& s) {
        long long sum=0;
        map<int,int>mp;
        int left=0;
        int right=0;
        long long ans=0;
        while(right<s.size()){
            mp[s[right]]++;
            sum+=s[right];
            while(mp[s[right]]>1 && left<right){
                mp[s[left]]--;
                sum-=s[left];
                left++;
                if(mp[s[left]]==0)mp.erase(s[left]);
            
            }
            ans=max(ans,sum);
            right++;
        }return ans;
    }
        
    
};