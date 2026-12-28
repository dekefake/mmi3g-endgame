#include "decoder.h"

extern const unsigned int g_channelMasks[] __asm__("d_081e9e90");

unsigned int DefaultChannelMask(unsigned int channels)
{
    return channels <= 8 ? g_channelMasks[channels] : 0;
}
