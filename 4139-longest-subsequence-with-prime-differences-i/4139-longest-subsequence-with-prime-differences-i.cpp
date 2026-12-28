class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int k=nums.size();
        return (k/2+(k%2!=0));
    }
        
    
};