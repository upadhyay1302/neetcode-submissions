class Solution {
public:
    int pivot(vector<int>&nums){
        int start = 0;
        int end = nums.size() - 1;

        int ans = 0;

        while(start <= end){

            if(start == end) return start;

            int mid = (start + end)/2;

            if( mid + 1 < nums.size() && nums[mid] > nums[mid + 1]){
                return mid;
            }

            if( mid - 1 >= 0 && nums[mid] < nums[mid - 1]){
                return mid - 1;
            }

            if(nums[start] > nums[mid]){
                end = mid - 1;
            }
            else{
                start = mid + 1;
            }
        }
        return -1;
    }
    int findMin(vector<int> &nums) {
        
        if(nums.size() ==1) return nums[0];
        if(nums[0] < nums.back()){
            return nums[0];
        }


        int pivotIndex = pivot(nums);

        return nums[pivotIndex + 1];
    }
};

/**

[1,2,3,4,5,6] k = 4
 =>

[3,4,5,6,1,2]

1. Brute force - iterate through the array and scan each element and find the minimum, 
    - maintian a ans variable and each time we arrive at an element we comapre and store
    O(N) N = size of the input array

2. Becuase the array is sorted

    [3,4,5,6,1,2] 

    pivot Index
**/