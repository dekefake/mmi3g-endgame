/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSentenceReader;

class CSentenceReader {
public:
    short readShortNumber() __asm__("FUN_08e78864");
    short readShort(int digits) __asm__("FUN_08e788b8");
    signed char readByte(int digits) __asm__("FUN_08e788e8");
    int readHexadecimalDigits(int amount) __asm__("FUN_08e7d778");
    int readDecimal() __asm__("FUN_08e7db30");
};

short CSentenceReader::readShortNumber()
{
    return (short)readDecimal();
}

short CSentenceReader::readShort(int digits)
{
    return (short)readHexadecimalDigits(digits);
}

signed char CSentenceReader::readByte(int digits)
{
    return (signed char)readHexadecimalDigits(digits);
}
