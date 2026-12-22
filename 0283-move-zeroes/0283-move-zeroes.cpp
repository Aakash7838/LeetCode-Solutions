class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int nonZ = 0;

        for(int i = 0; i < nums.size(); i++){
            if(nums[i] != 0){
                int temp = nums[nonZ];
                nums[nonZ] = nums[i];
                nums[i] = temp;
                nonZ++;
            }
        }
    }
};