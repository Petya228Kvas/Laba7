#include <wchar.h>
//#include <stdio.h>
#include <locale.h>                                                              
int main(void){
    setlocale(LC_ALL, "");                                                             
    wchar_t ch;                                                                
    int i = 0;
    while(wscanf(L"%lc", &ch), ch!=WEOF){ 
        if(ch == L'\n') { 
            wprintf(L"\n \\n \n");
            i=0;
            continue;
        }
        else if(ch == L'\t'){ 
            wprintf(L"\\t ");
            i++;
        }
        else if(ch >= L'\x00' && ch <= L'\x1F'){
            wprintf(L"^%lc ", ch+64);
        }
        else{
            wprintf(L"%lc %d ", ch, ch);  
            i++;
        }
        if((i%10)==0 && i > 0){
            wprintf(L"\n");
        }
    }    

    return 0;                                                               
}
