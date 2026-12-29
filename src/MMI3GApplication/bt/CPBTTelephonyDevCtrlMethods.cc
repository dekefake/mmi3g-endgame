/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGTelephonyDevCtrl {
public:
    void disconnect() __asm__("FUN_084185c4");

    int m_0[191];
};

class CSGBTTelephonyStub {
public:
    void sendError(unsigned id) __asm__("FUN_0846abd4");

    int m_0;
};

class CPBTTelephonyDevCtrl : public CGTelephonyDevCtrl {
public:
    void log(const char *line) __asm__("FUN_08408978");
    void vf0c() __asm__("FUN_08408d48");

private:
    CSGBTTelephonyStub m_764;
};

extern const char textShutdownOfBTTelephony[] __asm__("s_09507144");

void CPBTTelephonyDevCtrl::vf0c()
{
    log(textShutdownOfBTTelephony);
    disconnect();
    m_764.sendError(-1073741824);
    m_764.sendError(-1073741823);
}
