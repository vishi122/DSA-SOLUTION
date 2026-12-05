class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map <int , int> freq;
        for(int i=0; i<arr.size();i++){
            freq[arr[i]]++;
        }
        unordered_set<int> st;
        for(auto num : freq){
            if(st.find(num.second)!=st.end()){
                return false;
            }
            st.insert(num.second);
        }
        return true;
    }
};
// Sort the input array arr to group identical elements together.
// Traverse the sorted array, counting occurrences of each element.
// Store the counts in a separate vector v.
// Sort the vector v to make it easier to check for duplicates.
// Iterate through v and check if adjacent elements are equal. If so, return false.
// If the loop completes, it means all counts are unique, and the function returns true