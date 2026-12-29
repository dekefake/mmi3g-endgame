/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN13CSwdlChecksumD1Ev=0x086e3144 _ZN15CSwdlDataSourceD2Ev=0x086ee3b8 _ZN15CSwdlFileHandleD1Ev=0x086ec5b4 _ZN18CAGetFFSDataTargetD0Ev=0x086e64e8 _ZTV18CAGetFFSDataTarget=0x095ce8e0 _ZdlPv=0x0807e414 */
#pragma interface

class CSwdlChecksum {
public:
    ~CSwdlChecksum();

private:
    int m_0;
};

class CASWDLString {
public:
    ~CASWDLString();

private:
    int m_0;
};

class CSwdlFileHandle {
public:
    ~CSwdlFileHandle();

private:
    int m_0;
};

class CSwdlDataSource {
public:
    virtual ~CSwdlDataSource();
};

class CAGetFFSDataTarget : public CSwdlDataSource {
public:
    virtual ~CAGetFFSDataTarget();

private:
    CSwdlFileHandle m_4;
    int m_8[9];
    CASWDLString m_44;
    int m_48[2];
    CASWDLString m_56;
    int m_60[30];
    CSwdlChecksum m_180;
};

int closeSource(CAGetFFSDataTarget *object) __asm__("FUN_086e63c4");

CAGetFFSDataTarget::~CAGetFFSDataTarget()
{
    closeSource(this);
}
