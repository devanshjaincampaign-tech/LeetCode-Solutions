class Solution {
private:
    void print(int ind, int n, vector<int>&nums, vector<int>&curr, vector<vector<int>>&finalans){
        if(ind==n){
            finalans.push_back(curr);
            return;
        }

        curr.push_back(nums[ind]);
        print(ind+1,n,nums,curr,finalans);
        curr.pop_back();

        while(ind+1<n && nums[ind]==nums[ind+1]){
            ind++;
        }
        print(ind+1,n,nums,curr,finalans);
    }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        vector<int>curr;
        vector<vector<int>>finalans;
        print(0,n,nums,curr,finalans);
        return finalans;
    }
};