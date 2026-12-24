class Solution {
    public:
        int maxArea(vector<int>& height) {
                int right = height.size() - 1, left = 0;
                        int maxArea = -1;
                                while(left < right){
                                            if((min(height[left], height[right])*(right-left)) > maxArea){
                                                            maxArea = (min(height[left], height[right])*(right-left));
                                                                        }
                                                                                    if(height[left] < height[right])
                                                                                                    left++;
                                                                                                                else
                                                                                                                                right--;
                                                                                                                                        }
                                                                                                                                                return maxArea;
                                                                                                                                                    }
                                                                                                                                                    };
