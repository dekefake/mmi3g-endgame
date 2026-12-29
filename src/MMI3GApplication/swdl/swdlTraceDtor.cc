/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdlPv=0x0807e414 _ZN17CSwdlImageListSubD1Ev=0x086abb74 _ZN16CSwdlImageHolderD0Ev=0x086abb94 _ZTV16CSwdlImageHolder=0x095c276c _ZN19CSwdlMonitorListSubD1Ev=0x086c88ec _ZN24CSwdlDownloadMonitorBaseD2Ev=0x086dab58 _ZN20CSwdlDownloadMonitorD0Ev=0x086c890c _ZN20CSwdlDownloadMonitorD1Ev=0x086c8970 _ZTV20CSwdlDownloadMonitor=0x095c7b40 */
#pragma interface
#include "CHBTrace.h"

extern CHBTraceInfo d_09ce4cf0 __asm__("d_09ce4cf0");
extern CHBTraceInfo d_09ce5348 __asm__("d_09ce5348");

struct CSwdlImageListSub {
    ~CSwdlImageListSub();
    char pad[44];
};

struct CSwdlImageHolder {
    virtual ~CSwdlImageHolder();
    CSwdlImageListSub first;
    CSwdlImageListSub second;
};

CSwdlImageHolder::~CSwdlImageHolder() {
    CHBTrace tr(&d_09ce4cf0);
}

struct CSwdlMonitorListSub {
    ~CSwdlMonitorListSub();
    char pad[36];
};

struct CSwdlDownloadMonitorBase {
    virtual ~CSwdlDownloadMonitorBase();
};

struct CSwdlDownloadMonitor : CSwdlDownloadMonitorBase {
    virtual ~CSwdlDownloadMonitor();
    CSwdlMonitorListSub first;
    CSwdlMonitorListSub second;
};

CSwdlDownloadMonitor::~CSwdlDownloadMonitor() {
    CHBTrace tr(&d_09ce5348);
}
