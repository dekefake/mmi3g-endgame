/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN12CHBErrorDataC1Ev=0x08c7aa10 _ZN12CHBErrorDataD1Ev=0x08c7aa60 */
#pragma interface
#include "CHBTrace.h"

class CHBErrorData {
public:
    CHBErrorData();
    ~CHBErrorData();

private:
    void *m_data;
};

class CHBErrorMemory {
public:
    void setStatus(int code, const int &status, const CHBErrorData &data) __asm__("FUN_08589080");

private:
    int m_0[22];
};

struct SLoaderStatus {
    int m_0;
    unsigned m_state;
};

struct SEjectState {
    int m_0[3];
    int m_active;
    int m_reported;
};

extern const CHBTraceInfo tiLoaderStatus __asm__("d_09cf9be4");
extern const char ejectError[] __asm__("s_0960bf10");
extern const char ejectErrorGone[] __asm__("s_0960bf28");

class CPMMEDriveErrorMonitor {
public:
    void onLoaderStatus(const SLoaderStatus &status) __asm__("FUN_087b1930");

private:
    char m_0[36];
    CHBErrorMemory m_errorMemory;
    char m_124[64];
    SEjectState m_eject;
};

void CPMMEDriveErrorMonitor::onLoaderStatus(const SLoaderStatus &status)
{
    CHBTrace trace(&tiLoaderStatus);
    if (status.m_state == 10) {
        if (!m_eject.m_active || !m_eject.m_reported) {
            trace.info(ejectError);
            m_errorMemory.setStatus(53, 1, CHBErrorData());
            m_eject.m_reported = 1;
            m_eject.m_active = 1;
        }
    } else {
        if (!m_eject.m_active || m_eject.m_reported == 1) {
            trace.info(ejectErrorGone);
            m_errorMemory.setStatus(53, 0, CHBErrorData());
            m_eject.m_reported = 0;
            m_eject.m_active = 1;
        }
    }
}
