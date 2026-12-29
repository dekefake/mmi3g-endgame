/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CNavSectionInfos=0x0986976c _ZN20CNavSectionInfosDataD1Ev=0x08e37238 _ZN22CNavSegmentDescriptionD1Ev=0x08e37a44 _ZN16CNavSectionInfosD0Ev=0x08e378f4 _ZdlPv=0x0807e414 */

#pragma interface

class CNavSectionInfosData {
public:
    ~CNavSectionInfosData();

    int m_0;
};

class CNavSegmentDescription {
public:
    ~CNavSegmentDescription();

    int m_0;
};

class CNavSectionInfos {
public:
    virtual ~CNavSectionInfos();
    void clear() __asm__("FUN_08e377e4");

private:
    CNavSegmentDescription m_4;
    int m_8[25];
    CNavSectionInfosData m_108;
};

CNavSectionInfos::~CNavSectionInfos()
{
    clear();
}
