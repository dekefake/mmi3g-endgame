/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN14CtemicscpMutexD1Ev=0x08084844 _ZN15CHBWindowIdListC2Ev=0x08096f74 _ZN35CHBFunctionPropDynamicArrayOfRecordC2Ev=0x080a4f94 _ZN17CWindowControllerC1Ev=0x0923b8c0 _ZN14CHBIpcProtocolD1Ev=0x093ca460 _ZTV17CWindowController=0x099ef0f8 */
#include "CHBTrace.h"

#pragma interface

class CHBFunctionPropDynamicArrayOfRecord {
public:
    CHBFunctionPropDynamicArrayOfRecord();
    virtual void v0();

    int m_pad[128];
};

class CHBWindowIdList {
public:
    CHBWindowIdList();
    virtual void v0();
};

class CWindowController : public CHBFunctionPropDynamicArrayOfRecord, public CHBWindowIdList {
public:
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    CWindowController();
};

class CHBMutexPair {
public:
    ~CHBMutexPair();
};

class CtemicscpMutex {
public:
    ~CtemicscpMutex();
};

class CHBRecordColumn {
public:
    ~CHBRecordColumn();
};

class CHBIpcProtocol {
public:
    ~CHBIpcProtocol();

    int m_pad[2];
    CHBMutexPair m_mutexPair;
    int m_pad2;
    int m_value;
    int m_value2;
    int m_pad3;
    CtemicscpMutex m_ctemicscpMutex;
    int m_pad4[8];
    CHBRecordColumn m_recordColumn;
};

extern const CHBTraceInfo traceCHBIpcProtocol __asm__("d_09da9e2c");
extern const char sCHBIpcProtocolCHBIpcProtocol[] __asm__("s_09a29abc");
extern const char sStopRxThread[] __asm__("s_09a29ae0");
extern const char sStopTxThread[] __asm__("s_09a29af0");

int handle(int) __asm__("FUN_08049b08");

CWindowController::CWindowController()
{
}

CHBIpcProtocol::~CHBIpcProtocol()
{
    CHBTrace trace(&traceCHBIpcProtocol);
    trace.info(sCHBIpcProtocolCHBIpcProtocol);
    if (m_value) {
        trace.info(sStopRxThread);
        do {
        } while (handle(m_value) == 4);
    }
    if (m_value2) {
        trace.info(sStopTxThread);
        do {
        } while (handle(m_value2) == 4);
    }
}
