/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CPrioControlerBaseData=0x09981d00 _ZN16CMostEventClientC2Ev=0x08182f60 _ZN22CPrioControlerBaseDataC1Ei=0x090420dc */

#pragma interface

class CMostEventClient {
public:
    CMostEventClient();
    virtual ~CMostEventClient();

    int m_4[3];
};

class CPrioControlerBaseData : public CMostEventClient {
public:
    CPrioControlerBaseData(int value);
    virtual ~CPrioControlerBaseData();

private:
    int m_16;
};

CPrioControlerBaseData::CPrioControlerBaseData(int value)
{
    m_16 = value;
}
