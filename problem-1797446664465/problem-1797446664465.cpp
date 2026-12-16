// Last updated: 12/17/2026, 12:14:24 AM
1class Solution {
2public:
3    string triangleType(vector<int>& nums) {
4int nums1=nums[0];
5int nums2=nums[1];
6int nums3=nums[2];
7
8if((nums1+nums2)>nums3 && (nums1+nums3)>nums2 && (nums2+nums3)>nums1){
9
10   if(nums1==nums2 && nums2==nums3){
11        return "equilateral";
12    }
13   else if(nums1==nums2 || nums1==nums3 || nums2==nums3){
14        return "isosceles";
15    }
16
17    else{
18        return "scalene";
19    }
20}
21 
22 return "none";
23
24    }
25};