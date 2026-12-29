/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN13CSDARSStationD1Ev=0x0871b9cc _ZN15CSDARSRadioTextD1Ev=0x0871ba14 _ZN14CSDARSCategoryD1Ev=0x0871bb10 _ZN14CSDARSCategoryC1Ev=0x0907a860 */
#include "CHBString.h"

class CSDARSCategory {
public:
    CSDARSCategory();
    ~CSDARSCategory();

    signed char m_0;
    char m_1[3];
    CHBString m_4;
    CHBString m_8;
};

class CSDARSRadioText {
public:
    ~CSDARSRadioText();

    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
};

class CSDARSStation {
public:
    ~CSDARSStation();

    int m_0;
    CHBString m_4;
    CHBString m_8;
};

CSDARSStation::~CSDARSStation()
{
}

CSDARSRadioText::~CSDARSRadioText()
{
}

CSDARSCategory::~CSDARSCategory()
{
}

CSDARSCategory::CSDARSCategory()
    : m_0(-1)
{
}
