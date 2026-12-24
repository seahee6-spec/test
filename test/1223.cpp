#include <stdio.h>

void main()
{
    //a 변수에 들어갈 수 있는 최대값: 0xff->255//
    // a=256-> 하면 a는 1이 됨//
    //그렇기에 256이상을 하려면 short나 int로 설정//
    char a = 2; //(2=0x02), char : -128~0~127//
    unsigned char aa = 'a'; // unsigned char : 0~255

    //short-> 2 byte(0xffff): 0~65535
    short b = 3; //short : -32768~0~32767
    unsigned short bb = 33; //unsigned short : 0~65535
    //int->4byte(0xffffffff): 0~ 4,294,967,295
    int c = 5; // int : -2,147,483,648~0~2,147,483,647
    unsigned int cc = 55; //unsigned int : 0~ 4,294,967,295
    float d = 2.3;

    //printf("haha %d \n", 1);
    //printf("haha \n");
    //printf("hohoho \r");
    //printf("hehe\b");
    //printf("k\t");
    //printf("hihi \n\n");
    //----------------------------------------------//
    //printf("a = %d\n", aa);
    //printf("a = %c\n", aa);
    //printf("string = %s\n", "1234");
    //printf("float d = %f\n", d);
    //printf("[ 구매 영수증 ]\n");
    //printf("품목\t\t수량\t가격\n");
    //printf("아메리카노\t2\t8,000원\n");
    //printf("카페라떼\t\t\t1\t4,500원\n");
    //printf("------------------------------------------------\n");
    //printf("최종 결제금액 \t\t12,500원\n");
    //----------------------------------------------//
    // 반복문 for
    //for (int i = 0;i < 5;i++)
    //{
    //    printf("%d : hah \n",i+1);
    //}
    //이중 for
    //for (int j = 0; j < 3; j++)
    //{
    //    for (int i = 0; i < 3; i++)
    //    {
    //        printf("j = %d, i = %d \n", j, i);
    //    }
    //}
    //----------------------------------------------------//
    //while 문
    //a = 0;
    //while (a <3)
    //{
    //    printf("a=%d\n",a);
    //
    //    a++;
    //}
    //do
    //{
    //    printf("a=%d \n", a);

    //    a++;
    //} while (a < 6);
    //구구단
    //for (int i = 0; i < 9; i++)
    //{
    //    printf("5*%d = %d \n", i + 1, 5 * (i + 1));
    
    //}
    //--------------------------------------------------
    //if문-조건
    //a = 5;
    //if (a>=0)
    //{
    //    printf("haha \n");
    //}
    //if (1)
    //{
    //    printf("if 1 : true \n");
    //}
    //else if (2)
    //{
    //    printf("else if 1 : true \n");
    //}
    //else
    //{
    //    printf("else printf \n");
    //}
    ////2중 for문과 if문을 활용해 구구단 2,3단 출력
    //for (int j = 0; j < 9; j++)
    //{
    //    if (j>1 && j<4)
    //    {
    //        for (int i = 0; i < 9; i++)
    //            printf("%d * %d = %d, ", j + 1, i + 1, (j + 1) * (i + 1));
    //        printf("\n");
    //    }
    //}
    //삼각형 만들기
    //for (int j = 0; j < 6; j++)
    //{
    //    for (int i = 0; i < (5 - j); i++)
    //    {
    //        printf(" ");
    //    }
    //    for (int i = 0; i < 2 * (1 + j) - 1; i++)
    //    {
    //        printf("*");
    //    }
    //    printf("\n");
    //}
    //역삼각형 만들기
    //for (int j = 0; j < 6; j++)
    //{
    //    for (int i = 0; i < j+1; i++)
    //    {
    //        printf(" ");
    //    }
    //    for (int i = 0; i < 2 * (6 - j) - 1; i++)
    //    {
    //        printf("*");
    //    }
    //    printf("\n");
    //}
//1차원 배열
//char a_array[3] = { 1,2,3 };
// 배열 char a[3]에 대한 변수명 : a[0],a[1],a[2]
//printf("a[0] = %d, a[1] = %d, a[2] = %d\n", a_array[0], a_array[1], a_array[2]);
//a_array[1] = 5;
//printf("a[0] = %d, a[1] = %d, a[2] = %d\n", a_array[0], a_array[1], a_array[2]);
//for (int i = 0; i < 3; i++)
//{
//    printf("a[%d] = %d \n", i, a_array[i]);
//}
//2차원 배열
//1 2 3
//4 5 6
//7 8 9
char a_arr_2[3][3] = { { 1,2,3 },{ 4,5,6 },{ 7,8,9 } };
//for (int i = 0; i < 3; i++)
//{
//    printf("%d ", a_arr_2[0][i]);
//}
for (int j = 0; j < 3; j++)
{
    for (int i = 0; i < 3; i++)
    {
        printf("%d ", a_arr_2[j][i]);
    }
    printf("\n");
}
}