/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CLaneSetData=0x09466a38 _ZN16CLaneSetDataBaseD2Ev=0x082bc210 _ZN12CLaneSetDataD1Ev=0x082bc27c _ZN8SLaneRefC2Ev=0x082bc1c0 _ZN12CLaneSetDataC1Ev=0x082bc574 _ZN8SLaneSetC1Ev=0x082bc598 */

#pragma interface

class CLaneSetDataBase {
public:
    virtual ~CLaneSetDataBase();
};

class CLaneSetData : public CLaneSetDataBase {
public:
    CLaneSetData();
    virtual ~CLaneSetData();
};

class SLaneRef {
public:
    SLaneRef();

    int m_0[2];
};

class SLaneSet : public SLaneRef {
public:
    SLaneSet();

    CLaneSetData m_8;
    int m_12[33];
    int m_144;
};

CLaneSetData::~CLaneSetData()
{
}

SLaneSet::SLaneSet()
{
    m_144 = 1;
}
