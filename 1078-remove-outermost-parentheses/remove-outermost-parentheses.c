char* removeOuterParentheses(char* s) {
    int length= strlen(s);
    int c1=0;
    char* result =(char*) malloc (sizeof(char)* (length+1));
    int open_counter = 0;
    int close_counter=0;
    int start=0;
    int res_index=0;
    while (c1 != length){
        if (open_counter == 0 && s[c1]== '('){
            start= c1;
        }
        if (s[c1]== '('){ open_counter ++;}
        if (s[c1]== ')'){ close_counter ++;}
        if (open_counter == close_counter){
            for (int j = start + 1; j < c1; j++) {
            result[res_index] = s[j];
            res_index++;
            }
            open_counter=0;
            close_counter=0;

        }
        c1++;
    }
    result[res_index]= '\0';
    return result;
}