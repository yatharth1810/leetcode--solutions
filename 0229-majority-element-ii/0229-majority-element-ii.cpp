class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> ans;
        map<int,int> mp;
        int n = nums.size();
        for(int i=0; i<nums.size(); i++){
            mp[nums[i]]++;
            if(mp[nums[i]] == n/3+1){ // only inserted when first time the threshold is reached 
                ans.push_back(nums[i]);
                if(ans.size() == 2) break;
            }
        }

        return ans;
    }
};