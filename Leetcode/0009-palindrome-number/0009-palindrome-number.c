bool isPalindrome(int x) {
    long k = 0,sum = 0;
    if (x < 0){
        return 0;
    }
    for(int i = x; i != 0 ; i = i/10){
        k = i%10;
        sum = sum*10 + k;
    }
    if(x == sum){
        return 1;
    }else return 0;

}