/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CGTmcFilterD1Ev=0x080f9cc8 _ZN11CGTmcFilterD2Ev=0x080f9c84 _ZN15CTmcStorageBaseD2Ev=0x080d45d4 _ZN19CTmcBuilderListenerD2Ev=0x080d4360 _ZN8CTmcTaskD1Ev=0x080f93b4 _ZN8CTmcTaskD2Ev=0x080f9368 _ZN9CHBStringD1Ev=0x08077774 _ZTV11CGTmcFilter=0x093e799c _ZTV8CTmcTask=0x093e7800 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CGTmcFilter;
class CGTmcFilterItem;
class CGTmcFilterItem2;
class CTmcBuilderListener;
class CTmcStorageBase;
class CTmcTask;
class CTmcTaskItem;

class CTmcBuilderListener {
public:
    virtual ~CTmcBuilderListener();
};

class CTmcTask : public CTmcBuilderListener {
public:
    virtual ~CTmcTask();

    int m_4;
    CTmcTaskItem *m_8;
    int m_12[4];
    CHBString m_28;
};

class CTmcTaskItem {
public:
    virtual ~CTmcTaskItem();
};

class CTmcStorageBase {
public:
    virtual ~CTmcStorageBase();
};

class CGTmcFilter : public CTmcStorageBase {
public:
    virtual ~CGTmcFilter();

    int m_4[2];
    CGTmcFilterItem *m_12;
    CGTmcFilterItem2 *m_16;
};

class CGTmcFilterItem {
public:
    virtual ~CGTmcFilterItem();
};

class CGTmcFilterItem2 {
public:
    virtual ~CGTmcFilterItem2();
};

CTmcTask::~CTmcTask()
{
    m_4 = 0;
    delete m_8;
    m_8 = 0;
}

CGTmcFilter::~CGTmcFilter()
{
    delete m_12;
    delete m_16;
}
