int reverseDegree(char* s) {
    int sum=0;
    int len= strlen(s);
    for (int i=0; i< len; i++){
        int j= s[i]-96;
        int k= 27-j;
        sum= sum+ (k* (i+1));
    }
    return sum;
}