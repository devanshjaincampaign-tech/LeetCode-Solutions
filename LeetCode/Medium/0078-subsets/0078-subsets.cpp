class Solution {
private:
    void backtrack(int ind, int n, vector<int>&nums,vector<int>&curr, vector<vector<int>>&finalans){
        if(ind==n){
            finalans.push_back(curr);
            return;
        }

        curr.push_back(nums[ind]);
        backtrack(ind+1,n,nums,curr,finalans);
        curr.pop_back();
        backtrack(ind+1,n,nums,curr,finalans);
    }
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>curr;
        vector<vector<int>>finalans;
        int n=nums.size();
        backtrack(0,n,nums,curr,finalans);
        return finalans;
    }
};