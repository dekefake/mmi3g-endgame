/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class CtemicBthsApi {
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
    virtual void notifyCode(int code);
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual int dispatch19(int arg, int flag, int mode);
    virtual void v20();
    virtual int dispatch21(int arg, int flag, int mode);
    virtual void v22();
    virtual int dispatch23(int arg, int flag, int mode);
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
    virtual int dispatch84(int arg, int flag, int mode);
    virtual void v85();
    int request19(int arg) __asm__("FUN_08fbd4bc");
    int request21(int arg) __asm__("FUN_08fbd4d6");
    int request23(int arg) __asm__("FUN_08fbd4f0");
    int request84(int arg) __asm__("FUN_08fbd59c");
    int onResult(const int *result) __asm__("FUN_08fca600");
};

int CtemicBthsApi::request19(int arg) { return dispatch19(arg, 1, 0); }
int CtemicBthsApi::request21(int arg) { return dispatch21(arg, 1, 0); }
int CtemicBthsApi::request23(int arg) { return dispatch23(arg, 1, 0); }
int CtemicBthsApi::request84(int arg) { return dispatch84(arg, 1, 0); }
int CtemicBthsApi::onResult(const int *result) { notifyCode(*result + 17); return 0; }

