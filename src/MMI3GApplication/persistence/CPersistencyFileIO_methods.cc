/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CInterfaceVersionC1ERKS_=0x08084d7e _ZN6SData2C1EP5SData=0x08519364 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class CHBByteStream;
class SData;

class CPersistencyFileIO {
public:
    int copyStream(const CHBByteStream &data) __asm__("FUN_08518e6c");
    void removeTemporaryFiles2() __asm__("FUN_0851a404");

    char m_unused0[48];
    CHBString m_48;
    CHBString m_52;
};

class CInterfaceVersion {
public:
    CInterfaceVersion(const CInterfaceVersion &other);

    char m_data0[8];
};

class SData2 {
public:
    SData2(SData *data);

    CInterfaceVersion m_0;
    CHBString m_8;
    int m_12;
    signed char m_16;
};

class CHBByteStream {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual int vf14(int, int) const;

    char m_unused4[12];
    int m_16;
};

class SData {
public:
    CInterfaceVersion m_0;
    CHBString m_8;
    int m_12;
    signed char m_16;
};

int hbMalloc(int) __asm__("FUN_0807e348");
int removeTemporaryFiles(const CHBString &) __asm__("FUN_0851a1d4");

int CPersistencyFileIO::copyStream(const CHBByteStream &data)
{
    int result = hbMalloc(data.m_16);
    data.vf14(result, data.m_16);
    return result;
}

SData2::SData2(SData *data)
    : m_0(data->m_0), m_8(data->m_8), m_12(data->m_12), m_16(data->m_16)
{
}

void CPersistencyFileIO::removeTemporaryFiles2()
{
    removeTemporaryFiles(m_48);
    removeTemporaryFiles(m_52);
}
