class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n;  // circular optimization

        vector<int> temp(n);

        for(int i = 0; i < n; i++) {
            temp[(i + k) % n] = nums[i];  // new position calculate
        }

        // copy back to original array
        for(int i = 0; i < n; i++) {
            nums[i] = temp[i];
        }
    }
};