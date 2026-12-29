/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CSwdlTarget=0x095cdd18 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN11CSwdlTargetD2Ev=0x086df340 _ZTV16CASWDLModuleInfo=0x095cdd18 _ZN16CASWDLModuleInfoD1Ev=0x086df378 */

#pragma interface

class CASWDLString {
public:
    ~CASWDLString();

    int m_0;
};

class CASWDLModuleInfo {
public:
    virtual ~CASWDLModuleInfo();

    CASWDLString m_4;
    int m_8[7];
    CASWDLString m_36;
    int m_40[2];
    CASWDLString m_48;
};

class CSwdlTarget {
public:
    virtual ~CSwdlTarget();

    CASWDLString m_4;
    int m_8[7];
    CASWDLString m_36;
    int m_40[2];
    CASWDLString m_48;
};

CSwdlTarget::~CSwdlTarget()
{
}

CASWDLModuleInfo::~CASWDLModuleInfo()
{
}
