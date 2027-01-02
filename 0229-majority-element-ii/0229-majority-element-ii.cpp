class Solution {
    //moore's voting algo for n/3
public:
    vector<int> majorityElement(vector<int>& nums) {
        int el1 = INT_MIN ,el2 = INT_MIN ,cnt1 = 0,cnt2 = 0;
        vector<int> ans;
        int n = nums.size();
        int threshold = n/3 + 1;
        for(int i = 0; i<n ; i++){
            if(cnt1 == 0 && nums[i] != el2){
                cnt1++;
                el1 = nums[i];
            }
            else if(cnt2 == 0 && nums[i] != el1){
                cnt2++;
                el2 = nums[i];
            }
            else if(nums[i] == el1) cnt1++;
            else if(nums[i] == el2) cnt2++;

            else{
                cnt1--;
                cnt2--;
            }
        }
        cnt1 = 0,cnt2 = 0;
        for(int i = 0; i<n ; i++){
            if(nums[i] == el1) cnt1++;
            if(nums[i] == el2) cnt2++;
        }
        if(cnt1 >= threshold) ans.push_back(el1);
        if(cnt2 >= threshold) ans.push_back(el2);

        return ans;
    }
};