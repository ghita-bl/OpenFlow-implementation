#include <stdint.h>
#include <stdio.h>

uint32_t prefix_mask(int n){
    if (n<=0 ) {
        return 0;
    }
    uint32_t mask = UINT32_MAX << (32-n);
    return mask ;

    }

int main(void) {
    printf("%08x\n", prefix_mask(0));
    printf("%08x\n", prefix_mask(8));
    printf("%08x\n", prefix_mask(24));
    printf("%08x\n", prefix_mask(32));
    return 0;
}