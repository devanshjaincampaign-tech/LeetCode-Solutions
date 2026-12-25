class Solution {
private:
    void backtrack(int ind, int target, vector<int>&candidates, vector<int>&curr, vector<vector<int>>&finalans){
        if(target==0){
            finalans.push_back(curr);
            return;
        }

        if(ind==candidates.size())return;

        if(candidates[ind]<=target){
            curr.push_back(candidates[ind]);
            backtrack(ind,target-candidates[ind],candidates,curr,finalans);
            curr.pop_back();
        }else{}
        
        backtrack(ind+1,target,candidates,curr,finalans);
    }
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int>curr;
        vector<vector<int>>finalans;

        backtrack(0,target,candidates,curr,finalans);
        return finalans;
    }
};