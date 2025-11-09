#include <stdio.h>

void ans(double *a, double *b, double *c, double *min, double *max, double *mid);
int main(void){
    double a;
    double b;
    double c;
    double min, max, mid;
//    double *ptr1 = &a;
  //  double *ptr2 = &b;
    //double *ptr3 = &c;

    printf("Введите 3 числа через пробел или enter: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    ans(&a, &b, &c, &min, &max, &mid);
    printf("Максимальное значение: %lf\n", max);
    printf("Минимальное значение: %lf\n", min);
    printf("Среднее значение: %lf\n", mid);

    return 0;
}

void ans(double *a, double *b, double *c, double  *min, double  *max, double  *mid){
    double x = *a;
    double y = *b;
    double z = *c;
    *max = x;
    if(y > *max){
        *max = y;
    }
    if(z>*max){
        *max = z;
    }

    *min = x;
    if(y<*min){
        *min=y;
    }
    if(z<*min){
        *min = z;
    }
    
    *mid = x+y+z-*max-*min;
    
        
}
