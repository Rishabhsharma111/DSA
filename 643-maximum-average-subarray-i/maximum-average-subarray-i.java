class Solution {
    public double findMaxAverage(int[] nums, int k) {

        double avg = Double.NEGATIVE_INFINITY;
        
       double sum=0;

        for(int i=0;i<k;i++){

            sum+=nums[i];
            
        }
        avg=Math.max(avg,sum/k);

        int i=0;
        
        int j=k;

        while(j<nums.length){

            sum+=nums[j]-nums[i];

         avg=Math.max(avg,sum/k);

            i++;
            j++;

        }

        return avg;


        
    }
}