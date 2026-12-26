class Solution {
public:
    int search(vector<int>& nums, int target) {
        int len = nums.size();
        int si=0, ei = len-1;

        while(si<=ei) {
            int mid = si + (ei-si)/2;

            if(target == nums[mid])
                return mid;
            else if(nums[si] <= nums[mid] ) {  // left is sorted
                if( target >= nums[si] && target < nums[mid]) 
                    ei = mid-1;
                else 
                    si = mid+1;
            } else { //right is sorted
                if(target > nums[mid] && target <= nums[ei])
                    si = mid+1;
                else 
                    ei = mid-1;
            } 
        }

        return -1;
    }
};
