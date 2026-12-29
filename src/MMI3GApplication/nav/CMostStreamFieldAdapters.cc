/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */
#pragma interface
#include "MOSTStream.h"

class CMostTextValue {
public:
    virtual const char *c_str() const;
};

CMostTextValue *textField0(void *record) __asm__("FUN_0820448c");
const unsigned int *intField1(void *record) __asm__("FUN_082044e0");
const SMostPoint * fieldPtr2(void *record) __asm__("FUN_08204528");
const unsigned short *shortField3(void *record) __asm__("FUN_08204660");
const SMostBlock * fieldPtr4(void *record) __asm__("FUN_0820cca8");
unsigned char * fieldPtr5(void *record) __asm__("FUN_08e9e9e0");
unsigned short * fieldPtr6(void *record) __asm__("FUN_08e9ea28");
unsigned short * fieldPtr7(void *record) __asm__("FUN_08e9ea70");
unsigned int * fieldPtr8(void *record) __asm__("FUN_08e9eab8");
unsigned int * fieldPtr9(void *record) __asm__("FUN_08e9eb00");
unsigned char * fieldPtr10(void *record) __asm__("FUN_08e9eb48");
unsigned char * fieldPtr11(void *record) __asm__("FUN_08e9eb90");
unsigned short * fieldPtr12(void *record) __asm__("FUN_08e9ebd8");
unsigned short * fieldPtr13(void *record) __asm__("FUN_08e9ec20");
unsigned short * fieldPtr14(void *record) __asm__("FUN_08e9ec68");
unsigned short * fieldPtr15(void *record) __asm__("FUN_08e9ecb0");
unsigned char * fieldPtr16(void *record) __asm__("FUN_0820e324");
unsigned char * fieldPtr17(void *record) __asm__("FUN_08e9ed30");
SMostPoint * fieldPtr18(void *record) __asm__("FUN_0820e334");
unsigned int * fieldPtr19(void *record) __asm__("FUN_08e9edb0");
SMostRect * fieldPtr20(void *record) __asm__("FUN_08e9edf8");
SMostBlock * fieldPtr21(void *record) __asm__("FUN_081fd174");
unsigned short * fieldPtr22(void *record) __asm__("FUN_08e9ee78");

int writeEncodedTextField0(char *buffer, unsigned int size, unsigned int *position, void *record) __asm__("FUN_0820449c");
int writeEncodedTextField0(char *buffer, unsigned int size, unsigned int *position, void *record)
{
    return writeEncodedText(buffer, size, position, textField0(record)->c_str());
}

int writeIntField1(char *buffer, unsigned int size, unsigned int *position, void *record) __asm__("FUN_082044f0");
int writeIntField1(char *buffer, unsigned int size, unsigned int *position, void *record)
{
    return writeInt(buffer, size, position, *intField1(record));
}

int writePointField2(char *buffer, unsigned int size, unsigned int *position, void *record) __asm__("FUN_08204538");
int writePointField2(char *buffer, unsigned int size, unsigned int *position, void *record)
{
    return writePoint(buffer, size, position, fieldPtr2(record));
}

int writeShortField3(char *buffer, unsigned int size, unsigned int *position, void *record) __asm__("FUN_08204670");
int writeShortField3(char *buffer, unsigned int size, unsigned int *position, void *record)
{
    return writeShort(buffer, size, position, *shortField3(record));
}

int writeBlockField4(char *buffer, unsigned int size, unsigned int *position, void *record) __asm__("FUN_0820ccb8");
int writeBlockField4(char *buffer, unsigned int size, unsigned int *position, void *record)
{
    return writeBlock(buffer, size, position, fieldPtr4(record));
}

int readCharField5(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record) __asm__("FUN_08e9e9f0");
int readCharField5(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record)
{
    return readChar(buffer, size, position, fieldPtr5(record));
}

int readShortField6(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record) __asm__("FUN_08e9ea38");
int readShortField6(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record)
{
    return readShort(buffer, size, position, fieldPtr6(record));
}

int readShortField7(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record) __asm__("FUN_08e9ea80");
int readShortField7(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record)
{
    return readShort(buffer, size, position, fieldPtr7(record));
}

int readIntField8(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record) __asm__("FUN_08e9eac8");
int readIntField8(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record)
{
    return readInt(buffer, size, position, fieldPtr8(record));
}

int readIntField9(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record) __asm__("FUN_08e9eb10");
int readIntField9(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record)
{
    return readInt(buffer, size, position, fieldPtr9(record));
}

int readCharField10(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record) __asm__("FUN_08e9eb58");
int readCharField10(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record)
{
    return readChar(buffer, size, position, fieldPtr10(record));
}

int readCharField11(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record) __asm__("FUN_08e9eba0");
int readCharField11(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record)
{
    return readChar(buffer, size, position, fieldPtr11(record));
}

int readShortField12(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record) __asm__("FUN_08e9ebe8");
int readShortField12(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record)
{
    return readShort(buffer, size, position, fieldPtr12(record));
}

int readShortField13(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record) __asm__("FUN_08e9ec30");
int readShortField13(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record)
{
    return readShort(buffer, size, position, fieldPtr13(record));
}

int readShortField14(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record) __asm__("FUN_08e9ec78");
int readShortField14(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record)
{
    return readShort(buffer, size, position, fieldPtr14(record));
}

int readShortField15(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record) __asm__("FUN_08e9ecc0");
int readShortField15(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record)
{
    return readShort(buffer, size, position, fieldPtr15(record));
}

int readCharField16(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record) __asm__("FUN_08e9ecf8");
int readCharField16(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record)
{
    return readChar(buffer, size, position, fieldPtr16(record));
}

int readCharField17(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record) __asm__("FUN_08e9ed40");
int readCharField17(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record)
{
    return readChar(buffer, size, position, fieldPtr17(record));
}

int readPointField18(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record) __asm__("FUN_08e9ed78");
int readPointField18(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record)
{
    return readPoint(buffer, size, position, fieldPtr18(record));
}

int readIntField19(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record) __asm__("FUN_08e9edc0");
int readIntField19(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record)
{
    return readInt(buffer, size, position, fieldPtr19(record));
}

int readRectField20(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record) __asm__("FUN_08e9ee08");
int readRectField20(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record)
{
    return readRect(buffer, size, position, fieldPtr20(record));
}

int readBlockField21(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record) __asm__("FUN_08e9ee40");
int readBlockField21(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record)
{
    return readBlock(buffer, size, position, fieldPtr21(record));
}

int readShortField22(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record) __asm__("FUN_08e9ee88");
int readShortField22(const unsigned char *buffer, unsigned int size, const unsigned char **position, void *record)
{
    return readShort(buffer, size, position, fieldPtr22(record));
}
