class Solution {
public:
    int countElements(vector<int>& nums) {
        int minn=INT_MAX;
        int maxx=INT_MIN;
        for(int i=0;i<nums.size();i++){
            minn=min(minn,nums[i]);
            maxx=max(maxx,nums[i]);
        }
        int count=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]!=minn && nums[i]!=maxx){
                count++;
            }
        }
        return count;
    } 
};