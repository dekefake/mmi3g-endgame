/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

namespace NTVHI01Conversion {

unsigned char convertBcdToDecimal(unsigned char value) __asm__("FUN_08facf34");

unsigned char convertBcdToDecimal(unsigned char value)
{
    unsigned char tens = value >> 4;
    return (value & 15) + tens * 10;
}

}
