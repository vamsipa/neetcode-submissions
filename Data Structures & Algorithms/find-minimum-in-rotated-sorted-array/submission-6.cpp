class Solution {
public:


    int findMin(vector<int> &nums) {
        
        int len = nums.size();
        int si = 0, ei = len-1;

        while(si < ei) {
            int mid = si + (ei-si)/2;

            if(mid-1 >= si && nums[mid] < nums[mid-1])
                return nums[mid];

            if(mid+1 <= ei && nums[mid] > nums[mid+1])
                return nums[mid+1];

            if(nums[mid] > nums[ei])
                si = mid+1;
            else 
                ei = mid;                            

        }

        return(nums[si]);
    }
};
