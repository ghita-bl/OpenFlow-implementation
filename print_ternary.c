#include <stdint.h>
#include <stdio.h>
#include <assert.h>

void print_ternary(uint32_t mask, uint32_t entry){
    for (int i=7;i>=0 ;i--){
        int bit_entry= (entry >>i ) & 1;
        int bit_mask = (mask >>i ) & 1;

        if (bit_mask==0){
            putchar('X');
        } else {
            putchar(bit_entry ?  '1' : '0') ;

        }
        putchar('\n');


    }


}

int main(void){
    struct {
        uint32_t mask, value ;
        const char *expected;}
        tests[]= {
                    {0xA0, 0xF0, "1010XXXX"},
                    {0xFF, 0xFF, "11111111"},
                    {0x00, 0x00, "XXXXXXXX"},
                    {0x05, 0xFF, "00000101"},
        };
        for (size_t i=0;i < sizeof(tests)/sizeof(tests[0]);i++){
            printf("value=0x%02X mask=0x%02X -> ", tests[i].value,tests[i].mask);
            printf_ternary(tests[i].mask, tests[i].value);
        }
        return 0 ;

}


