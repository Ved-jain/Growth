class Solution {
public:

    long long sumMin(vector<int>& nums){

        int n = nums.size();

        vector<int> left(n), right(n);
        stack<int> st;

        // Previous Smaller
        for(int i = 0; i < n; i++){

            while(!st.empty() && nums[st.top()] > nums[i]){
                st.pop();
            }

            left[i] = st.empty() ? -1 : st.top();

            st.push(i);
        }

        while(!st.empty()) st.pop();

        // Next Smaller
        for(int i = n - 1; i >= 0; i--){

            while(!st.empty() && nums[st.top()] >= nums[i]){
                st.pop();
            }

            right[i] = st.empty() ? n : st.top();

            st.push(i);
        }

        long long ans = 0;

        for(int i = 0; i < n; i++){

            long long leftCnt = i - left[i];
            long long rightCnt = right[i] - i;

            ans += 1LL * nums[i] * leftCnt * rightCnt;
        }

        return ans;
    }

    long long sumMax(vector<int>& nums){

        int n = nums.size();

        vector<int> left(n), right(n);
        stack<int> st;

        // Previous Greater
        for(int i = 0; i < n; i++){

            while(!st.empty() && nums[st.top()] < nums[i]){
                st.pop();
            }

            left[i] = st.empty() ? -1 : st.top();

            st.push(i);
        }

        while(!st.empty()) st.pop();

        // Next Greater
        for(int i = n - 1; i >= 0; i--){

            while(!st.empty() && nums[st.top()] <= nums[i]){
                st.pop();
            }

            right[i] = st.empty() ? n : st.top();

            st.push(i);
        }

        long long ans = 0;

        for(int i = 0; i < n; i++){

            long long leftCnt = i - left[i];
            long long rightCnt = right[i] - i;

            ans += 1LL * nums[i] * leftCnt * rightCnt;
        }

        return ans;
    }

    long long subArrayRanges(vector<int>& nums) {

        return sumMax(nums) - sumMin(nums);
    }
};