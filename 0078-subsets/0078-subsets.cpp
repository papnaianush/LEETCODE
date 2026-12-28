class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans;
        int i=0;
        int k = (1<<nums.size())-1;
        while(i<=k){
            vector<int>cr;
            int pow=1;int t=0;
            while(pow<=(k)){
                if(pow&i){
                    cr.push_back(nums[t]);
                }t++;pow*=2;
            }ans.push_back(cr);
            i++;
        }
        return ans;
    }
};