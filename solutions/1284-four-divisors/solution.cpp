class Solution {
public:
    int sumFourDivisors(vector<int>& nums) {
        int total=0;
        for(int i=0;i<nums.size();i++){
            int sum=0;
            int count=0;
            for(int j=1;j<=nums[i];j++){ //j*J
                if(nums[i]%j==0){
                    sum+=j;
                    count++;
                    // if(j!=nums[i]/j){
                    // sum+=nums[i]/j;
                    // count++;
                // }
                }
                
                if(count>4) break;
            }
            if(count==4){
                total+=sum;
            }
        }
        return total;
    }
};
