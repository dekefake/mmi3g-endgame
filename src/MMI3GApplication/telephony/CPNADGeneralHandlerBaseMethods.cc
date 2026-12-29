/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGTelephonyStub;

class CPNADGeneralHandlerBase {
public:
    void vf08() __asm__("FUN_08413bc0");
    void sendError(unsigned id) __asm__("FUN_08414264");
    void vf38(unsigned id) __asm__("FUN_084145b0");
    void vf48(unsigned id) __asm__("FUN_08414af0");
    void vf58(unsigned id) __asm__("FUN_084150a8");

private:
    int m_0;
    CSGTelephonyStub *m_4;
};

class CSGTelephonyStub {
public:
    void sendError(unsigned id) __asm__("FUN_0846c660");
};

void CPNADGeneralHandlerBase::vf08()
{
}

void CPNADGeneralHandlerBase::sendError(unsigned id)
{
    m_4->sendError(23);
}

void CPNADGeneralHandlerBase::vf38(unsigned id)
{
    m_4->sendError(24);
}

void CPNADGeneralHandlerBase::vf48(unsigned id)
{
    m_4->sendError(27);
}

void CPNADGeneralHandlerBase::vf58(unsigned id)
{
    m_4->sendError(29);
}
