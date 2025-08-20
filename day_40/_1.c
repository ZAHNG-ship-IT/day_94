// 示例代码展示内存存储
#include <stdio.h>

int main() {
    float f = 9.6f;
    unsigned char *ptr = (unsigned char*)&f;
    
    printf("9.6 in memory (hex): ");
    for(int i = 3; i >= 0; i--) {
        printf("%02X ", ptr[i]);
    }
    // 输出: 41 19 99 99
    
    return 0;
}