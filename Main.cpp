/*
 * @author: YuZhangWang
 * @date: 2022-06-18 15:30:57
 * @link: https://yuzhang.wang/
 */

#include <iostream>

using namespace std;
#define INITSTACKSIZE 100
#define INCREMENT 10

class Stack
{
    int* Base;
    int Stacksize;
    int* Top;

public:
    Stack();

    void Initstackn(int N);

    void Push(int E);        // 压栈
    void Pop(int& E);        // 退栈
    int Emptystack();        // 派空
    void Conversion(int N);  // 进制转换
};

Stack::Stack()
{
    Base = new int[INITSTACKSIZE];
    Top = Base;
    Stacksize = INITSTACKSIZE;
}

void Stack::Initstackn(int N)
{
    for (int I = 0; I < N; I++)
    {
        cin >> Base[I];
        Top++;
    }
}

void Stack::Push(int E)
{
    if (Top - Base == Stacksize)
    {
        int* Base1 = new int[Stacksize + INCREMENT];
        for (int I = 0; I < Stacksize; I++)
        {
            Base1[I] = Base[I];
        }
        delete[] Base;
        Base = Base1;
        Top = Base + Stacksize;
        Stacksize += INCREMENT;
    }
    *Top++ = E;
}

void Stack::Pop(int& E)
{
    if (Top == Base)
    {
        return;
    }
    E = *--Top;
}

int Stack::Emptystack()
{
    if (Top == Base)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

void Stack::Conversion(int N)  // 进制转换
{
    while (N)
    {
        Push(N % 8);
        N / 8;
    }

    int E;

    while (!Emptystack())
    {
        Pop(E);
        cout << E;
    }
}

int main()
{
    return 0;
}