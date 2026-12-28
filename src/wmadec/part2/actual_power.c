#include "decoder.h"

void SetActualPower(int *power, int count, struct Channel *channel, int mode)
{
    int i;

    channel->nonZero = 0;
    if (mode == 3 && channel->coded && power) {
        for (i = 0; i < count; i++) {
            if (power[i] != 0) {
                channel->nonZero = 1;
                break;
            }
        }
    }
}

void SetActualPowerHighRate(int *power, int count, struct Channel *channel, int mode)
{
    int i;

    channel->nonZero = 0;
    if (mode == 3 && channel->coded && power) {
        for (i = 0; i < count; i++) {
            if (power[i] != 0) {
                channel->nonZero = 1;
                break;
            }
        }
    }
}
