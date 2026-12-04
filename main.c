#include <stdio.h>
int main(void){
    char num[100];
    
    scanf("%s",num);
    
    for(int i=0;num[i]!='\0';i++){
        
        if(num[i]>='a'&&num[i]<='z'){
           num[i]-=32;
    
        }
        /*大文字の（'A～Z'）から32を引いて、対応する小文字（'A～Z'）に変換*/
        else if(num[i]>='A'&&num[i]<='Z'){
            num[i]+=32;
        }
    }
    /*大文字と小文字を反転させた文字を出力*/
    printf("%s",num);
    
    return 0;
}