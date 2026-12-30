/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CVideoManagementDevCtrlConfigD1Ev=0x08426f74 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV29CVideoManagementDevCtrlConfig=0x09510098 _ZdlPv=0x0807e414 .LC0=0x09510530 */
#include "CHBTrace.h"

#pragma interface

class CVideoManagementDevCtrlConfig;

class CVideoManagementDevCtrlConfig {
public:
    virtual ~CVideoManagementDevCtrlConfig();
};

extern CHBTraceInfo traceVideoManagementDevCtrlConfig __asm__("d_09cdb948");

CVideoManagementDevCtrlConfig::~CVideoManagementDevCtrlConfig()
{
    CHBTrace trace(&traceVideoManagementDevCtrlConfig);
    trace.info("CVideoManagementDevCtrlConfig::~CVideoManagementDevCtrlConfig()");
}
