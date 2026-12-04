#include <stdio.h>
int main(void){
    char text[100];
    
    scanf("%s",text);
    
    for(int i=0;text[i]!='\0';i++){
        
        if(text[i]>='a'&&text[i]<='z'){
           text[i]-=32;
    
        }
        /*大文字の（'A～Z'）から32を引いて、対応する小文字（'A～Z'）に変換*/
        else if(text[i]>='A'&&text[i]<='Z'){
            text[i]+=32;
        }
    }
    /*大文字と小文字を反転させた文字を出力*/
    printf("%s",text);
    
    return 0;
}