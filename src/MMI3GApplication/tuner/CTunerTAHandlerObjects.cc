/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CTunerTAHandler=0x09493404 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN19CTunerTAHandlerBaseD2Ev=0x083652cc _ZN15CTunerTAHandlerD0Ev=0x0835da78 _ZdlPv=0x0807e414 */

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

class CTunerTAHandler : public CTunerTAHandlerBase {
public:
    virtual ~CTunerTAHandler();

private:
    int m_12;
    CPersistenceIntArray m_16;
};

CTunerTAHandler::~CTunerTAHandler()
{
    m_12 = 0;
}
