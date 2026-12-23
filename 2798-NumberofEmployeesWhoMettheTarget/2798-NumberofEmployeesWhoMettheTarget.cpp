// Last updated: 12/24/2026, 1:17:39 AM
1class Solution {
2public:
3    int numberOfEmployeesWhoMetTarget(vector<int>& hours, int target) {
4
5        int count=0;
6        
7        for(int i=0;i<hours.size();i++){
8            if(hours[i]>=target){
9                count++;
10            }
11        }
12        return count;
13    }
14};