#include<stdio.h>

//结构体的声明
//结构体的声明有三种方法
//1.声明类型时同时声明变量，(不好更改)
struct Point;
//此时这个结构体没有布局，只把Point放进当前作用域
//此时地址产生了，但是没有数值(见p2)
struct Point1
{
    int x;
    int y;
}px,py;//此时px，py为变量
//2.先声明类型后定义变量

struct Point2
{
    int x;
    int y;
};
//没有使用typedef定义，每次使用时需要重新定义

typedef struct Point3
{
    int x;
    int y;
}Point3;//可以直接使用

int main()
{
    //结构体的调用
    struct Point2 p = {1,2};
    Point3 p1 ={1,2};
    //struct Point p2;//此时这段代码开始报错
    //如果用指针去接收Point的地址，则没有问题
    struct Point* p2;
    return 0;
}