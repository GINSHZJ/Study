#include <stdio.h>
void test(int* arr, int x)
{
    for(int i = 0; i < x; i++)
    {
        printf("%d ", *(arr + i));
        //printf("%d ", arr[i]);//同理
    }
    printf("\n");
}
void test1(int* arr)
{
    int sz = sizeof(arr)/sizeof(arr[0]);//   8/4=2
    for(int i = 0;i < sz; i++)
    {
        printf("%d ", *(arr + i));
    }
}//由于数组传参时会出发数组降级，导致传递上去的数组会降级成指针，指针大小为8，所以test1函数只会循环两次
//数组传参arr是数组首元素的地址，解引用得出的是数组首元素
//* (arr + i) = arr[i]

void bubble(int* arr, int sz)
{
    for(int j = 0; j < sz - 1; j++)
    {
        for(int i = 0; i < sz - j -1; i++)
        {
            if(arr[i] > arr[i + 1])
            {
                int x = arr[i];
                arr[i] = arr[i+1];
                arr[i+1] = x;
            }
        }
    }
}
void bubble_print(int* arr, int sz)
{
    for(int i = 0; i < sz; i++)
    {
        printf("%d ",* (arr + i));
    }
}
int main()
{
    //一维数组传参的本质
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    int sz = sizeof(arr) / sizeof(arr[0]);
    printf("%d\n", sz);
    test(arr, sz);
    printf("---------------------------------\n");
    test1(arr);
    printf("\n");

    printf("---------------------------------\n");
    //冒泡排序
    int arr1[10] = {4,5,8,1,9,3,7,2,6,10};
    int sz1 = sizeof(arr1) / sizeof(arr1[0]);
    bubble(arr1, sz1);
    bubble_print(arr1, sz1);
    printf("\n");

    //二级指针
    int a = 10;
    int* p = &a;
    int** pa = &p;
    //此时pa是二级指针，用于存放指针p的地址
    //同时遵守指针对应的用法
    printf("%p\n", * pa);
    printf("%p\n", p);
    //打印出来的地址是相同的
    ** pa = 100;
    printf("%d\n", a);
    //此时** pa对应的是* p，* p对应的是a，改变** pa的值就能改变a的值

    //指针数组
    //用于存放指针的数组叫做指针数组
    int arr2[] = {1,2,3,4,5};
    int arr3[] = {2,3,4,5,6};
    int arr4[] = {3,4,5,6,7};
    int* arr5[] = {arr2, arr3, arr4};
    //将多个数组的地址放在一起，打印方式与二维数组相似
    int sz2 = sizeof(arr5) / sizeof(arr5[0]);
    int sz3 = sizeof(arr2) / sizeof(arr2[0]);
    printf("%d\n", sz2);
    for(int i = 0; i < sz2; i++)
    {
        for(int j = 0; j < sz3; j++)
        {
            printf("%d ", arr5[i][j]);
        }
        printf("\n");
    }
    //指针数组与二维数组的区别是指针数组存放的是地址，而二维数组存放的是数据
    //二维数组数据存放的地址是连续的，而指针数组是把数组强行绑定在一起

    //字符指针变量
    char arr6[] = "abcdef";
    const char* p1 = "abcdef";//用const修饰*p1，不小心修改*p1不会使程序报错
    //上面的字符数组存放了abcdef这个字符串
    //p1存放的是字符a的地址
    printf("%c\n", * p1);
    printf("%s\n", p1);
    return 0;
}