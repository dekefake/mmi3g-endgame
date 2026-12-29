/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHbBase_38C1EP5SData=0x090e4ec8 _ZN13Arguments1296C1ERKS_=0x090e4dc0 _ZN13Arguments1364C1ERKS_=0x090e4e78 _ZN13Arguments1720C1ERKS_=0x090e4f0c _ZN13Arguments1868C1ERKS_=0x090e4f38 _ZN13Arguments2460C1ERKS_=0x090e5004 _ZN13Arguments2480C1ERKS_=0x090e5038 _ZN13Arguments2488C1ERKS_=0x090e5060 _ZN17CRouteDescriptionC1ERKS_=0x08577e08 _ZN6SData2C1ERKS_=0x085789d8 _ZN8SABEntryC1ERKS_=0x085bdcc8 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class SData;

class Arguments1296 {
public:
    Arguments1296(const Arguments1296 &other);

    int m_0;
    int m_4;
    int m_8;
    CHBString m_12;
    CHBString m_16;
};

class Arguments1364 {
public:
    Arguments1364(const Arguments1364 &other);

    CHBString m_0;
    int m_4;
};

class SData2 {
public:
    SData2(const SData2 &other);

    char m_data0[72];
};

class CHbBase_38 {
public:
    CHbBase_38(SData *data);

    SData2 m_0;
    int m_72;
    int m_76;
};

class CRouteDescription {
public:
    CRouteDescription(const CRouteDescription &other);

    char m_data0[140];
};

class Arguments1720 {
public:
    Arguments1720(const Arguments1720 &other);

    CRouteDescription m_0;
    int m_140;
};

class SABEntry {
public:
    SABEntry(const SABEntry &other);

    char m_data0[336];
};

class Arguments1868 {
public:
    Arguments1868(const Arguments1868 &other);

    signed char m_0;
    char m_unused1[3];
    SABEntry m_4;
    signed char m_340;
};

class Arguments2460 {
public:
    Arguments2460(const Arguments2460 &other);

    int m_0;
    int m_4;
    CHBString m_8;
};

class Arguments2480 {
public:
    Arguments2480(const Arguments2480 &other);

    CHBString m_0;
    int m_4;
};

class Arguments2488 {
public:
    Arguments2488(const Arguments2488 &other);

    CHBString m_0;
    int m_4;
};

class SData {
public:
    SData2 m_0;
    int m_72;
    int m_76;
};

Arguments1296::Arguments1296(const Arguments1296 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16)
{
}

Arguments1364::Arguments1364(const Arguments1364 &other)
    : m_0(other.m_0), m_4(other.m_4)
{
}

CHbBase_38::CHbBase_38(SData *data)
    : m_0(data->m_0), m_72(data->m_72), m_76(data->m_76)
{
}

Arguments1720::Arguments1720(const Arguments1720 &other)
    : m_0(other.m_0), m_140(other.m_140)
{
}

Arguments1868::Arguments1868(const Arguments1868 &other)
    : m_0(other.m_0), m_4(other.m_4), m_340(other.m_340)
{
}

Arguments2460::Arguments2460(const Arguments2460 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}

Arguments2480::Arguments2480(const Arguments2480 &other)
    : m_0(other.m_0), m_4(other.m_4)
{
}

Arguments2488::Arguments2488(const Arguments2488 &other)
    : m_0(other.m_0), m_4(other.m_4)
{
}
