class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int happyCustomers=0;
        for(int i=0;i<customers.size();i++){
            if(grumpy[i]==0){
                happyCustomers+=customers[i];
            }
        }

        int windowsum=0;

        for(int i=0;i<minutes;i++){
            if(grumpy[i]==1){
                windowsum+=customers[i];
            }
        }
      
        int left =0;
        int right=minutes;
        int maxN = windowsum;




        while(right<customers.size()){
            if(grumpy[right]==1){
                windowsum+=customers[right];
            }
            if(grumpy[left]==1){
                windowsum-=customers[left];
            }

            maxN=max(maxN,windowsum);
            left++;
            right++;
        }

        return maxN+happyCustomers;

        
        // int happyCustomers = 0;
        // int currentExtra = 0;
        // int maxExtra = 0;

        // for (int i = 0; i < customers.size(); i++) {
        //     // 1. Jo pehle se khush hain (grumpy[i] == 0)
        //     if (grumpy[i] == 0) {
        //         happyCustomers += customers[i];
        //     } 
        //     // 2. Jo grumpy hain, unhe current window mein jodo
        //     else {
        //         currentExtra += customers[i];
        //     }

        //     // 3. Jab window size 'minutes' se bada ho jaye, purana left element hatao
        //     if (i >= minutes && grumpy[i - minutes] == 1) {
        //         currentExtra -= customers[i - minutes];
        //     }

        //     // 4. Har step par maximum extra customers track karo
        //     maxExtra = max(maxExtra, currentExtra);
        // }

        // return happyCustomers + maxExtra;
    


    }
};