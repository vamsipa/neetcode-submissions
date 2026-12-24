class Solution {
public:

    int biSearch(std::vector<int>& nums, int tgt, int si, int ei) {

        while(si <= ei) {
            int mi = si + (ei-si)/2;

            if(nums[mi] == tgt)
                return mi;
            else if(tgt < nums[mi] )
                ei = mi-1;
            else
                si = mi+1;
        }

        return -1;
    }

    int search(vector<int>& nums, int target) {
        int len = nums.size();

        return(biSearch(nums, target, 0, len-1));        
    }
};
