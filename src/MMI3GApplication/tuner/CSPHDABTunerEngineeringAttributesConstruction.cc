/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CGTmcEventCodeListD1Ev=0x080624a4 _ZN33CSPHDABTunerEngineeringAttribute4D1Ev=0x0916ce80 _ZN33CSPHDABTunerEngineeringAttribute3D1Ev=0x0916ce58 _ZN33CSPHDABTunerEngineeringAttribute2D1Ev=0x0916ce30 _ZN33CSPHDABTunerEngineeringAttribute1D1Ev=0x0916cdd4 _ZN33CSPHDABTunerEngineeringAttributesD1Ev=0x0916fd3c */

class CGTmcEventCodeList {
public:
    ~CGTmcEventCodeList();

    int m_0;
};

class CSPHDABTunerEngineeringAttribute1 {
public:
    ~CSPHDABTunerEngineeringAttribute1();

    int m_0;
};

class CSPHDABTunerEngineeringAttribute2 {
public:
    ~CSPHDABTunerEngineeringAttribute2();

    int m_0;
};

class CSPHDABTunerEngineeringAttribute3 {
public:
    ~CSPHDABTunerEngineeringAttribute3();

    int m_0;
};

class CSPHDABTunerEngineeringAttribute4 {
public:
    ~CSPHDABTunerEngineeringAttribute4();

    int m_0;
};

class CSPHDABTunerEngineeringAttributes {
public:
    ~CSPHDABTunerEngineeringAttributes();

private:
    int m_0[14];
    CSPHDABTunerEngineeringAttribute1 m_56;
    int m_60[13];
    CSPHDABTunerEngineeringAttribute2 m_112;
    int m_116[4];
    CSPHDABTunerEngineeringAttribute3 m_132;
    int m_136[5];
    CSPHDABTunerEngineeringAttribute4 m_156;
    int m_160[19];
    CGTmcEventCodeList m_236;
};

CSPHDABTunerEngineeringAttributes::~CSPHDABTunerEngineeringAttributes()
{
}
