class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 0);
        int ansSize = 0;
        
        int i = 0; 

        while(i < n){
            int currPos = nums[i]-1;

            if (nums[i] != nums[currPos]){
                int temp = nums[currPos];
                nums[currPos] = nums[i];
                nums[i] = temp;
            }else{
                i++;
            }
        }

        for(int j = 0; j < n; j++){
            if(nums[j] != j + 1){
                ans[ansSize] = j+1;
                ansSize++;
            }
        }

        ans.resize(ansSize);
        return ans;
    }
};