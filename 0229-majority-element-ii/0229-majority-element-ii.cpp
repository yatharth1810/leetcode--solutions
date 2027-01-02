class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        set<int> s;
        map<int,int> mp;
        int n = nums.size();
        for(int i=0; i<nums.size(); i++){
            mp[nums[i]]++;
            if(mp[nums[i]] > n/3){
                s.insert(nums[i]);
            }
        }
        vector<int> ans(s.begin(),s.end());

        return ans;
    }
};