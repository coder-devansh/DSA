class Solution {
public:
long long find(int i,vector<int>&vec,int count,int k){
    if(count==k)return 0;
    if(i==vec.size())return INT_MAX;
    long long left=vec[i]+find(i+1,vec,count-1,k);
    long long right=find(i+1,vec,count,k);
    return min(left,right);

}
    int minDeletion(string s, int k) {
        map<int,int>mp;
        for(auto it:s)mp[it]++;
        vector<int>vec;
        for(auto it:mp){
            vec.push_back(it.second);
        }
        if(vec.size()<=k)return 0;
        return find(0,vec,vec.size(),k);
       

        
        
    }
};