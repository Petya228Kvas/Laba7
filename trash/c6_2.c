#include <wchar.h>
#include <locale.h>
#include <ctype.h>

wchar_t get_first();

int main(void){
    setlocale(LC_ALL, "");
    wchar_t ch;

    ch = get_first();
    if(ch == 0)
        wprintf(L"END\n");
    else
        wprintf(L"Первый непробельный символ: %lc\n", ch);

    return 0;
}
wchar_t get_first(void)
{
    wchar_t ch;
    ch = getwchar();
    if(isspace(ch)){
        wprintf(L"Пробел нельзя!\n");
        return 0;
    }
    while (getwchar() != L'\n')
        continue;
return ch;
}

