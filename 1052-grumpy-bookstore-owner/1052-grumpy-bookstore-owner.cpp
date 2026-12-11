class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        // int happyCustomers=0;
        // for(int i=0;i<customers.size();i++){
        //     if(grumpy[i]==1){
        //         happyCustomers+=customers[i];
        //     }
        // }
        // int left =0;
        // int right=2;
        // int maxN = INT_MIN;

        // while(right<customers.size()){
        //     for(int i=left;i<=right;i++){
        //         if(grumpy[i]==1){
        //             maxN=max(maxN,customers[i]);
        //         }
        //     }
        // }

        // return maxN+happyCustomers;

        
        int happyCustomers = 0;
        int currentExtra = 0;
        int maxExtra = 0;

        for (int i = 0; i < customers.size(); i++) {
            // 1. Jo pehle se khush hain (grumpy[i] == 0)
            if (grumpy[i] == 0) {
                happyCustomers += customers[i];
            } 
            // 2. Jo grumpy hain, unhe current window mein jodo
            else {
                currentExtra += customers[i];
            }

            // 3. Jab window size 'minutes' se bada ho jaye, purana left element hatao
            if (i >= minutes && grumpy[i - minutes] == 1) {
                currentExtra -= customers[i - minutes];
            }

            // 4. Har step par maximum extra customers track karo
            maxExtra = max(maxExtra, currentExtra);
        }

        return happyCustomers + maxExtra;
    


    }
};