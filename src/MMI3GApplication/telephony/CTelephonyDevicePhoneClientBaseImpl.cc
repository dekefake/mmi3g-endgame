/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN11CPhonePart1D1Ev=0x08993c7c _ZN26CSGTelephonyClientBaseImplD2Ev=0x08994150 _ZN24CSGBTTelephonyClientBaseD2Ev=0x08fb7410 _ZTV11CPhonePart1=0x09703c80 */
#include "CHBTrace.h"

#pragma interface

class CTelephonyDevicePhoneClientBaseImplListener;

class CTelephonyDevicePhoneClientBaseImpl {
public:
    int convertError(const int &) __asm__("FUN_0898fc60");
    void requestPINActivationFailed(int value) __asm__("FUN_089923c0");

    int m_pad[11];
    CTelephonyDevicePhoneClientBaseImplListener *m_telephonyDevicePhoneClientBaseImplListener;
};

class SFBList {
public:
    void clear() __asm__("FUN_08980c5c");
};

class CTelephonyDevicePhoneClientBaseImplListener {
public:
    virtual void v0();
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
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66(SFBList *, const int &);

    int m_pad[977];
    SFBList m_fbList;
};

class CSGTelephonyClientBaseBTImpl {
public:
    virtual void v0();
    void disconnect() __asm__("FUN_08993b2c");
};

class CSGTelephonyClientBaseImpl : public CSGTelephonyClientBaseBTImpl {
public:
    virtual ~CSGTelephonyClientBaseImpl();

    int m_pad[3];
};

class CPhonePart1Data {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();

    int m_pad[3];
};

class CSGBTTelephonyClientBase {
public:
    virtual ~CSGBTTelephonyClientBase();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();

    int m_pad[3];
};

class CPhonePart1Data2 {
public:
    virtual void v0();
};

class CPhonePart1 : public CSGTelephonyClientBaseImpl, public CPhonePart1Data, public CSGBTTelephonyClientBase, public CPhonePart1Data2 {
public:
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
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual ~CPhonePart1();
};

extern const CHBTraceInfo traceRequestPINActivationFailed __asm__("d_09d06cfc");
extern const CHBTraceInfo traceDtor __asm__("d_09d07098");
extern const char sRequestPINActivationFailedWithError[] __asm__("s_09701734");

void handle(CPhonePart1 *) __asm__("FUN_08993468");
void request(CPhonePart1 *, int, int) __asm__("FUN_08fb8148");

void CTelephonyDevicePhoneClientBaseImpl::requestPINActivationFailed(int value)
{
    CHBTrace trace(&traceRequestPINActivationFailed);
    trace.info(sRequestPINActivationFailedWithError, value);
    m_telephonyDevicePhoneClientBaseImplListener->m_fbList.clear();
    CTelephonyDevicePhoneClientBaseImplListener *telephonyDevicePhoneClientBaseImplListener = m_telephonyDevicePhoneClientBaseImplListener;
    telephonyDevicePhoneClientBaseImplListener->v66(&telephonyDevicePhoneClientBaseImplListener->m_fbList, convertError(value));
}

CPhonePart1::~CPhonePart1()
{
    CHBTrace trace(&traceDtor);
    request(this, 0xC0000013, 0);
    disconnect();
    handle(this);
}
