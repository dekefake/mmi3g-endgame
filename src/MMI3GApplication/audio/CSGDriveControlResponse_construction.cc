/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CAudioDriveInfoC1Ev=0x08f6fb84 _ZN16CDriveLoaderInfoC1Ev=0x08f6fa48 _ZN24CSGDriveControlResponse2C1ER15CHBOutputStream=0x0844af04 */
class CHBOutputStream;

class CDriveLoaderInfo {
public:
    CDriveLoaderInfo();
    ~CDriveLoaderInfo();

    char m_data0[52];
};

class CAudioDriveInfo {
public:
    CAudioDriveInfo();
    ~CAudioDriveInfo();

    char m_data[4];
};

class CSGDriveControlResponse {
public:
    char m_data0[12];
};

class CSGDriveControlResponse2 {
public:
    CSGDriveControlResponse2(CHBOutputStream &stream);

    CSGDriveControlResponse m_0;
    CDriveLoaderInfo m_12;
    CAudioDriveInfo m_64;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDriveControlResponse &value) __asm__("FUN_0844ae70");

CSGDriveControlResponse2::CSGDriveControlResponse2(CHBOutputStream &stream)
{
    stream << m_0;
}
