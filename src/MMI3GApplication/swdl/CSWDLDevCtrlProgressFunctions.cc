/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN15SGSNavParameterC1ER9CHBStringS1_=0x0868a5a8 _ZN29CASWDLLogRetryIntSWLogPtrNodeC1Ei=0x086928d8 _ZN34CIntASWDLLogPostConditionDataEntryD2Ev=0x086928e8 _ZN34CASWDLLogRetryShortSWLogPtrElementC1Ei=0x086956b0 _ZN35CShortASWDLLogPostConditionDataItemD2Ev=0x086956c0 _ZN18CASWDLDigitalRightC1ER9CHBString=0x0869f29c _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 _ZTV18CASWDLDigitalRight=0x095bf798 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CASWDLString;
class CSwdlMutex;

class CSPHSwdlProgressStubDebug {
public:
    void responseIndicateDismissPopUp(const int &, const CHBString &) __asm__("FUN_0862ef34");
};

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *);
    ~CSwdlLock();

    int m_pad[2];
};

class CASWDownloadCtrlDataContainer {
public:
    void closeFile(unsigned) __asm__("FUN_086796fc");
    static CASWDownloadCtrlDataContainer *instance() __asm__("FUN_08681224");
};

class SGSNavParameter {
public:
    SGSNavParameter(CHBString &string, CHBString &string2);

    CHBString m_string;
    CHBString m_string2;
};

class CIntASWDLLogPostConditionDataEntry {
public:
    ~CIntASWDLLogPostConditionDataEntry();
};

class CASWDLLogRetryIntSWLogPtrNode : public CIntASWDLLogPostConditionDataEntry {
public:
    CASWDLLogRetryIntSWLogPtrNode(int);

    int m_pad;
};

class CShortASWDLLogPostConditionDataItem {
public:
    ~CShortASWDLLogPostConditionDataItem();
};

class CASWDLLogRetryShortSWLogPtrElement : public CShortASWDLLogPostConditionDataItem {
public:
    CASWDLLogRetryShortSWLogPtrElement(int);

    int m_pad;
};

class CASWDLDigitalRight {
public:
    CASWDLDigitalRight(CHBString &string);
    virtual ~CASWDLDigitalRight();
    void read() __asm__("FUN_0869f13c");

    int m_pad[51];
    CHBString m_string;
    int m_value;
};

class CHBStringList {
public:
    void append(const CHBString &) __asm__("FUN_08064d54");
};

class CSwdlDeviceJob {
public:
    void add(CASWDLString &addImageTodo) __asm__("FUN_086dd7fc");

    int m_pad[14];
    CHBStringList m_stringList;
};

class CSwdlString {
public:
    const char *c_str() __asm__("FUN_08609c86");
};

class CASWDLString : public CSwdlString {
public:
};

class CSWDLDevCtrlProgressData {
public:
    int m_pad[5];
    CSPHSwdlProgressStubDebug m_swdlProgressStubDebug;
};

class CSWDLDevCtrlProgressData2 {
public:
    int m_pad[5];
    CSPHSwdlProgressStubDebug m_swdlProgressStubDebug;
};

class CSWDLDevCtrlProgressData3 {
public:
    int value() const { return m_value; }

    int m_value;
};

class CSwdlOpenRequestMapData {
public:
    int m_pad[209];
    CSWDLDevCtrlProgressData3 m_wdlDevCtrlProgressData3;
    int m_pad2[194];
    CSwdlMutex *m_swdlMutex;
};

extern char g_data[] __asm__("d_095a7ef0");
extern const CHBTraceInfo traceCASWDLDigitalRight __asm__("d_09ce49ec");
extern const CHBTraceInfo traceAddImageTodo __asm__("d_09ce5734");
extern const char sAddImageTodo[] __asm__("s_095ccce4");

const unsigned *handle(CSWDLDevCtrlProgressData3 *, int) __asm__("FUN_0865ce64");
void handle2(int, int, CASWDLLogRetryIntSWLogPtrNode *) __asm__("FUN_08694694");
void handle3(int, int, CASWDLLogRetryShortSWLogPtrElement *) __asm__("FUN_08697478");
void responseIndicateDismissPopUp(CSWDLDevCtrlProgressData *wdlDevCtrlProgressData) __asm__("FUN_0861d3f4");
void responseIndicateDismissPopUp2(CSWDLDevCtrlProgressData2 *wdlDevCtrlProgressData2) __asm__("FUN_0861d43c");
void closeFile(CSwdlOpenRequestMapData *swdlOpenRequestMapData) __asm__("FUN_0865ce9c");
void update(int value) __asm__("FUN_0869470c");
void update2(int value) __asm__("FUN_086974f0");

void responseIndicateDismissPopUp(CSWDLDevCtrlProgressData *wdlDevCtrlProgressData)
{
    int value = 5;
    wdlDevCtrlProgressData->m_swdlProgressStubDebug.responseIndicateDismissPopUp(value, CHBString(g_data));
}

void responseIndicateDismissPopUp2(CSWDLDevCtrlProgressData2 *wdlDevCtrlProgressData2)
{
    int value = 7;
    wdlDevCtrlProgressData2->m_swdlProgressStubDebug.responseIndicateDismissPopUp(value, CHBString(g_data));
}

void closeFile(CSwdlOpenRequestMapData *swdlOpenRequestMapData)
{
    CSwdlLock swdlLock(swdlOpenRequestMapData->m_swdlMutex);
    CASWDownloadCtrlDataContainer *instance2 = CASWDownloadCtrlDataContainer::instance();
    while (swdlOpenRequestMapData->m_wdlDevCtrlProgressData3.value() > 0)
        instance2->closeFile(*handle(&swdlOpenRequestMapData->m_wdlDevCtrlProgressData3, 0));
}

SGSNavParameter::SGSNavParameter(CHBString &string, CHBString &string2)
    : m_string(string), m_string2(string2)
{
}

void update(int value)
{
    CASWDLLogRetryIntSWLogPtrNode swdlLogRetryIntSWLogPtrNode(0);
    handle2(value, 0, &swdlLogRetryIntSWLogPtrNode);
}

void update2(int value)
{
    CASWDLLogRetryShortSWLogPtrElement swdlLogRetryShortSWLogPtrElement(0);
    handle3(value, 0, &swdlLogRetryShortSWLogPtrElement);
}

CASWDLDigitalRight::CASWDLDigitalRight(CHBString &string)
    : m_string(string)
{
    m_value = 0;
    CHBTrace trace(&traceCASWDLDigitalRight);
    read();
}

void CSwdlDeviceJob::add(CASWDLString &addImageTodo)
{
    CHBTrace trace(&traceAddImageTodo);
    if (trace.isEnabled(64))
        trace.debug(sAddImageTodo, addImageTodo.c_str());
    m_stringList.append(CHBString(addImageTodo.c_str()));
}
