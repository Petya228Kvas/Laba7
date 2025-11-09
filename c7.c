#include <stdio.h>
#include <wctype.h>
#include <wchar.h>
#include <locale.h>
int alf(wchar_t ch);

int main(){
    setlocale(LC_ALL, "");
    wchar_t ch;

    while((ch=getwchar())!=WEOF){
        if(iswspace(ch))
            continue;
        int num;
        num = alf(ch);
        if(num==-1)
            wprintf(L"%lc не буква\n", ch);
        else
            wprintf(L" ~%lc %d~ ", ch, num);
    }

    wprintf(L"\n");
    return 0;
}
int alf(wchar_t ch){
    int num;
    if(iswalpha(ch)){
        wchar_t low = towlower(ch);
        num = low;
        return num;
    }
    else if(ch == L'\n'){
        wprintf(L"\n");
    }
    else{
        return -1;
    }
    return 0;
}
