class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        vector<int>starting;
        vector<int>ending;

        for(int i=0;i<intervals.size();i++){
            starting.push_back(intervals[i][0]);
            ending.push_back(intervals[i][1]);
        }

        sort(starting.begin(),starting.end());
        sort(ending.begin(),ending.end());

        int i=0;int count=0; int j=0;
        int maxcount=0;
        while(i<intervals.size()){
            if(starting[i]<=ending[j]){
                count++;
                i=i+1;
            }else{
                count--;
                j=j+1;
            }
            maxcount=max(maxcount,count);
        }

        return maxcount;
    }
};