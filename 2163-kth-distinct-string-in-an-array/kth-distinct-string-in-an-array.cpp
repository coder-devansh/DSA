class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
       map<string,int>mp;
       for(auto it:arr)mp[it]++;
       for(auto it:arr){
        if(mp[it]==1){
            if((k-1)==0)return it;
            else k--;
        }
       }
       return "";

        
    }
};