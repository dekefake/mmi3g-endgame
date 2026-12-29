/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class SHddVibration;

class CHddMgrInt {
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
    virtual void v49(SHddVibration *, const int *);
    void adjustError(const int &) __asm__("FUN_08530ab4");
};

class CObjAccCallbacks : public CHddMgrInt {
public:
    void resumeRequest(int) __asm__("FUN_0806f7f0");
};

class CHddMgrIntStub : public CObjAccCallbacks {
public:
    void vibrationChanged(SHddVibration &hddVibration) __asm__("FUN_08531354");
};

class SHddError {
public:
    int value() const { return m_value; }

    int m_pad;
    int m_value;
};

class SHddVibration {
public:
    int m_pad[16];
    SHddError m_error;
    SHddError m_request;
};

void CHddMgrIntStub::vibrationChanged(SHddVibration &hddVibration)
{
    resumeRequest(hddVibration.m_request.value());
    int value = hddVibration.m_error.value();
    adjustError(value);
    v49(&hddVibration, &value);
}
