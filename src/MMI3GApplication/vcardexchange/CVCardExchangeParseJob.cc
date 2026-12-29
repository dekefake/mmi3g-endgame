/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN15CVCardImportJobC1EP22CVCardExchangePresCtrlR9CHBString=0x088a8e90 _ZN22CVCardExchangeParseJobD1Ev=0x088a8ef0 _ZN22CVCardExchangeParseJobD0Ev=0x088a8f40 _ZN6CHBJobC2Ev=0x08c78038 _ZN26CVCardExchangeParseJobBaseD2Ev=0x08c78064 _ZTV15CVCardImportJob=0x09691eb8 _ZTV22CVCardExchangeParseJob=0x09691eb8 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CVCardExchangePresCtrl;

class CHBJob {
public:
    CHBJob();
    virtual void v0();

    int m_pad[8];
};

class CVCardImportJob : public CHBJob {
public:
    CVCardImportJob(CVCardExchangePresCtrl *cvCardExchangePresCtrl, CHBString &string);

    CVCardExchangePresCtrl *m_cvCardExchangePresCtrl;
    CHBString m_string;
};

class CVCardExchangePresCtrl {
public:
    bool importFile(CHBString &) __asm__("FUN_088a1b70");
};

class CVCardExchangeParseJobBase {
public:
    virtual ~CVCardExchangeParseJobBase();

    int m_pad[8];
};

class CVCardExchangeParseJob : public CVCardExchangeParseJobBase {
public:
    virtual ~CVCardExchangeParseJob();
    int execute() __asm__("FUN_088a9068");

    CVCardExchangePresCtrl *m_cvCardExchangePresCtrl;
    CHBString m_string;
};

extern const CHBTraceInfo traceExecute __asm__("d_09d002bc");
extern const CHBTraceInfo traceDtor __asm__("d_09d002c8");
extern const CHBTraceInfo traceCtor __asm__("d_09d002d4");

void handle(const int &) __asm__("FUN_088a9048");

CVCardImportJob::CVCardImportJob(CVCardExchangePresCtrl *cvCardExchangePresCtrl, CHBString &string)
    : m_cvCardExchangePresCtrl(cvCardExchangePresCtrl), m_string(string)
{
    CHBTrace trace(&traceCtor);
}

CVCardExchangeParseJob::~CVCardExchangeParseJob()
{
    CHBTrace trace(&traceDtor);
}

int CVCardExchangeParseJob::execute()
{
    CHBTrace trace(&traceExecute);
    int importFile2 = m_cvCardExchangePresCtrl->importFile(m_string);
    handle(importFile2);
    return 1;
}
