/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CJobSchedulerC1Ev=0x08227990 _ZN17CNavGuidanceStoreC1Ev=0x08226354 _ZN20CHRISegmentIdObject4C1Ev=0x0820dcb4 _ZN20CHRISegmentIdObject5C1Ev=0x08211b98 _ZN20CHRISegmentIdObject7C1Ev=0x0821a234 _ZN20CHRISegmentIdObject8C1Ev=0x0821bb74 _ZN20CHRISegmentIdObject9C1Ev=0x0821ccc8 _ZN21CHRISegmentIdObject13C1Ev=0x0821f0cc _ZN21CHRISegmentIdObject14C1Ev=0x082231e4 _ZN22CReorderTripDefinitionC1Ev=0x0821a6ac _ZN30CMapRouteDisplayInfoCalculatorC1Ev=0x0821d35c _ZN5SDataC1Ev=0x08211bd8 _ZN6SData2C1Ev=0x0821ca00 _ZN6SData3C1Ev=0x08220168 _ZN8CLimListC1Ev=0x08ea0e10 _ZTV20CHRISegmentIdObject4=0x0941df54 _ZTV20CHRISegmentIdObject5=0x0941e13c _ZTV20CHRISegmentIdObject7=0x094205b0 _ZTV20CHRISegmentIdObject8=0x09420fac _ZTV20CHRISegmentIdObject9=0x094212cc _ZTV21CHRISegmentIdObject13=0x0942263c _ZTV21CHRISegmentIdObject14=0x09422be4 */
#pragma interface

class SData {
public:
    SData();
    ~SData();

    char m_data0[6616];
};

class CJobScheduler {
public:
    CJobScheduler();
    ~CJobScheduler();

    char m_data[4];
};

class CHRISegmentIdObject4 {
public:
    CHRISegmentIdObject4();
    virtual void vf00();

    SData m_4;
    CJobScheduler m_6620;
};

class CLimList {
public:
    CLimList();
    ~CLimList();

    char m_data0[2076];
};

class CHRISegmentIdObject5 {
public:
    CHRISegmentIdObject5();
    virtual void vf00();

    CLimList m_4;
    CLimList m_2080;
    CLimList m_4156;
};

class CReorderTripDefinition {
public:
    CReorderTripDefinition();
    ~CReorderTripDefinition();

    char m_data0[3112];
};

class CHRISegmentIdObject7 {
public:
    CHRISegmentIdObject7();
    virtual void vf00();

    CReorderTripDefinition m_4;
    CJobScheduler m_3116;
};

class SData2 {
public:
    SData2();
    ~SData2();

    char m_data0[47272];
};

class CHRISegmentIdObject8 {
public:
    CHRISegmentIdObject8();
    virtual void vf00();

    SData2 m_4;
    CJobScheduler m_47276;
};

class CMapRouteDisplayInfoCalculator {
public:
    CMapRouteDisplayInfoCalculator();
    ~CMapRouteDisplayInfoCalculator();

    char m_data0[9984];
};

class CHRISegmentIdObject9 {
public:
    CHRISegmentIdObject9();
    virtual void vf00();

    CMapRouteDisplayInfoCalculator m_4;
    CJobScheduler m_9988;
};

class SData3 {
public:
    SData3();
    ~SData3();

    char m_data0[100176];
};

class CHRISegmentIdObject13 {
public:
    CHRISegmentIdObject13();
    virtual void vf00();

    SData3 m_4;
    CJobScheduler m_100180;
};

class CNavGuidanceStore {
public:
    CNavGuidanceStore();
    ~CNavGuidanceStore();

    char m_data0[14084];
};

class CHRISegmentIdObject14 {
public:
    CHRISegmentIdObject14();
    virtual void vf00();

    CNavGuidanceStore m_4;
    CJobScheduler m_14088;
};

CHRISegmentIdObject4::CHRISegmentIdObject4()
{
}

CHRISegmentIdObject5::CHRISegmentIdObject5()
{
}

CHRISegmentIdObject7::CHRISegmentIdObject7()
{
}

CHRISegmentIdObject8::CHRISegmentIdObject8()
{
}

CHRISegmentIdObject9::CHRISegmentIdObject9()
{
}

CHRISegmentIdObject13::CHRISegmentIdObject13()
{
}

CHRISegmentIdObject14::CHRISegmentIdObject14()
{
}
