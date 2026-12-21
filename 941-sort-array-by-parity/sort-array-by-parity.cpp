class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int l=0;
        int r=nums.size()-1;
        // sort(nums.begin(),nums.end());
        while(l<r){
            if(nums[l]%2!=0 && nums[r]%2==0){
                swap(nums[l],nums[r]);
                l++;
                r--;
            }
            else if(nums[l]%2==0){
                l++;
            }
            else{
                // l++;
                r--;
            }
        }
        return nums;
    }
};