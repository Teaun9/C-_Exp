#include <iostream>
#include<cstring>
using namespace std;

int main(){
    // int i, *pi,*pd;
    // float f, *pf;
    // pi = (int*) malloc(sizeof(int));
    // pd = (int*) malloc(sizeof(int));
    // pf = (float *) malloc(sizeof(float));
    // *pi = 1024;
    // *pd = 1024;

    // cout <<pi << " " << &pi << " " << *pi << endl;
    // cout <<pd << " " << &pd << " " << *pd << endl;
    // *pf = 3.14;
    // printf("an integer = &d, a float = %f\n", *pi, *pf);
    // free(pi);
    // free(pf);

    int a = 10;     // 宣告整數 a
    int* p = &a;    // 宣告指標 p，並指向 a 的位址

    cout << a << endl;   // 印出 10
    cout << p << endl;   // 印出 a 的記憶體位址（例如 0x7ffeabc0）
    cout << *p << endl;  // 印出 10（透過指標取出 a 的值）
    cout << &p <<endl;
}