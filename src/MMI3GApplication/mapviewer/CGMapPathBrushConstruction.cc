/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV14CGMapPathBrush=0x09a15ff0 _ZN14CGMapPathBrushD2Ev=0x0935ab0c _ZN19CHBPerformanceCheckD1Ev=0x09244b84 _ZN9CHBStringD1Ev=0x08077774 _ZN17CGStoppedTimeInfoD1Ev=0x0935b0a4 */
#include "CHBString.h"

#pragma interface

class CGMapPathBrush {
public:
    virtual ~CGMapPathBrush();
};

class CHBPerformanceCheck {
public:
    ~CHBPerformanceCheck();

    int m_0;
};

class CGStoppedTimeInfo {
public:
    ~CGStoppedTimeInfo();

    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    int m_16[2];
    CHBString m_24;
    int m_28[3];
    CHBPerformanceCheck m_40;
};

CGMapPathBrush::~CGMapPathBrush()
{
}

CGStoppedTimeInfo::~CGStoppedTimeInfo()
{
    m_0 = 0;
}
