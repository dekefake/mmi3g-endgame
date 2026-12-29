/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBIpcDecoder.h"

class CHBIpcDecoderWrite : public CHBIpcDecoder {
public:
    int writeCommand(unsigned char high, unsigned char low) __asm__("FUN_093c7ae0");
};

int CHBIpcDecoderWrite::writeCommand(unsigned char high, unsigned char low)
{
    unsigned char buffer[4];
    buffer[0] = 0;
    buffer[1] = 0;
    buffer[2] = high;
    buffer[3] = low;
    return write(buffer, 4);
}
