/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

extern int g_dabCachedProperty0 __asm__("d_09a50268");
extern int g_dabCachedProperty1 __asm__("d_09a5026c");
extern int g_dabCachedProperty2 __asm__("d_09a50270");
extern int g_dabCachedProperty3 __asm__("d_09a50274");

class CDABTunerPropertySetter {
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
    virtual void setSlot37(const int &value);
    virtual void setSlot38(const int &value);
    virtual void setSlot39(const int &value);
    virtual void setSlot40(const int &value);
};

class CDABTunerPresCtrlCached {
public:
    void setCachedValue0(int value) __asm__("FUN_088adc74");
    void setCachedValue1(int value) __asm__("FUN_088adeb4");
    void setCachedValue2(int value) __asm__("FUN_088adf38");
    void setCachedValue3(int value) __asm__("FUN_088af27c");
private:
    char m_pad0[20];
    CDABTunerPropertySetter m_property;
};

void CDABTunerPresCtrlCached::setCachedValue0(int value)
{
    if (g_dabCachedProperty0 != value) {
        g_dabCachedProperty0 = value;
        CDABTunerPropertySetter *prop = &m_property;
        prop->setSlot37(value);
    }
}

void CDABTunerPresCtrlCached::setCachedValue1(int value)
{
    if (g_dabCachedProperty1 != value) {
        g_dabCachedProperty1 = value;
        CDABTunerPropertySetter *prop = &m_property;
        prop->setSlot39(value);
    }
}

void CDABTunerPresCtrlCached::setCachedValue2(int value)
{
    if (g_dabCachedProperty2 != value) {
        g_dabCachedProperty2 = value;
        CDABTunerPropertySetter *prop = &m_property;
        prop->setSlot40(value);
    }
}

void CDABTunerPresCtrlCached::setCachedValue3(int value)
{
    if (g_dabCachedProperty3 != value) {
        g_dabCachedProperty3 = value;
        CDABTunerPropertySetter *prop = &m_property;
        prop->setSlot38(value);
    }
}
