bool isSameAfterReversals(int num) {
    int original=num;
    int rev=0;
    int rem;
    while(num!=0) {
        rem=num%10;
        if(rev>INT_MAX/10||rev==INT_MAX/10 && rem>7) {
            return 0;
        }
        if(rev<INT_MIN/10||rev==INT_MIN/10 && rem<-8) {
            return 0;
        }
        rev=rev*10+rem;
        num=num/10;
    }
    int reverse1= rev;
    int rev2=0;
    while(reverse1!=0) {
        rem=reverse1%10;
        if(rev2>INT_MAX/10||rev2==INT_MAX/10 && rem>7) {
            return 0;
        }
        if(rev2<INT_MIN/10||rev2==INT_MIN/10 && rem<-8) {
            return 0;
        }
        rev2=rev2*10+rem;
        reverse1=reverse1/10;
    }
    return rev2==original;
    
}