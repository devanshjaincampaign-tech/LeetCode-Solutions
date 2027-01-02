class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n=nums.size();
        if(n<=1)return;

        int pivot=n-2;

        while(pivot>=0 && nums[pivot]>=nums[pivot+1]){
            pivot--;
        }
        if(pivot<0){
            sort(nums.begin(),nums.end());
            return;
        }

        int successor=pivot+1;

        for(int i=successor;i<n;i++){
            if(nums[i]>nums[pivot] && nums[i]<=nums[successor]){
                successor=i;
            }
        }

        swap(nums[pivot],nums[successor]);
        sort(nums.begin()+pivot+1,nums.end());
    }
};

/*
BRUTE FORCE APPROACH

class Solution {
private:
    void generatepermutations(vector<int>&nums, vector<bool>&used , vector<vector<int>>&permutations,  vector<int>&current){
        int n=nums.size();
        if(current.size()==n){
            permutations.push_back(current);
            return;
        }

        for(int i=0;i<n;i++){
            if(used[i]){
                continue;
            }

            used[i]=true;
            current.push_back(nums[i]);
            generatepermutations(nums,used,permutations,current);
            current.pop_back();
            used[i]=false;
        }
    }
public:
    void nextPermutation(vector<int>& nums) {
        int n=nums.size();
        vector<int>current;
        vector<int>original=nums;
        vector<bool>used(n,false);
        vector<vector<int>>permutations;

        generatepermutations(nums,used,permutations,current);
        sort(permutations.begin(),permutations.end());
        for(int i=0;i<permutations.size();i++){
            if(permutations[i]>original){
                nums=permutations[i];
                return;
            }
        }
        nums=permutations[0];
    }
};
*/