class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int cnt = 0;
        unordered_set<int> st;
        for (int i = 0; i < nums.size(); i++) {
            if (st.find(nums[i]) == st.end())
                st.insert(nums[i]);
            else
                cnt++;
        }
        return cnt;
    }
};