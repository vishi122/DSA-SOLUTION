class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        // int right=0;
        int left=0;
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }
        int right=sum;
        for(int i=0;i<nums.size();i++){
            right=right-nums[i];
            if(left==right){
                return i;
            }
            left+=nums[i];
        }
        return -1;
        
    }
};