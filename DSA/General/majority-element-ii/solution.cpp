class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {

        vector<int> ans;
        int n = nums.size();

        for(int i = 0; i < n; i++)
        {
            int count = 0;

            // Avoid checking duplicate elements
            bool visited = false;

            for(int j = 0; j < i; j++)
            {
                if(nums[i] == nums[j])
                {
                    visited = true;
                    break;
                }
            }

            if(visited)
                continue;

            for(int j = 0; j < n; j++)
            {
                if(nums[i] == nums[j])
                {
                    count++;
                }
            }

            if(count > n/3)
            {
                ans.push_back(nums[i]);
            }
        }

        return ans;
    }
};