/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav -Isrc/MMI3GApplication/hb */
#include "CGNavDevStateMachines.h"

#pragma interface

class CGNavDevMachineBase : public CGNavDevMachine {
public:
    CGNavDevMachineBase();
    void baseOnDisconnected() __asm__("FUN_08d84a70");
};

class CGNavDevDiskCtrl {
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
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void notifyDiskStatus(int status);
};

class CGNavDevRGSM : public CGNavDevMachineBase {
public:
    CGNavDevRGSM();
    virtual void rg0();
    virtual void rg1();
    virtual void rg2();
    virtual void rg3();
    virtual void rg4();
    virtual void rg5();
    virtual void rg6();
    virtual void rg7();
    virtual void rg8();
    virtual void rg9();
    virtual void rg10();
    virtual void rg11();
    virtual void rg12();
    virtual void rg13();
    virtual void rg14();
    virtual void rg15();
    virtual void rg16();
    virtual void rg17();
    virtual void rg18();
    virtual void rg19();
    virtual void rg20();
    virtual void rg21();
    virtual void rg22();
    virtual void rg23();
    virtual void rg24();
    virtual void rg25();
    virtual void rg26();
    virtual void rg27();
    virtual void rg28();
    virtual void rg29();
    virtual void rg30();
    virtual void rg31();
    virtual void rg32();
    virtual void rg33();
    virtual void clearGuidance(int flag);
    void onDisconnected() __asm__("FUN_08d73228");
};

class CGNavDevLANGDBSM : public CGNavDevMachineBase {
public:
    CGNavDevLANGDBSM();
    virtual void ldb0();
    virtual void ldb1();
    virtual void ldb2();
    virtual void ldb3();
    virtual void ldb4();
    virtual void updateLanguages();
    void reset() __asm__("FUN_08d77420");
    void onDisconnected() __asm__("FUN_08d7756c");
};

class CGNavDevLANGSM : public CGNavDevMachineBase {
public:
    CGNavDevLANGSM();
    virtual void l0();
    virtual void l1();
    virtual void l2();
    virtual void l3();
    virtual void l4();
    virtual void updateLanguage();
    void reset() __asm__("FUN_08d787e4");
    void onDisconnected() __asm__("FUN_08d78930");
};

class CGNavDevAFASM : public CGNavDevMachineBase {
public:
    CGNavDevAFASM();
    virtual void afa0();
    virtual void afa1();
    virtual void afa2();
    virtual void afa3();
    virtual void afa4();
    virtual void afa5();
    virtual void afa6();
    virtual void afa7();
    virtual void afa8();
    virtual void afa9();
    virtual void afa10();
    virtual void afa11();
    virtual void resetAudio();
    void reset() __asm__("FUN_08d7a894");
};

class CGNavDevRecording : public CGNavDevMachineBase {
public:
    CGNavDevRecording();
    void reset() __asm__("FUN_08d8eaf4");
};

class CGNavDevZipCodeExpanderSM : public CGNavDevMachineBase {
public:
    CGNavDevZipCodeExpanderSM();
    void onDisconnected() __asm__("FUN_08d90c74");
};

class CGNavDevSDSSM : public CGNavDevMachineBase {
public:
    CGNavDevSDSSM();
    void reset() __asm__("FUN_08d93180");
    void onDisconnected() __asm__("FUN_08d931b8");
};

class CGNavDevRouteCalculation : public CGNavDevMachineBase {
public:
    CGNavDevRouteCalculation();
    virtual void rc0();
    virtual void rc1();
    virtual void rc2();
    virtual void rc3();
    virtual void rc4();
    virtual void rc5();
    virtual void rc6();
    virtual void rc7();
    virtual void rc8();
    virtual void rc9();
    virtual void rc10();
    virtual void rc11();
    virtual void rc12();
    virtual void rc13();
    virtual void rc14();
    virtual void rc15();
    virtual void rc16();
    virtual void initRoutes();
    void reset() __asm__("FUN_08d93fa0");
    void onDisconnected() __asm__("FUN_08d94090");
};

class CGNavDevLIPrepareRouteSM : public CGNavDevMachineBase {
public:
    CGNavDevLIPrepareRouteSM();
    virtual void lip0();
    virtual void lip1();
    virtual void lip2();
    virtual void lip3();
    virtual void lip4();
    virtual void lip5();
    virtual void initPrepareRoute();
    void reset() __asm__("FUN_08d96420");
    void onDisconnected() __asm__("FUN_08d9650c");
};

class CGNavDevLISM : public CGNavDevMachineBase {
public:
    CGNavDevLISM();
    void reset() __asm__("FUN_08d98588");
};

class CGNavDevETCSM : public CGNavDevMachineBase {
public:
    CGNavDevETCSM();
    virtual void etc0();
    virtual void setReady(int ready);
    void reset() __asm__("FUN_08d9cb78");
    void onDisconnected() __asm__("FUN_08d9cbfc");
};

class CGNavDevDISKSM_CDDVD : public CGNavDevMachineBase {
public:
    CGNavDevDISKSM_CDDVD();
    virtual void d0();
    virtual void d1();
    virtual void resetMedia();
    void reset() __asm__("FUN_08d9f5cc");
    void onDisconnected() __asm__("FUN_08d9f668");
private:
    int m_diskState[4];
};

void CGNavDevRGSM::onDisconnected()
{
    clearGuidance(0);
    setState(0);
    baseOnDisconnected();
}

void CGNavDevLANGDBSM::reset()
{
    setState(1);
    updateLanguages();
    CGNavDevMachine::reset();
}

void CGNavDevLANGDBSM::onDisconnected()
{
    setState(0);
    baseOnDisconnected();
}

void CGNavDevLANGSM::reset()
{
    setState(1);
    updateLanguage();
    CGNavDevMachine::reset();
}

void CGNavDevLANGSM::onDisconnected()
{
    setState(0);
    baseOnDisconnected();
}

void CGNavDevAFASM::reset()
{
    resetAudio();
    CGNavDevMachine::reset();
    observe(1101, 0);
}

void CGNavDevRecording::reset()
{
    CGNavDevMachine::reset();
    observe(4011, 0);
    observe(4012, 0);
    observe(4013, 0);
    observe(4014, 0);
    observe(3986, 0);
    observe(4010, 0);
    observe(3989, 0);
    observe(4005, 0);
    observe(3999, 0);
    observe(3985, 0);
    observe(3992, 0);
    observe(3993, 0);
}

void CGNavDevZipCodeExpanderSM::onDisconnected()
{
    setState(0);
    baseOnDisconnected();
}

void CGNavDevSDSSM::reset()
{
    setState(1);
    CGNavDevMachine::reset();
}

void CGNavDevSDSSM::onDisconnected()
{
    setState(0);
    baseOnDisconnected();
}

void CGNavDevRouteCalculation::reset()
{
    setState(1);
    initRoutes();
    CGNavDevMachine::reset();
}

void CGNavDevRouteCalculation::onDisconnected()
{
    setState(0);
    baseOnDisconnected();
}

void CGNavDevLIPrepareRouteSM::reset()
{
    setState(1);
    initPrepareRoute();
    CGNavDevMachine::reset();
}

void CGNavDevLIPrepareRouteSM::onDisconnected()
{
    setState(0);
    baseOnDisconnected();
}

void CGNavDevLISM::reset()
{
    setState(1);
    CGNavDevMachine::reset();
    observe(3570, 0);
    observe(3571, 0);
    observe(3926, 0);
}

void CGNavDevETCSM::reset()
{
    CGNavDevMachine::reset();
    setReady(0);
    observe(567, 0);
    observe(4045, 0);
    observe(4042, 0);
    observe(4044, 0);
}

void CGNavDevETCSM::onDisconnected()
{
    setState(0);
    baseOnDisconnected();
}

void CGNavDevDISKSM_CDDVD::reset()
{
    CGNavDevMachine::reset();
    m_diskState[0] = 0;
    m_diskState[1] = 0;
    m_diskState[2] = 0;
    m_diskState[3] = 0;
    resetMedia();
    reinterpret_cast<CGNavDevDiskCtrl *>(controller())->notifyDiskStatus(0);
    observe(572, 0);
    observe(1081, 0);
    observe(3385, 0);
}

void CGNavDevDISKSM_CDDVD::onDisconnected()
{
    setState(0);
    baseOnDisconnected();
}

