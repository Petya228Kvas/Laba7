#include <stdio.h>
#include <ctype.h>
#include <locale.h>
#include <wchar.h>
int main(void){
    setlocale(LC_ALL, "");
    wchar_t ch;
    int min, max, all;
    min = 0; max = 0; all = 0;

    while(/*wscanf(L"%lc", &ch),*/ (ch=getwchar()) != WEOF){
        if(islower(ch) || (ch>=L'а' && ch<=L'я'))
            min++;
        else if(isupper(ch) || (ch>=L'А' && ch <= L'Я'))
            max++;
        else all++;

    }
    wprintf(L"\nНижнего регистра: %d, высокого регистра: %d, остальных символов: %d\n", min, max, all);


    return 0;
}
