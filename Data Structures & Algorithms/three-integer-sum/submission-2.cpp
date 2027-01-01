class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        vector<vector<int>> ans;
        for(int i =0; i < n-2; i++){
            if (i > 0 && nums[i] == nums[i - 1]) {
                continue;
            }
           int j = i+1;
           int k = n-1;
           int target = -nums[i];
           while(j<k){
              if(nums[j] + nums[k] < target){
                j++;
              } else if(nums[j] + nums[k] > target){
                k--;
              } else{

                vector<int> v = {nums[i], nums[j], nums[k]};
                ans.push_back(v);
                j++;
                k--;
                while (j < k && nums[j] == nums[j - 1]) {
                    j++;
                }
              }
           }
        }
        return ans;
    }
};
