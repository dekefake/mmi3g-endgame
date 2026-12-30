/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CNavLaneListC2Ei=0x08e3c760 _ZN13CNavValueBaseC2Ev=0x09374574 _ZN14CLaneEntryDataC1Ev=0x08e3d960 _ZN17CGNavDevLaneInfosC1Ev=0x08e3c890 _ZN17CNavLaneEntryListC2Ei=0x08e3d8c8 _ZTV14CLaneEntryData=0x0986a054 _ZTV17CGNavDevLaneInfos=0x09869f90 */
#pragma interface

class CNavValueBase {
public:
    CNavValueBase();
    virtual ~CNavValueBase();
};

class CNavLaneList {
public:
    CNavLaneList(int capacity);

private:
    int m_data[4];
};

class CNavLaneEntryList {
public:
    CNavLaneEntryList(int capacity);

private:
    int m_data[4];
};

class CGNavDevLaneInfos : public CNavLaneList, public CNavValueBase {
public:
    CGNavDevLaneInfos();
    virtual ~CGNavDevLaneInfos();
};

class CLaneEntryData : public CNavLaneEntryList, public CNavValueBase {
public:
    CLaneEntryData();
    virtual ~CLaneEntryData();
};

CGNavDevLaneInfos::CGNavDevLaneInfos() : CNavLaneList(8)
{
}

CLaneEntryData::CLaneEntryData() : CNavLaneEntryList(16)
{
}
