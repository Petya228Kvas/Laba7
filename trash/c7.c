#include <wchar.h>
#include <locale.h>
//#include <stdio.h>
#define COEF 1.5
#define T1 8.75
#define T2 9.33
#define T3 10.00
#define T4 11.20
#define PERC1 15
#define PERC2 20
#define PERC3 25
#define OVER 40
void menu();
void answer(float tarif);

int main(void){
    setlocale(LC_ALL, "");
    wchar_t user;
    menu();

    while(wscanf(L"%lc", &user) == 1 && user != L'д'){
        switch (user){
            case L'а': answer(T1);break;
            case L'б': answer(T2);break;
            case L'в': answer(T3);break;
            case L'г': answer(T4);break;
            default: wprintf(L"!~~~~~`Выберите из перечисленных вариантов~~~~~!\n"); break; //while((getwchar())!='\n') continue;
        }
        while((getwchar())!='\n') continue;

        menu();

    }
    return 0;
}

void answer(float tarif){
    int hours = 0;
    float tax = 0;
    float salary = 0;
    float all_sum = 0;
    wprintf(L"Введите количество часов в неделю: ");
    wscanf(L"%d", &hours);
    all_sum = hours * tarif;

//    while((getwchar())!='\n') continue;
    if(hours > OVER)
        all_sum *= COEF;
    if(all_sum <= 300.0){
        tax = (all_sum * PERC1)/100;
    }
    else if(all_sum >= 300.0 && all_sum<=450.0){
        tax = (300.0 * PERC1)/100;
        tax += ((all_sum - 300.0) * PERC2)/100;
    }
    else if(all_sum >= 450.0){
        tax = (300.0 * PERC1)/100;
        tax += (150 * PERC2)/100;
        tax += ((all_sum-450.0)*PERC3)/100;
    }
    salary = all_sum - tax;
    wprintf(L"--------------------------------------------------------------------------\n");
    wprintf(L"Суммы начислений: $%.2f, Налогов: $%.2f, Точной зарплаты: $%.2f\n", all_sum, tax, salary);
    wprintf(L"--------------------------------------------------------------------------\n");
    while((getwchar())!='\n') continue;

}

void menu(){
    wprintf(L"*************************************************\n");
    wprintf(L"Выберите тарифную ставку:\n");
    wprintf(L"а) $%.2f/ч          б) $%.2f/ч\n", T1, T2);
    wprintf(L"в) $%.2f/ч          г) $%.2f/ч\n", T3, T4);
    wprintf(L"д) Выход\n");
    wprintf(L"*************************************************\n");
}

