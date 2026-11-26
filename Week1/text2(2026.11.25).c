#include <stdio.h>

size_t strlen1(const void *p)
{
    const char *start = (const char *)p;
    const char *a = start;
    while (*a != '\0')
        a++;
    return （size_t） (a - start);
}

int main()
{
    //指针的运算
    //指针+-整数
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    int* p1 = &arr[0];
    //让p3定位到数组第一个元素的地址
    for(int i = 0; i < 10; i++)
    {
        printf("%d ", *(p1 + i));
        //打印元素，p+i是地址加一，加*号解引用打印出来的是这个地址的元素
    }
    //由于数组开辟出来的地址是连续的，当知道一个元素的地址时，可以得出其他元素的地址

    printf("\n");

    //指针-指针
    //指针只能加减整数和减指针，不能加指针
    //和日期一样，日期只能加减天数和减日期，但是不能加日期
    int arr1[10] = {0};
    printf("%d\n", &arr1[9] - &arr1[0]);
    //此时得出的结果为指针与指针之间的个数
    //strlen函数能计算数组中元素个数，用指针实现这个函数的功能//在上面

    //const基础用法：
    //被const修饰的变量会变成常量，无法被改变
    const int a = 10;
    //此时a被固定为10，已经无法改变,此时a被称为常变量
    //虽然此时它具有常属性，但是它的本质还是变量
    //arr[a] = {0};这个语句就是错的
    printf("a = %d\n", a);
    //但是引入指针就能改变a的值
    int* p2 = &a;
    *p2 = 100;
    printf("a = %d\n", a);
    //此时a的值因为指针p2被改变了，const原有的属性被破坏了
    //const修饰指针有两种
    //
    //1.const在*左边：
    const int b = 10;
    int c = 100;
    const int* p = &b;
    //*p = 100;//错误的
    //此时const把*p约束住了，b的值无法通过p去改变
    p = &c;//由上面可得const修饰的是*p，p此时可以改变
    printf("p = %d\n", *p);
    printf("b = %d\n", b);
    //这里*p开始是指向b的值，后面因为p指向的地址被改成c了，输出的*p变成了c的值，b的值保持不变
    //
    //2.const在*右边：
    //此时const修饰的是p，此时p指向的地址无法被改变
    const int d = 20;
    int* p3 = &d;
    printf("d = %d\n", d);
    * p3 = 40;
    printf("p3 = %d\n", *p3);
    printf("d = %d\n", d);
    //此时输出结果能得出d的值发生了变化
    return 0;
}