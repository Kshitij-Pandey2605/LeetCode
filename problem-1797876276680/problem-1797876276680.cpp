// Last updated: 12/21/2026, 11:34:36 PM
1class Solution {
2public:
3    vector<int> numberGame(vector<int>& nums) {
4        
5        sort(nums.begin(),nums.end());
6    for(int i=0;i<nums.size();i++){
7        if(i+1<nums.size()){
8            swap(nums[i],nums[i+1]);
9        }
10        i++;
11    }
12     return nums;
13        
14       }
15};