/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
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

struct SDriveStatus {
    int m_0;
    unsigned m_state;
    int m_8;
};

struct SLoaderStatus {
    int m_0;
    unsigned m_state;
};

struct SDriveError {
    int m_active;
    int m_reported;
};

struct SEjectState {
    int m_0[3];
    int m_active;
    int m_reported;
};

struct SMediaDevice {
    char m_0[184];
    SLoaderStatus m_loader;
};

const char *driveStateName(unsigned state) __asm__("FUN_08f70568");
const char *loaderStateName(unsigned state) __asm__("FUN_08f704cc");

extern const CHBTraceInfo tiDriveStatus __asm__("d_09cf9bd8");
extern const char driveStatusText[] __asm__("s_0960bf40");
extern const char tocError[] __asm__("s_0960bf4c");
extern const char loaderStatusText[] __asm__("s_0960bf7c");
extern const char ejectError[] __asm__("s_0960bf10");
extern const char readError[] __asm__("s_0960bf8c");
extern const char discError[] __asm__("s_0960bfa0");
extern const char readErrorGone[] __asm__("s_0960bfb4");
extern const char tocErrorGone[] __asm__("s_0960bfcc");

class CPMMEDriveErrorMonitor {
public:
    void onDriveStatus(const SMediaDevice *device, const SDriveStatus &status) __asm__("FUN_087b1a18");

private:
    char m_0[36];
    CHBErrorMemory m_errorMemory;
    char m_124[60];
    SDriveError m_read;
    SDriveError m_disc;
    SDriveError m_eject;
    SDriveError m_toc;
    int m_startups;
};


void CPMMEDriveErrorMonitor::onDriveStatus(const SMediaDevice *device, const SDriveStatus &status)
{
    CHBTrace trace(&tiDriveStatus);
    if (trace.isEnabled(64))
        trace.debug(driveStatusText, driveStateName(status.m_state));
    switch (status.m_state) {
    case 0:
        if (++m_startups > 20) {
            if (m_toc.m_active == 0 || m_toc.m_reported == 0) {
                trace.info(tocError);
                m_errorMemory.setStatus(54, 1, CHBErrorData());
                m_toc.m_reported = 1;
                m_toc.m_active = 1;
            }
        }
        break;
    case 10: {
        const SLoaderStatus &loader = device->m_loader;
        trace.info(loaderStatusText, loaderStateName(loader.m_state));
        if (loader.m_state >= 2 && loader.m_state <= 4) {
            char *base = (char *)this;
            __asm__("" : "+r"(base));
            SEjectState *eject = (SEjectState *)(base + 188);
            if (eject->m_active == 0 || eject->m_reported == 0) {
                trace.info(ejectError);
                m_errorMemory.setStatus(53, 1, CHBErrorData());
                eject->m_reported = 1;
                eject->m_active = 1;
            }
        }
        m_startups = 0;
        break;
    }
    case 6:
        if (m_read.m_active == 0 || m_read.m_reported == 0) {
            trace.info(readError);
            m_errorMemory.setStatus(82, 1, CHBErrorData());
            m_read.m_active = 1;
            m_read.m_reported = 1;
        }
        m_startups = 0;
        break;
    case 5:
        if (m_disc.m_active == 0 || m_disc.m_reported == 0) {
            trace.info(discError);
            m_errorMemory.setStatus(86, 1, CHBErrorData());
            m_disc.m_reported = 1;
            m_disc.m_active = 1;
        }
        m_startups = 0;
        break;
    case 1:
        if (m_disc.m_active == 0 || m_disc.m_reported == 1) {
            m_errorMemory.setStatus(86, 0, CHBErrorData());
            m_disc.m_reported = 0;
            m_disc.m_active = 1;
        }
        if (m_read.m_active == 0 || m_read.m_reported == 1) {
            trace.info(readErrorGone);
            m_errorMemory.setStatus(82, 0, CHBErrorData());
            m_read.m_active = 1;
            m_read.m_reported = 0;
        }
        if (m_toc.m_active == 0 || m_toc.m_reported == 1) {
            trace.info(tocErrorGone);
            m_errorMemory.setStatus(54, 0, CHBErrorData());
            m_toc.m_reported = 0;
            m_toc.m_active = 1;
        }
        m_startups = 0;
        break;
    default:
        if (m_toc.m_active == 0 || m_toc.m_reported == 1) {
            trace.info(tocErrorGone);
            m_errorMemory.setStatus(54, 0, CHBErrorData());
            m_toc.m_reported = 0;
            m_toc.m_active = 1;
        }
        m_startups = 0;
        break;
    }
}
