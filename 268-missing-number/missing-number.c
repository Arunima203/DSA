int missingNumber(int* nums, int numsSize) {
    for(int j=0;j<=numsSize;j++) {
        int found=0;
        for(int i=0;i<numsSize;i++) {
            if(nums[i]==j) {
                found = 1;
                break;
            }

        
        }
     if (found==0) 
       return j;
    }

    return -1;
}