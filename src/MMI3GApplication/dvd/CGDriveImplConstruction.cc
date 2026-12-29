/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CGDriveImpl=0x094f5b50 _ZN14CDriveImplDataD1Ev=0x083cd218 _ZN16CDriveLoaderInfoD1Ev=0x08f6fa14 _ZN13CGDriveDevFSMD1Ev=0x083cb494 _ZN17CGDriveFsmHandlerD1Ev=0x083cc494 _ZN15CDriveImplData2D1Ev=0x083cd8d4 _ZN9CGDriveIfD1Ev=0x083ca934 _ZN11CGDriveImplD1Ev=0x083c97e8 _ZN11CGDriveImplD0Ev=0x083c9868 _ZdlPv=0x0807e414 */

#pragma interface

class CDriveImplData {
public:
    ~CDriveImplData();

    int m_0;
};

class CDriveImplData2 {
public:
    ~CDriveImplData2();

    int m_0;
};

class CDriveLoaderInfo {
public:
    ~CDriveLoaderInfo();

    int m_0;
};

class CGDriveDevFSM {
public:
    ~CGDriveDevFSM();

    int m_0;
};

class CGDriveFsmHandler {
public:
    ~CGDriveFsmHandler();

    int m_0;
};

class CGDriveIf {
public:
    ~CGDriveIf();

    int m_0;
};

class CGDriveImpl {
public:
    virtual ~CGDriveImpl();

private:
    int m_4;
    CGDriveIf m_8;
    int m_12[63];
    CDriveImplData2 m_264;
    int m_268[7];
    CGDriveFsmHandler m_296;
    int m_300[4];
    CGDriveDevFSM m_316;
    int m_320[19];
    CDriveLoaderInfo m_396;
    int m_400[13];
    CDriveImplData m_452;
};

CGDriveImpl::~CGDriveImpl()
{
}
