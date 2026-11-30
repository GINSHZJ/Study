#include<stdio.h>
//转移表
//转移表就是一张“按下标查、查到谁就跳到谁”的表。在 C 里，它通常是一个函数指针数组。
//实现一个计算器
//菜单：1.加法，2.减法，3.乘法，4.除法
void menu()
{
    printf("-------------------------------\n");
    printf("-------1.加法     2.减法-------\n");
    printf("-------3.乘法     4.除法-------\n");
    printf("-------0.退出      ------------\n");
    printf("-------------------------------\n");
}
int add(int x,int y)
{
    return x + y;
}
int sub(int x, int y)
{
    return x - y;
}
int mul(int x, int y)
{
    return x * y;
}
int div(int x, int y)
{
    return x / y;
}
void calc(int (*pf)(int, int))
{
    int x = 0;
    int y = 0;
    printf("请输入两个需要操作的值：");
    scanf("%d %d", &x, &y);
    int r = pf(x, y);
    printf("结果为：%d\n", r);
}

int main()
{
    int input = 0;
    int a = 0;
    int b = 0;
    do
    {
        menu();
        printf("请选择：>");
        scanf("%d", &input);
        // switch (input)
        // {
        //     case 0:
        //         break;
        //     case 1:
        //     printf("请输入两个需要操作的值：");
        //     scanf("%d %d", &a, &b);
        //     int r1 = add(a, b);
        //     printf("结果为：%d\n", r1);
        //         break;
        //     case 2:
        //     printf("请输入两个需要操作的值：");
        //     scanf("%d %d", &a, &b);
        //     int r2 = sub(a, b);
        //     printf("结果为：%d\n", r2);
        //         break;
        //     case 3:
        //     printf("请输入两个需要操作的值：");
        //     scanf("%d %d", &a, &b);
        //     int r3 = mul(a, b);
        //     printf("结果为：%d\n", r3);
        //         break;
        //     case 4:
        //     printf("请输入两个需要操作的值：");
        //     scanf("%d %d", &a, &b);
        //     int r4 = div(a, b);
        //     printf("结果为：%d\n", r4);
        //         break;
        //     default:
        //         printf("请输入一个正确的值\n");
        // }
        //过于冗长使用指针函数数组
        int (*parr[])(int, int) = {NULL, add, sub, mul, div};//NULL占位，程序设定是1-4，*parr[0]不能取
        if(input >= 1 && input <= 4)
        {
            printf("请输入两个需要操作的值：");
            scanf("%d %d", &a, &b);
            int r = parr[input](a, b);
            printf("结果为：%d\n", r);
        }
        else if(input == 0)
        {
            printf("退出计算机\n");
        }
        else
        {
            printf("请输入一个正确的值\n");
        }
    }while(input);

    printf("--------------------分割线--------------------");

//回调函数
//通过函数指针调用的函数
//上面的switch函数过于冗长可以把其他的抽象成一个函数
 do
    {
        menu();
        printf("请选择：>");
        scanf("%d", &input);
        switch (input)
        {
            case 0:
                break;
            case 1:
                calc(add);
                break;
            case 2:
                calc(sub);
                break;
            case 3:
                calc(mul);
                break;
            case 4:
                calc(div);
                break;
            default:
                printf("请输入一个正确的值\n");
        }
    }while(input);
    return 0;
}