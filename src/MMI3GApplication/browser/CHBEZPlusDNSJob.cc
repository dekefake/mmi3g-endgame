/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN13CBrowserMsg48C1EiR9CHBString=0x083a31dc _ZN15CHBEZPlusDNSJobD1Ev=0x083a3250 _ZN15CHBEZPlusDNSJobD0Ev=0x083a32b0 _ZN21CBrowserResolveResultC1EP25CBrowserResolveResultData=0x083a334c _ZN12Browser7BaseC2Ei=0x083a6ab4 _ZN6CHBJobC2Ev=0x08c78038 _ZN19CHBEZPlusDNSJobBaseD2Ev=0x08c78064 _ZN16Browser7BaseBaseC2Ev=0x08f774e4 _ZTV13CBrowserMsg48=0x094ea84c _ZTV15CHBEZPlusDNSJob=0x094ea84c _ZTV12Browser7Base=0x094eb1f4 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CBrowserResolveResultData;

class CHBJob {
public:
    CHBJob();
    virtual void v0();

    int m_pad[8];
};

class CBrowserMsg48 : public CHBJob {
public:
    CBrowserMsg48(int value, CHBString &string);

    int m_value;
    CHBString m_string;
    int m_value2;
};

class CHBEZPlusDNSJobBase {
public:
    virtual ~CHBEZPlusDNSJobBase();

    int m_pad[9];
};

class CHBEZPlusDNSJob : public CHBEZPlusDNSJobBase {
public:
    virtual ~CHBEZPlusDNSJob();

    CHBString m_string;
};

class CBrowserResolveResult {
public:
    CBrowserResolveResult(CBrowserResolveResultData *browserResolveResultData);

    int m_value;
    CHBString m_string;
    int m_value2;
};

class Browser7BaseBase {
public:
    Browser7BaseBase();
    virtual void v0();

    int m_pad;
};

class Browser7Base : public Browser7BaseBase {
public:
    Browser7Base(int type);

    int m_value;
};

class CBrowserResolveResultData {
public:
    int m_value;
    CHBString m_string;
    int m_value2;
};

extern const CHBTraceInfo traceCHBEZPlusDNSJob __asm__("d_09cd9814");
extern const CHBTraceInfo traceEZMSGConstructor __asm__("d_09cd98e8");
extern const char sBZICHBEZPlusDNSJob[] __asm__("s_094ea8a0");
extern const char sBZICHBEZPlusDNSJob2[] __asm__("s_094ea8b8");
extern const char sBZMMessageConstructorMsgType[] __asm__("s_094eb204");

CBrowserMsg48::CBrowserMsg48(int value, CHBString &string)
    : m_value(value), m_string(string)
{
    m_value2 = 0;
    CHBTrace trace(&traceCHBEZPlusDNSJob);
    trace.info(sBZICHBEZPlusDNSJob);
}

CHBEZPlusDNSJob::~CHBEZPlusDNSJob()
{
    CHBTrace trace(&traceCHBEZPlusDNSJob);
    trace.info(sBZICHBEZPlusDNSJob2);
}

CBrowserResolveResult::CBrowserResolveResult(CBrowserResolveResultData *browserResolveResultData)
    : m_value(browserResolveResultData->m_value), m_string(browserResolveResultData->m_string)
{
    m_value2 = browserResolveResultData->m_value2;
}

Browser7Base::Browser7Base(int type)
{
    m_value = type;
    CHBTrace trace(&traceEZMSGConstructor);
    trace.info(sBZMMessageConstructorMsgType, type);
}
