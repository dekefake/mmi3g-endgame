/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CPrioControlerBaseData=0x09981d00 _ZN16CMostEventClientD2Ev=0x08182f1c _ZN22CPrioControlerBaseDataD1Ev=0x0904204c _ZN22CPrioControlerBaseDataD0Ev=0x09042020 _ZdlPv=0x0807e414 _ZTV18CPrioControlerBase=0x09981d14 _ZN18CPrioControlerBaseD1Ev=0x0904209c */

#pragma interface

class CMostEventClient {
public:
    virtual ~CMostEventClient();
};

class CPrioControlerBaseData : public CMostEventClient {
public:
    virtual ~CPrioControlerBaseData();
};

class CPrioControlerBase {
public:
    virtual ~CPrioControlerBase();

    CPrioControlerBaseData m_4;
};

CPrioControlerBaseData::~CPrioControlerBaseData()
{
}

CPrioControlerBase::~CPrioControlerBase()
{
}
