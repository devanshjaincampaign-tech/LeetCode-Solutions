class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long finalans=0;
        for(int i=0;i<n;i++){
            int max_num=nums[i];
            int min_num=nums[i];
            for(int j=i+1;j<n;j++){
                max_num=max(nums[j],max_num);
                min_num=min(nums[j],min_num);
                finalans+=(long long )max_num-min_num;
            }
        }
        return finalans;
    }
};