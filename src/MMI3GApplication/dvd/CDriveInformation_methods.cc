/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CSlotNameListC1Ev=0x0844b980 _ZN15CSlotStatusListC1Ev=0x0844b610 _ZN16CDriveLoaderInfoC1Ev=0x08f6fa48 _ZTV16CDriveLoaderInfo=0x09931460 */
#pragma interface

class CHBOutputStream;
class CHBInputStream;

class CSlotStatusList {
public:
    CSlotStatusList();
    ~CSlotStatusList();

    char m_data0[16];
};

class CSlotNameList {
public:
    CSlotNameList();
    ~CSlotNameList();

    char m_data[4];
};

class CDriveLoaderInfo {
public:
    CDriveLoaderInfo();
    virtual void vf00();

    int m_4;
    CSlotStatusList m_8;
    CSlotNameList m_24;
};

class CSGDriveResponsePartB {
public:
    int update(CHBOutputStream &) const __asm__("FUN_0844da24");
    int update3(CHBInputStream &) __asm__("FUN_0844da88");

    char m_data0[16];
};

class CSGDriveResponsePartE {
public:
    int update2(CHBOutputStream &) const __asm__("FUN_0844dafc");
    int update4(CHBInputStream &) __asm__("FUN_0844dcfc");

    char m_data[4];
};

class SDvdData2 {
public:
    char m_unused0[4];
    long m_4;
    CSGDriveResponsePartB m_8;
    CSGDriveResponsePartE m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const long &value) __asm__("FUN_0806232e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SDvdData2 &value) __asm__("FUN_08f6fac0");
CHBInputStream &operator>>(CHBInputStream &stream, long &value) __asm__("FUN_08062310");
CHBInputStream &operator>>(CHBInputStream &stream, SDvdData2 &value) __asm__("FUN_08f6fb04");

CDriveLoaderInfo::CDriveLoaderInfo()
    : m_4(-1)
{
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDvdData2 &value)
{
    stream << value.m_4;
    value.m_8.update(stream);
    value.m_24.update2(stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDvdData2 &value)
{
    stream >> value.m_4;
    value.m_8.update3(stream);
    value.m_24.update4(stream);
    return stream;
}
