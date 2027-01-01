class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        unordered_map<int,int>freq;
        vector<int>finalans;
        for(int i:nums){
            ++freq[i];
        }
        for(const auto& [val,count]: freq){
            if(count>nums.size()/3){
                finalans.push_back(val);
            }
        }
        return finalans;
    }
};