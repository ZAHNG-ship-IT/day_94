#include <stdio.h>
//浮点数的存储
int main()
{

    
    int n = 9;
    float* pFloat = (float*)&n;

    printf("整数 n = %d\n", n);
    printf("* pFloat  = %f\n", *pFloat);

    *pFloat = 9.0; // 修改指针指向的浮点数值
    printf("修改后整数 n = %d\n", n);
    printf("* pFloat  = %f\n", *pFloat);

    return 0;
}
// 整数 n = 9
// * pFloat  = 0.000000
// 修改后整数 n = 1091567616
// * pFloat  = 9.000000
//9.5f = 1001.1
//计算方法 9 = 1001.1

//0 