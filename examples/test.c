#include "stm8_math.h"
#include <assert.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    for (unsigned v = 0; v < 1024; ++v) {
        assert(adc_right((uint8_t)(v >> 8), (uint8_t)v) == v);
        assert(adc_left((uint8_t)(v >> 2), (uint8_t)(v << 6)) == v);
    }
    assert(high_us(0) == 0);
    assert(high_us(512) == 4096);
    assert(high_us(1023) == 8184);
    char line[11];
    assert(digits("67676767\r\n", line, sizeof line) == 8);
    assert(strcmp(line, "67676767") == 0);
    assert(digits("0x0123456789", line, sizeof line) == 10);
    assert(strcmp(line, "0012345678") == 0);
    assert(digits("abc", line, sizeof line) == 0 && !line[0]);
    assert(digits("9", line, 1) == 0 && !line[0]);
    assert(digits("9", NULL, 0) == 0);
    puts("PASS: 1024 ADC codes, both alignments; PWM timing; UART digit filter");
    return 0;
}
