/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGTelephonyStub;

class CGTelCallHandler {
public:
    void sendError(unsigned id) __asm__("FUN_0840dbec");
    void vf48() __asm__("FUN_0840dc50");
    void vf58(unsigned id) __asm__("FUN_0840df0c");
    void vfa4(unsigned id) __asm__("FUN_0840e3e0");
    void vfa8() __asm__("FUN_0840e3f8");
    void vfac(unsigned id) __asm__("FUN_0840e408");
    void vfb0(unsigned id) __asm__("FUN_0840e420");
    void vfb4(unsigned id) __asm__("FUN_0840e438");
    void vfb8(unsigned id) __asm__("FUN_0840e450");
    void vfbc(unsigned id) __asm__("FUN_0840e468");
    void vfc0(unsigned id) __asm__("FUN_0840e480");
    void vfc4(unsigned id) __asm__("FUN_0840e498");
    void vfc8(unsigned id) __asm__("FUN_0840e4b0");
    void vfd0(unsigned id) __asm__("FUN_0840e554");
    void vfe8() __asm__("FUN_0840e8a4");

private:
    int m_0[4];
    CSGTelephonyStub *m_16;
};

class CSGTelephonyStub {
public:
    void sendError(unsigned id) __asm__("FUN_0846c660");
};

void hbCheckFailed(int line, const char *file, const char *msg) __asm__("FUN_0807eea8");
extern const char sourceFileTelCallHandler[] __asm__("s_095090ac");
extern const char textSpeedDialResultNotHandledInGener[] __asm__("s_095091c8");

void CGTelCallHandler::sendError(unsigned id)
{
    m_16->sendError(-2147483646);
}

void CGTelCallHandler::vf48()
{
    hbCheckFailed(2304, sourceFileTelCallHandler, textSpeedDialResultNotHandledInGener);
}

void CGTelCallHandler::vf58(unsigned id)
{
    m_16->sendError(28);
}

void CGTelCallHandler::vfa4(unsigned id)
{
    m_16->sendError(3);
}

void CGTelCallHandler::vfa8()
{
}

void CGTelCallHandler::vfac(unsigned id)
{
    m_16->sendError(9);
}

void CGTelCallHandler::vfb0(unsigned id)
{
    m_16->sendError(10);
}

void CGTelCallHandler::vfb4(unsigned id)
{
    m_16->sendError(11);
}

void CGTelCallHandler::vfb8(unsigned id)
{
    m_16->sendError(12);
}

void CGTelCallHandler::vfbc(unsigned id)
{
    m_16->sendError(13);
}

void CGTelCallHandler::vfc0(unsigned id)
{
    m_16->sendError(14);
}

void CGTelCallHandler::vfc4(unsigned id)
{
    m_16->sendError(15);
}

void CGTelCallHandler::vfc8(unsigned id)
{
    m_16->sendError(16);
}

void CGTelCallHandler::vfd0(unsigned id)
{
    m_16->sendError(30);
}

void CGTelCallHandler::vfe8()
{
}
