/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN20CImportExportHandlerD0Ev=0x08518af0 _ZTV20CImportExportHandler=0x0954b484 */
#include "CHBTrace.h"

#pragma interface

class CImportExportHandler {
public:
    virtual ~CImportExportHandler();
};

class CDBXmlImport {
public:
    void update() __asm__("FUN_08902188");
};

extern const CHBTraceInfo traceImportExportHandler __asm__("d_09cdf52c");
extern const CHBTraceInfo traceDestructor __asm__("d_09d0343c");
extern const char sDtor[] __asm__("s_0954b49c");
extern const char sCDBXmlImportDestroyed[] __asm__("s_096bc6f8");

void handle(CDBXmlImport *) __asm__("FUN_0895501e");

CImportExportHandler::~CImportExportHandler()
{
    CHBTrace trace(&traceImportExportHandler);
    trace.info(sDtor);
}

void CDBXmlImport::update()
{
    {
        CHBTrace trace(&traceDestructor);
        trace.info(sCDBXmlImportDestroyed);
    }
    handle(this);
}
