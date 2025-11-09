#include <wchar.h>
#include <stdio.h>
#include <locale.h> 
int oper(wchar_t sign);
void menu();
void ans(float n1, float n2);

int main(void){
    setlocale(LC_ALL, "");
    wchar_t ch;
    
    menu();
    while((wscanf(L"%lc", &ch))==1 && ch!=L'з' && ch != WEOF){
        switch (ch){
            case L'с': oper(L'+'); break;
            case L'в': oper(L'-'); break;
            case L'у': oper(L'*'); break;
            case L'д': oper(L'/'); break;
            default: wprintf(L"~~~~Выберите из перечисленных вариантов~~~~\n");
                     break;
        }
        while((getwchar())!=L'\n');
        menu();
    }
    wprintf(L"Программа завершена!\n");


    return 0;
}

int oper(wchar_t sign){
    float n1, n2, res;
    wprintf(L"Введите первое число: ");
    if(wscanf(L"%f", &n1)==0){
        wprintf(L"Не правильный ввод\n");
        return 0;
    }
    wprintf(L"Введите второе число: ");
    if(wscanf(L"%f", &n2)==0){
        wprintf(L"Не правильный ввод\n");
        return 0;
    }
    if(n2 == 0 && sign=='/'){
        wprintf(L"НА НОЛЬ ДЕЛИТЬ НЕЛЬЗЯ!\n");
        return 0;
    }
    switch (sign){
        case L'+': res = n1 + n2;break;
        case L'-': res = n1 - n2;break;
        case L'*': res = n1 * n2;break;
        case L'/': res = n1 / n2;break;
    }
    wprintf(L"\n%.2f", n1); wprintf(L" %lc ", sign); wprintf(L"%.2f = ", n2);
    wprintf(L"%.2f\n", res);
    return 1;
}


void menu(){
    wprintf(L"*************************************************\n");
    wprintf(L"Выберите желаемую операцию:\n");
    wprintf(L"с) сложение          в) вычетание\n");
    wprintf(L"у) умножение          д) деление\n");
    wprintf(L"з) Завершение\n");
    wprintf(L"*************************************************\n");
}

