// class Solution {
// public:
//     vector<int> sortArrayByParityII(vector<int>& nums) {
//         int l=0;
//         int r=nums.size()-1;
//         while(l<r){
//             if(l%2==0){
//                 if(nums[l]%2==0){
//                     l++;
//                 }
//                 else if(nums[l]%2!=0 && nums[r]%2==0){
//                     swap(nums[l],nums[r]);
//                     l++;
//                     r--;
//                 }
//                 else{
//                     r--;
//                 }
//             }
//             else{
//                 if(nums[l]%2!=0){
//                     l++;
//                 }
//                 else if(nums[l]%2==0 && nums[r]%2!=0){
//                     swap(nums[l],nums[r]);
//                     l++;
//                     r--;
//                 }
//                 else{
//                     r--;
//                 }
//             }
//         }
//         return nums;
//     }
// };
class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {

        int even = 0;
        int odd = 1;

        while(even < nums.size() && odd < nums.size()) {

            if(nums[even] % 2 == 0) {
                even += 2;
            }
            else if(nums[odd] % 2 != 0) {
                odd += 2;
            }
            else {
                swap(nums[even], nums[odd]);
                even += 2;
                odd += 2;
            }
        }

        return nums;
    }
};