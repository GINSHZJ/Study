#include<stdio.h>
typedef int* pit;//把int* 命名为pit，后面再书写int*时可以用pit代替
#define pit1 int*//与上面等价
typedef int(*pit2)[];
typedef void(*pit3)();
void print(int (*arr)[5],int x, int y)
{
    for(int i = 0; i < x; i++)
    {
        for(int j = 0; j < y; j++)
        {
            printf("%d ", *(* (arr + i) + j));
            //这一段arr是数组的地址+1会跳过这个数组，由于二维数组的数组地址是连续的，此时第一个数组加一跳过到第二个数组
        }
        printf("\n");
    }
}
void print1(int (*arr)[5],int x, int y)
{
    for(int i = 0; i < x; i++)
    {
        for(int j = 0; j < y; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}//二者相同
void test()
{
    printf("11234\n");
}
int test1(int x, int y)
{
    int z = x + y;
    return z;
}
int main()
{
    //数组指针变量
    //指针数组 = “指针的数组” → 它本身是数组，里面的元素是指针
    //数组指针 = “数组的指针” → 它本身是指针，指向一个数组
    int *pa[3];      // 指针数组：3 个 int*
    int (*pb)[3];    // 数组指针：1 个指针，指向 int[3]
    //差一个小括号导致定义不同的原因是[]优先级>*，int* pa[3]，pa会优先与[]形成数组，元素是int*
    //第二个(*pb)先组成指针，然后指向数组int[3]，数组的类型是int
    //此时*pb就是数组指针变量
    //数组指针是指针，指向数组的指针，存放的是数组的地址
    char arr1[] = {'a', 'b', 'c'};
    char (*p2)[3] = &arr1;

    //二维数组传参的本质
    int arr2[3][5] = {{1,2,3,4,5},{2,3,4,5,6},{3,4,5,6,7}};
    print(arr2,3,5);
    printf("---------------------------------\n");
    print1(arr2,3,5);
    printf("---------------------------------\n");

    //函数指针变量
    //用于存放函数地址的指针，是指向函数的指针变量
    printf("%p\n", test);
    printf("%p\n", &test);
    //此时输出的结果相同，可以得出函数名就是函数的地址
    //&函数名也是函数地址
    void (* p3)() = test;//p3是指针变量指向的是类型为void的函数，* p3是函数
    int (* p4)(int, int) = test1;//在书写函数指针时需要把传参的参数类型写出来
    int a = (* p4)(3,5);
    int b = p4(4,5);
    printf("%d\n", a);
    printf("%d\n", b);
    //观察结果发现正确，此时能看出*加不加是无所谓的，因为函数名等于函数地址
    //p4存储的是函数的地址，*p4表示的是函数名，二者功能相等

    //typedef关键字
    //相当于给别人起外号
    int* p5,p6;//此时p5为指针变量，p6为整形变量//需要注意！！！
    pit p7 = NULL;
    //此时创建出p7这个指针变量
    //还能用于创建数组指针的别名
    int arr3[] = {0};
    // int (* p8)[] = arr3;
    pit2 p8 = &arr3;
    //同理也能创建函数指针的别名
    pit3 p9 = test;

    //函数指针数组
    //能把函数指针存起来的叫函数指针数组
    void (*pa1[])(int (*arr)[5],int, int) = {print, print1};
    pa1[1](arr2,3,5);
    return 0;
}