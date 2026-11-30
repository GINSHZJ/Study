#include <stdio.h>
int main()
{
    //指针变量
    int a = 10;
    //&a;//& 取地址操作符，取出的是a的地址  
    printf("%p\n", &a);
    int* p = &a;//p为指针变量，指针变量用来存放地址的变量，p现在存放的是a的地址
    //这里可以视为p指向a，int说明p指向的对象是int类型的，*表示p是一个指针变量
    //指针指向的对象是什么类型就该用什么类型的数据类型去修饰
    //eg
    char PC = 'w';
    char* SS = &PC;
    printf("%p\n", SS);

    //解引用操作符
    int b = 100;
    int* p1 = &b;
    printf("%d\n", *p1);
    //此时输出为b的值，p1存b的地址，通过*(解引用操作符)，使得输出变为b的值
    *p1 = 10;
    printf("%d\n", b);
    //此时输出结果为10，可以看出*p1与b数值是捆绑在一起的

    //指针加减整数的运算
    int c = 0x11223344;
    int* PA = &c;
    char* PB = (char* )&c;
    //显式强转，此时c为int型如果用char型会报错，得提前声明
    printf("PA     = %p\n", PA);
    printf("PA + 1 = %p\n", PA+1);
    printf("PB     = %p\n", PB);
    printf("PB + 1 = %p\n", PB+1);
    //此时输出结果为PA = 00000000005FFE38，PA + 1 = 00000000005FFE3C，PB = 00000000005FFE38，PB + 1 = 00000000005FFE39
    //因为int型占四个字节char型占1个字节
    //所以可以得出指针PA+1地址增加4个字节，PB+1增加1个字节

    //void*指针
    //void指针在使用时，可以不用考虑指针的类型
    char d = 'w';
    void* p2 = &d;
    //此时编译通过，无任何问题
    //但是在使用void指针时不能直接进行指针的加减整数和解引用的运算
    //可以用在函数中接收不同类型的指针，再进行强转
    //eg
    //void *p = &a;                 // 存：任何指针直接给 void*，不用转
    //printf("%d\n", *(int *)p);    // 用：转回 int* 再解引用
    //*(int *)p = 100;              // 用：通过 p 改 a，a 变成 100
    //int *q = (int *)p;            // 用：转回 int* 保存
    return 0;
}