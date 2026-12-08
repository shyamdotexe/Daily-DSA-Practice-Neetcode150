class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> final;
        sort(nums.begin(), nums.end());
        for(int i = 0; i < nums.size()-2; i++){
            if(i > 0 && nums[i] == nums[i-1])
            continue;

            int left = i + 1;
            int right  = nums.size()-1;

            while(left < right){
                int sum = nums[left] + nums[right] + nums[i];
                
                if(sum == 0)
                {
                    final.push_back({nums[left], nums[right], nums[i]});
                    left++;
                     while (nums[left] == nums[left-1] && left < right) {
                        left++;
                    }
                }

                else if(sum > 0){
                    right--;
                }

                else{
                    left++;
                }

            }
        }
        return final;
    }
};