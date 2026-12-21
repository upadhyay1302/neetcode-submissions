class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {

        if(nums.size() == 0 || nums.size() == 1) return false;

        unordered_set<int> st;
        
        for(int i = 0; i < k + 1; i++){

            int curr = nums[i];

            if(st.find(curr) != st.end()){
                return true;
            }
            else{
                st.insert(curr);
            }
        }

        for(int i = k + 1; i < nums.size(); i++){

            int toAdd = nums[i];
            int toRemove = nums[i - (k+1)];

            cout << i - k - 1 << endl;
            cout << i << endl;

            st.erase(toRemove);


            if(st.find(toAdd) != st.end()){
                return true;
            }
            else{
                st.insert(toAdd);
            }
        }
        return false;
    }
};

/**

nums = [1,2,3,4,5,2,3,2], k = 3
        0 1 2 3 4 5 6 7

window size = k + 1

static/constant window size

try and find duplciaties in within that window size

1. for loop across k + 1 size
2. second for loop from k + 2 to nums.size()
    - add the k + 2 th element 
    - remove the k + 2 (i) - k + 1 + 1 =


**/