#include<stdio.h>
#define NDEBUG//加上这个定义可以直接取消assert的作用
#include<assert.h>   //在使用assert时需要加上这个头文件
// int* test()
// {
//     int n = 100;
//     return &n;
// }

//交换函数错误示范
void Swap1(int x, int y)//传值调用
{
    int z = x;
    x = y;
    y = z;
}

void Swap(int* p1, int* p2)//传址调用
{
    int z = * p1;
    * p1 = * p2;
    * p2 = z;
}
int main()
{
    //野指针
    //1.指针未初始化
    //int* p;//指针未初始化，内容为随机值
    //* p = 20;
    // printf("%d\n", * p);//此时编译后会报错
    //
    //2.指针越界访问
    // int arr[10] = {0};
    // int* p = &arr[0];
    // int i = 0;
    // for(i = 0;i <= 11; i++)//此时循环次数超过了数组的范围，此时指针为野指针
    // {
    //     * (p++) = i;
    // }
    //
    //指针指向的空间释放
    // int* p = test();
    // printf("%d\n", * p);//test函数调用时会给一块空间，在函数结束后，空间会还回系统，但是可能会有残留，此时输出的*p是100

    //如何避免野指针的出现
    //1.初始化指针
    int a = 10;
    int* p = &a;
    int* p1 = NULL;
    //当不知道指针变量该指向谁时，可以令这个指针变量为NULL,NULL专门用来初始化指针变量，可以看作0
    //这个地址无法直接使用，如果强行读写该地址会报错
    //
    //2.避免指针越界
    //
    //3.指针变量不再使用时，及时置NULL
    //当不再使用一个指针变量时，及时把这个指针变量置为NULL

    //assert断言
    //assert可以接收一个表达式作为参数，如果这个表达式为真，assert()不会产生任何作用，如果为假就会报错，会在输出结果中显示出错误的地方
    int* p2 = NULL;
    assert(p2 != NULL);//此时编译出来的结果会把错误指出来

    //传值调用和传址调用
    //
    //传址调用
    //用函数实现两个变量数值交换
    int a1 = 10;
    int b1 = 20;
    //使用Swap1函数
    printf("交换前:a1 = %d, b1 = %d\n", a1, b1);
    Swap1(a1, b1);
    printf("交换后:a1 = %d, b1 = %d\n", a1, b1);
    printf("----------------换Swap函数-----------------\n");
    //使用Swap函数
    printf("交换前:a1 = %d, b1 = %d\n", a1, b1);
    Swap(&a1, &b1);
    printf("交换后:a1 = %d, b1 = %d\n", a1, b1);
    //此时会发现Swap1函数无法做到交换数值的功能，这是因为a1和b1传入Swap1函数时是把值传入Swap1函数
    //传进去的值放在了函数中xy的地址里，交换后xy的值发生改变，但是a1，b1地址中的值未发生改变
    //而Swap函数则是把a1，b1的地址传入了函数中，函数交换的是a1和b1的地址，所以交换成功
    //由此可以总结出Swap1函数是传值调用，Swap函数是传址调用

    //数组名的理解
    //数组名是首元素的地址
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    printf("&arr[0]     = %p\n", &arr[0]);    //&arr[0]     = 00000000005FFE20
    printf("&arr[0] + 1 = %p\n", &arr[0] + 1);//&arr[0] + 1 = 00000000005FFE24
    printf("arr         = %p\n", arr);        //arr         = 00000000005FFE20
    printf("arr + 1     = %p\n", arr + 1);    //arr + 1     = 00000000005FFE24
    printf("&arr        = %p\n", &arr);       //&arr        = 00000000005FFE20
    printf("&arr + 1    = %p\n", &arr + 1);   //&arr + 1    = 00000000005FFE48
    //按照输出结果arr的地址就是arr[0]的地址加一也是一样的，但是&arr是整个数组的地址，此时加一是跳过了整个数组
    //还有一种情况是使用sizeof时arr不是arr[0]的地址其他情况都是arr[0]

    //使用指针访问数组
    int arr1[10] = {0};
    int sz = sizeof(arr1) / sizeof(arr1[0]);
    int* p3 = arr1;
    for(int i = 0; i < sz; i++)
    {
        * p3 = i + 1;
        p3++;
    }
    for(int i = 0; i < sz; i++)
    {
        printf("%d ", * (arr1 + i));//这里一定要打括号，*优先级大于+
    }
    printf("\n");
    printf("---------------------------------\n");
    p3 = arr1;
    for(int i = 0; i < sz; i++)
    {
        * p3 = i + 1;
        p3++;
    }
     for(int i = 0; i < sz; i++)
    {
        printf("%d ", * (arr1 + i));//这里一定要打括号，*优先级大于+
    }
    return 0;
}