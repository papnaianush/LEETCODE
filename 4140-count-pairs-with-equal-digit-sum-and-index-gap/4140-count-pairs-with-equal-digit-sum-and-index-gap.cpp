class Solution {
public:
    long long dig_sum(int n){
        if(n<10)return n;
        return n%10+dig_sum(n/10);
    }
    long long countPairs(vector<int>& nums, int d) {
        map<long long,vector<long long>>mp;
        for(int i=0;i<nums.size();i++){
            mp[dig_sum(nums[i])].push_back(i);
        }
        long long ans=0;
        for(auto &val:mp){
            vector<long long>&cr=val.second;
            for(int i=0;i<cr.size();i++){
                long long idx=cr[i];
                long long crval=idx+d;
                auto it = lower_bound(cr.begin(),cr.end(),crval);
                if(it!=cr.end()){
                    ans+=(cr.end()-it);
                }
            }
        }
        return ans;
    }
};