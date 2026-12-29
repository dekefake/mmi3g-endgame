/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CDriveInformationD1Ev=0x08f6fbb8 _ZN16CDriveLoaderInfoD1Ev=0x08f6fa14 _ZN23CSGDriveControlResponseD1Ev=0x0844ae44 */

class CDriveInformation {
public:
    ~CDriveInformation();

    int m_0;
};

class CDriveLoaderInfo {
public:
    ~CDriveLoaderInfo();

    int m_0;
};

class CSGDriveControlResponse {
public:
    ~CSGDriveControlResponse();

private:
    int m_0[3];
    CDriveLoaderInfo m_12;
    int m_16[12];
    CDriveInformation m_64;
};

CSGDriveControlResponse::~CSGDriveControlResponse()
{
}
