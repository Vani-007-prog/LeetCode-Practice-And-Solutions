#define MAX 255

int stack[MAX];     
int top = -1; 

char pop() {
    if (top == -1) return '\0'; 
    return stack[top--];        
}
char* reversePrefix(char* word, char ch) {
    top = -1; 
    int len = strlen(word);
    int foundIndex = -1;
       for (int i =0; i<strlen(word); i++){
                stack[++ top]= word[i];
                if (word[i]== ch){
                    foundIndex= i;
                    break;
                }
        }
        for (int i = 0; i <= foundIndex; i++) {
            word[i] = pop();
        }

    return word;
       
}