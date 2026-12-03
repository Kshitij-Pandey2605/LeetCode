// Last updated: 12/3/2026, 3:54:06 PM
1/** 
2 * Forward declaration of guess API.
3 * @param  num   your guess
4 * @return 	     -1 if num is higher than the picked number
5 *			      1 if num is lower than the picked number
6 *               otherwise return 0
7 * int guess(int num);
8 */
9
10class Solution {
11public:
12    int guessNumber(int n) {
13        
14        if(guess(n)==0)return n;
15
16        int low=1;
17        int high=n;
18        while(low<=high){
19            int mid=low+(high-low)/2;
20
21            if(guess(mid)==0){
22                return mid;
23            }
24            else if(guess(mid)==1){
25                low=mid+1;
26            }
27            else{
28                high=mid-1;
29            }
30        }
31        return 0;
32    }
33};