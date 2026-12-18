#include <stdint.h>
#include <stdio.h>
#include <assert.h>

int ternary_match(uint32_t key, uint32_t value, uint32_t mask ) {
    return ((key ^ value) & mask) == 0 ;
    
}

int main(void){
    assert(ternary_match(0xC0A80105, 0xC0A80100, 0xFFFFFF00)== 1);
    assert(ternary_match(0xC0A80205, 0xC0A80100, 0xFFFFFF00) == 0);
    assert(ternary_match(0xC0A80205, 0xC0A80100, 0x00000000) == 1);
    assert(ternary_match(0xC0A80100, 0xC0A80100, 0xFFFFFFFF) == 1);
    assert(ternary_match(0xC0A80101, 0xC0A80100, 0xFFFFFFFF) == 0);
    printf("all tests passed\n");
    return 0;

}