/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN6SData2C1ERKS_=0x08348ca8 _ZN6SData4C1ERK5SDataRK6SData2=0x08348cf4 _ZN6SData5C1EP9CHBStringPK6SData3=0x0834ba30 _ZN6SData6C1ERKS_=0x0834bb90 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class SData;

class CTunerDeviceManager {
public:
    void getInstances2(int type, int instances) __asm__("FUN_08345660");
};

class SData2 {
public:
    SData2(const SData2 &other);

    char m_data[4];
};

class SData4 {
public:
    SData4(const SData &data, const SData2 &object);

    int m_0;
    SData2 m_4;
};

class SData3 {
public:
    char m_data[4];
};

class SData5 {
public:
    SData5(CHBString *text, const SData3 *object);

    CHBString m_0;
    SData3 m_4;
};

class SData6 {
public:
    SData6(const SData6 &other);

    CHBString m_0;
    SData3 m_4;
};

class CHBLogDevAdmin {
public:
    int getInstances(int, int) __asm__("FUN_08066afc");

    char m_data[4];
};

class SData7 {
public:
    char m_unused0[156];
    CHBLogDevAdmin m_156;
};

class SData {
public:
    int m_0;
};

SData7 *instance(CTunerDeviceManager *) __asm__("FUN_08063e00");
void HBWordCopyFunc3(SData3 *, const SData3 *) __asm__("FUN_0834b9e8");

void CTunerDeviceManager::getInstances2(int type, int instances)
{
    instance(this)->m_156.getInstances(type, instances);
}

SData4::SData4(const SData &data, const SData2 &object)
    : m_0(data.m_0), m_4(object)
{
}

SData5::SData5(CHBString *text, const SData3 *object)
    : m_0(*text)
{
    HBWordCopyFunc3(&m_4, object);
}

SData6::SData6(const SData6 &other)
    : m_0(other.m_0)
{
    HBWordCopyFunc3(&m_4, &other.m_4);
}
