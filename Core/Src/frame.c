#include "frame.h"

void frame_build(uint8_t *buf, uint8_t key, uint8_t joy_x, uint8_t joy_y)
{
    static uint8_t seq = 0;

    buf[0] = 0xAA;
    buf[1] = key;
    buf[2] = seq++;
    buf[3] = joy_x;
    buf[4] = joy_y;
    buf[5] = 128;
    buf[6] = 128;

    buf[7] = 0;

    for (uint8_t i = 0; i < 7; i++)
    {
        buf[7] ^= buf[i];
    }
}