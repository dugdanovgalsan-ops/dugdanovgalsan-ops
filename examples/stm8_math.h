#ifndef STM8_MATH_H
#define STM8_MATH_H
#include <stdint.h>
#include <stddef.h>

static inline uint16_t adc_right(uint8_t high, uint8_t low) {
    return (uint16_t)(((high & 3u) << 8) | low);
}

static inline uint16_t adc_left(uint8_t high, uint8_t low) {
    return (uint16_t)((high << 2) | (low >> 6));
}

/* PWM1, 2 MHz / 16, ARR = 1023, CCR1 = 10-bit ADC code. */
static inline uint16_t high_us(uint16_t code) {
    return (uint16_t)(code * 8u);
}

/* Keep leading zeros. Capacity includes the terminating null byte. */
static inline size_t digits(const char *src, char *out, size_t capacity) {
    size_t n = 0;
    if (!capacity) return 0;
    for (; *src && n < capacity - 1; ++src)
        if (*src >= '0' && *src <= '9') out[n++] = *src;
    out[n] = '\0';
    return n;
}
#endif
