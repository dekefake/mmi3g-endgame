/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CGrmMostMsgReorder=0x0941b53c _ZN22CGrmMostMsgReorderBaseC2Ev=0x082046d4 _ZN18CGrmMostMsgReorderC1Ev=0x08203978 _ZTV22CSectionOptionsObject2=0x0941c16c _ZN26CSectionOptionsObject2BaseC2Ev=0x08ebbb08 _ZN26CSectionOptionsObject2DataC1Ev=0x08208034 _ZN27CSectionOptionsObject2Data2C1Ev=0x08208050 _ZN22CSectionOptionsObject2C1Ev=0x0820806c _ZTV24CGrmRouteCalculateSingle=0x0941cca0 _ZN28CGrmRouteCalculateSingleBaseC2Ev=0x0820a118 _ZN24CGrmRouteCalculateSingleC1Ev=0x08209e5c */

#pragma interface

class CGrmMostMsgReorderBase {
public:
    CGrmMostMsgReorderBase();
    virtual ~CGrmMostMsgReorderBase();

    int m_4[1023];
};

class CGrmMostMsgReorder : public CGrmMostMsgReorderBase {
public:
    CGrmMostMsgReorder();
    virtual ~CGrmMostMsgReorder();

    int m_4096;
    int m_4100;
    int m_4104;
    int m_4108;
};

class CGrmRouteCalculateSingleBase {
public:
    CGrmRouteCalculateSingleBase();
    virtual ~CGrmRouteCalculateSingleBase();
};

class CGrmRouteCalculateSingle : public CGrmRouteCalculateSingleBase {
public:
    CGrmRouteCalculateSingle();
    virtual ~CGrmRouteCalculateSingle();
};

class CSectionOptionsObject2Base {
public:
    CSectionOptionsObject2Base();
    virtual ~CSectionOptionsObject2Base();

    int m_4[5946];
};

class CSectionOptionsObject2Data {
public:
    CSectionOptionsObject2Data();

    int m_0;
};

class CSectionOptionsObject2Data2 {
public:
    CSectionOptionsObject2Data2();

    int m_0;
};

class CSectionOptionsObject2 : public CSectionOptionsObject2Base {
public:
    CSectionOptionsObject2();
    virtual ~CSectionOptionsObject2();

    CSectionOptionsObject2Data m_23788;
    int m_23792[3368];
    CSectionOptionsObject2Data2 m_37264;
};

CGrmMostMsgReorder::CGrmMostMsgReorder()
{
    m_4096 = 0;
    m_4100 = 0;
    m_4104 = 0;
    m_4108 = 0;
}

CSectionOptionsObject2::CSectionOptionsObject2()
{
}

CGrmRouteCalculateSingle::CGrmRouteCalculateSingle()
{
}
