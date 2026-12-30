/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class CtemicphoneServiceReader {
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
    virtual void handleCallState(int a, int b, int flag);
    virtual void handleCallInfo(int a, int b, int flag);
    virtual void v59();
    virtual void handleNetwork(int a, int b, int flag);
    virtual void handleSignal(int a, int b, int flag);
    virtual void v62();
    virtual void handleBattery(int a, int b, int flag);
    virtual void handleRegister(int a, int b, int flag);
    virtual void handleOperator(int a, int b, int flag);
    virtual void handleLine(int a, int b, int flag);
    virtual void handleSim(int a, int b, int flag);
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
    virtual void handleMailbox(int a, int b, int flag);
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
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void handleServiceEvent(int a, int b, int c);
    void forwardServiceEvent(int a, int b, int c) __asm__("FUN_0923378c");
    void onBattery(int a, int b) __asm__("FUN_0923a270");
    void onNetwork(int a, int b) __asm__("FUN_0923a28a");
    void onCallState(int a, int b) __asm__("FUN_0923a2a4");
    void onCallInfo(int a, int b) __asm__("FUN_0923a2be");
    void onSignal(int a, int b) __asm__("FUN_0923a2d8");
    void onRegister(int a, int b) __asm__("FUN_0923a2f2");
    void onOperator(int a, int b) __asm__("FUN_0923a30c");
    void onLine(int a, int b) __asm__("FUN_0923a326");
    void onSim(int a, int b) __asm__("FUN_0923a340");
    void onMailbox(int a, int b) __asm__("FUN_0923a35a");
};

void CtemicphoneServiceReader::forwardServiceEvent(int a, int b, int c)
{
    handleServiceEvent(a, b, c);
}

void CtemicphoneServiceReader::onBattery(int a, int b)
{
    handleBattery(a, b, 0);
}

void CtemicphoneServiceReader::onNetwork(int a, int b)
{
    handleNetwork(a, b, 0);
}

void CtemicphoneServiceReader::onCallState(int a, int b)
{
    handleCallState(a, b, 0);
}

void CtemicphoneServiceReader::onCallInfo(int a, int b)
{
    handleCallInfo(a, b, 0);
}

void CtemicphoneServiceReader::onSignal(int a, int b)
{
    handleSignal(a, b, 0);
}

void CtemicphoneServiceReader::onRegister(int a, int b)
{
    handleRegister(a, b, 0);
}

void CtemicphoneServiceReader::onOperator(int a, int b)
{
    handleOperator(a, b, 0);
}

void CtemicphoneServiceReader::onLine(int a, int b)
{
    handleLine(a, b, 0);
}

void CtemicphoneServiceReader::onSim(int a, int b)
{
    handleSim(a, b, 0);
}

void CtemicphoneServiceReader::onMailbox(int a, int b)
{
    handleMailbox(a, b, 0);
}

