/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CASWDLSwEnabledData=0x095bf2a8 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN19CASWDLSwEnabledDataC1Ev=0x0869db5c */

#pragma interface

class CPersistenceIntArray {
public:
    CPersistenceIntArray();

    int m_0;
};

class CASWDLSwEnabledData {
public:
    CASWDLSwEnabledData();
    virtual ~CASWDLSwEnabledData();

private:
    CPersistenceIntArray m_4;
};

CASWDLSwEnabledData::CASWDLSwEnabledData()
{
}
