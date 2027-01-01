class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int>freq;
        for(int i:nums){
            if(++freq[i]>nums.size()/2){
                return i;
            }
        }

        return -1;
    }
};