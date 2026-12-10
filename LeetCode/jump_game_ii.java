// Jump Game II [Medium]
// https://leetcode.com/problems/jump-game-ii/

class Solution {
    public int jump(int[] nums) {
        int maxReach =0;
        int j = 0;
        int currentEnd= 0;
        for(int i =0; i< nums.length -1; i++){
            maxReach = Math.max(maxReach, nums[i]+ i);

            if(i == currentEnd){
                j++;
                currentEnd = maxReach;
            }

        }
        return j;
    }
}