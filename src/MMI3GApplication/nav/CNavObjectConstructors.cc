/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CNavRouteRecordC1Ev=0x08569e24 _ZN19CNavRouteRecordBaseC2Ev=0x08569e04 _ZN21CPlainListHandlerRootC2Ev=0x0820d974 _ZN25CPlainListHandlerBaseBaseC1Ev=0x0820d998 _ZTV25CPlainListHandlerBaseBase=0x0941de3c */
#include "CHBString.h"

#pragma interface

class CNavRouteRecord;
class CNavRouteRecordBase;
class CPlainListHandlerBaseBase;
class CPlainListHandlerRoot;

class CNavRouteRecordBase {
public:
    CNavRouteRecordBase();

    int m_0[32];
};

class CNavRouteRecord : public CNavRouteRecordBase {
public:
    CNavRouteRecord();

    CHBString m_128;
};

class CPlainListHandlerRoot {
public:
    CPlainListHandlerRoot();
    virtual ~CPlainListHandlerRoot();

    int m_4[4];
};

class CPlainListHandlerBaseBase : public CPlainListHandlerRoot {
public:
    CPlainListHandlerBaseBase();
    virtual ~CPlainListHandlerBaseBase();

    int m_20;
};

CPlainListHandlerBaseBase::CPlainListHandlerBaseBase()
    : m_20(0)
{
}

CNavRouteRecord::CNavRouteRecord()
{
}
