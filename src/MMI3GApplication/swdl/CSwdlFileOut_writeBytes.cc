/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
#include "CASWDLString.h"
#pragma interface

class CSwdlFileOut {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int writeByte(unsigned char byte);
    int writeBytes(const char *data, int size) __asm__("FUN_086e4a60");
    int m_4[10];
    CASWDLString m_name;
};

inline int isZero(int value)
{
    return value == 0;
}

int CSwdlFileOut::writeBytes(const char *data, int size)
{
    int written = 0;
    if (data && !m_name.isEmpty()) {
        for (int i = 0; i < size; i++) {
            written = writeByte(data[i]);
            if (!written)
                break;
        }
    }
    return written || isZero(size);
}
