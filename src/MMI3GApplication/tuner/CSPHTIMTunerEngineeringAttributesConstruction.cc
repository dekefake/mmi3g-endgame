/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CSPHTIMTunerAttribute2D1Ev=0x091b8158 _ZN22CSPHTIMTunerAttribute1D2Ev=0x091b8100 _ZN33CSPHTIMTunerEngineeringAttributesD1Ev=0x091b9958 */

class CSPHTIMTunerAttribute1 {
public:
    ~CSPHTIMTunerAttribute1();

    int m_0[7];
};

class CSPHTIMTunerAttribute2 {
public:
    ~CSPHTIMTunerAttribute2();

    int m_0;
};

class CSPHTIMTunerEngineeringAttributes : public CSPHTIMTunerAttribute1 {
public:
    ~CSPHTIMTunerEngineeringAttributes();

private:
    CSPHTIMTunerAttribute2 m_28;
};

CSPHTIMTunerEngineeringAttributes::~CSPHTIMTunerEngineeringAttributes()
{
}
