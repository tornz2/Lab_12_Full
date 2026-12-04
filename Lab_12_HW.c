#include <locale.h>
#include <stdio.h>
#include <math.h>


int main(){
    setlocale(LC_ALL, ".UTF8");

    char lst1[2];
    short int lst2[2];
    unsigned short int lst3[2];
    int lst4[2];
    unsigned char lst5[2];
    wchar_t lst6[2];
    long long int lst7[2];
    size_t lst8[2];
    float lst9[2];
    double lst10[2];
    signed int lst11[2];

    printf("Стока будет (char): %td\n", (unsigned char *)&lst1[1] - (unsigned char *)&lst1[0]);
    printf("Стока будет (short int): %td\n", (unsigned char *)&lst2[1] - (unsigned char *)&lst2[0]);
    printf("Стока будет (unsigned short int): %td\n", (unsigned char *)&lst3[1] - (unsigned char *)&lst3[0]);
    printf("Стока будет (int): %td\n", (unsigned char *)&lst4[1] - (unsigned char *)&lst4[0]);
    printf("Стока будет (unsigned char): %td\n", (unsigned char *)&lst5[1] - (unsigned char *)&lst5[0]);
    printf("Стока будет (wchar_t): %td\n", (unsigned char *)&lst6[1] - (unsigned char *)&lst6[0]);
    printf("Стока будет (long long int): %td\n", (unsigned char *)&lst7[1] - (unsigned char *)&lst7[0]);
    printf("Стока будет (size_t): %td\n", (unsigned char *)&lst8[1] - (unsigned char *)&lst8[0]);
    printf("Стока будет (float): %td\n", (unsigned char *)&lst9[1] - (unsigned char *)&lst9[0]);
    printf("Стока будет (double): %td\n", (unsigned char *)&lst10[1] - (unsigned char *)&lst10[0]);
    printf("Стока будет (signed int): %td\n", (unsigned char *)&lst11[1] - (unsigned char *)&lst11[0]);


    return 0;
}