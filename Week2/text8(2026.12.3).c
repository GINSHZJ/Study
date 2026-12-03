//结构体相当于一个数据类型
//结构体标签的作用域与命名空间
//标签单独占一个命名空间，和变量名、函数名、typedef名都不冲突
#include<stdio.h>
struct stat
{
    int x;
};

typedef struct abc
{
    int* p;
}abc;//一定要加名字，typedef修饰的是struct abc，别名得是下面哪个//此时调用abc这个结构体不需要加struct
//被typedef修饰后struct abc被命名为abc，此时可以直接调用

//嵌套结构体
typedef struct Date
{
    int x;
    int y;
    int z;
}Date;//写别名
typedef struct Person
{
    char name[16];
    Date birthday;
}Person;

//匿名联合体
struct Vec
{
    union {
        struct
        {
            int x, y, z;
        };//这里不起名字可以让成员提升到外层作用域
        int a;
    };//联合体与结构体类似，这里联合体没有进行命名，也可以让成员提升到外层作用域
};

struct aaa
{
    struct{
    struct{int a, b};
    int x, y, z;
    };
    int c;
};

//结构体的初始化
typedef struct Point
{
    int x, y;
}Point;

int main()
{
    int stat = 1;
    //此时stat是普通变量
    stat = 0;
    //这里指的是变量赋值
    struct stat s;
    //这里才是stat标签

    //嵌套结构体
    struct Person p1 = {"tom", {2000, 01, 01}};
    //逐层访问
    p1.birthday.y = 5;//这里的意思是将p1这个变量里面的Date结构体里面的y改成5

    //匿名联合体成员在调用时不需要多次声明
    struct Vec c;
    c.x = 1;
    c.a = 1;//此时可以直接访问，不需要像上面一样逐层访问
    //由于匿名结构体和联合体的出现
    struct aaa d;
    d.a = 1;
    d.x = 2;
    d.c = 3;

    //成员的限制
    //结构体里面的成员不能是函数，也不能放自身，也不能放变长数组，还有结构体内不能初始化数据
    
    //结构体的初始化
    //1.顺序初始化
    Point p = {1,2};
    //2.部分初始化，剩余的地方默认变成0
    Point p2 = {1};//x = 1, y = 0;
    Person p3 = {"tom"};//其余成员全部按0初始化
    //3.指定初始化
    Point p4 = { .y = 2, .x = 1};
    Person p5 = { .birthday = { .y = 5}};
    Point p6 = { .x = 1, 2};//这里x被赋为1，y被赋值为2
    //可以指定结构体具体的元素赋值

    //万能清零
    Person p7 = {0};
    //此时p7里面的内容全部变为0

    //定义时初始化!=定义后赋值
    Point p8 = {1, 2};
    Point p9;//此时p9的赋值不能用p9={1，2}来赋值，正确的方法应该是
    p9.x = 1;
    p9.y = 2;//这里是逐成员赋值
    p9 = (Point){ .x = 1, .y = 2};//复合字面量
    return 0;
}