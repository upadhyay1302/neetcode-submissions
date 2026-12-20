class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        
        int count1 = 0;
        int candidate1 = NULL;

        int count2 = 0;
        int candidate2 = NULL;

        for(int i = 0; i < nums.size(); i++){

            if(candidate1 == nums[i]){
                count1++;
            }
            else if(candidate2 == nums[i]){
                count2++;
            }
            else if(count1 == 0){
                count1 = 1;
                candidate1 = nums[i];
            }
            else if(count2 == 0){
                count2 = 1;
                candidate2 = nums[i];
            }
            else{
                count1--;
                count2--;
            }
        }

        //verify

        vector<int> ans;
        int freq1 = 0;
        int freq2 = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == candidate1){
                freq1++;
            }
            else if(nums[i] == candidate2){
                freq2++;
            }
        }

        if(freq1 > nums.size()/3){
            ans.push_back(candidate1);
        }
        if(freq2 > nums.size()/3){
            ans.push_back(candidate2);
        }
        return ans;
    }
};