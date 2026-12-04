#include <locale.h>
#include <stdio.h>
#include <math.h>

#define N 3


int def_1();

int def_2();

int def_3();


int main(){
    setlocale(LC_ALL, ".UTF8");

    // def_1();
    // def_2();
    def_3();

    return 0;
}


int def_1(){
    float PI=3.14159,*p1,*p2;

    p1=p2=&PI;

    printf("По адресу p1=%p хранится *p1=%g\n",p1,*p1);
    printf("По адресу p2=%p хранится *p2=%g\n",p2,*p2);

    return 0;
}


int def_2(){
    int *pa, x=5;

    pa = &x;

    printf("По адресу %p хранится *ptr=%d\n",pa,*pa);
    pa++;

    printf("По адресу %p хранится *ptr=%d\n",pa,*pa);

    pa--;

    printf("По адресу %p хранится *ptr=%d\n",pa,*pa);
}


int def_3(){
    float array[10] = {1.1f, 2.2f, 3.3f, 4.4f, 5.5f, 6.6f, 7.7f, 8.8f, 9.9f, 10.1f};
    float *ptr_a;

    printf("array     = %p\n", array);
    printf("&array[0] = %p\n", &array[0]);
    printf("&array    = %p\n\n", &array);

    printf("адрес = %p, *ptr_a = %.2f\n", ptr_a, *ptr_a);

    ptr_a++;

    printf("адрес = %p, *ptr_a = %.2f\n", ptr_a, *ptr_a);

    printf("адрес = %p, *ptr_a + 4 = %.2f\n", (ptr_a + 4), *(ptr_a + 4));
 
    printf("адрес = %p\n\n", (ptr_a - 2));

    for (ptr_a = array; ptr_a < array + 10; ptr_a += 2) {
        printf("адрес = %p, *ptr_a = %.2f\n", ptr_a, *ptr_a);
    }

    for (ptr_a = array + 10 - 1; ptr_a >= array; ptr_a--) {
        printf("\nадрес = %p, *ptr_a = %.2f\n", ptr_a, *ptr_a);
    }

    return 0;
}