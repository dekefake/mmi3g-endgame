/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CTunerPTY31Handler=0x09493230 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN19CTunerTAHandlerBaseD2Ev=0x083652cc _ZN18CTunerPTY31HandlerD0Ev=0x0835d3f0 _ZdlPv=0x0807e414 */

#pragma interface

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CTunerTAHandlerBase {
public:
    virtual ~CTunerTAHandlerBase();

    int m_4[2];
};

class CTunerPTY31Handler : public CTunerTAHandlerBase {
public:
    virtual ~CTunerPTY31Handler();

private:
    int m_12;
    CPersistenceIntArray m_16;
};

CTunerPTY31Handler::~CTunerPTY31Handler()
{
    m_12 = 0;
}
