#include <stdio.h>
int main(void){
    char text[100];
    
    scanf("%s",text);
    
    for(int index=0;text[index]!='\0';index++){
        
        if(text[index]>='a'&&text[index]<='z'){
           text[index]-=32;
    
        }
        /*大文字の（'A～Z'）から32を引いて、対応する小文字（'A～Z'）に変換*/
        else if(text[index]>='A'&&text[index]<='Z'){
            text[index]+=32;
        }
    }
    /*大文字と小文字を反転させた文字を出力*/
    printf("%s",text);
    
    return 0;
}