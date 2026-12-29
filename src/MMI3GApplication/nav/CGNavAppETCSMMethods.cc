/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavAppETCSMTarget;
class CNavRouteOption;

class CGNavPersistentRouteOption {
public:
    const CNavRouteOption &getValue() const __asm__("FUN_0814f0d0");
    void setValue(const CNavRouteOption &value) __asm__("FUN_081509b8");

    int m_0;
};

class CGNavAppETCSM {
public:
    const CNavRouteOption &getRouteOptions() const __asm__("FUN_0814f0f0");
    int getMetricSystem() const __asm__("FUN_0814f2a8");
    int getLanguage() const __asm__("FUN_0814f450");
    int getSpeakerType() const __asm__("FUN_0814f470");
    unsigned char getSpeakerId() const __asm__("FUN_0814f490");
    void setRouteOptions(const CNavRouteOption &options) __asm__("FUN_08150a20");

private:
    int m_0;
    CNavAppETCSMTarget *m_4;
    int m_8[11];
    CGNavPersistentRouteOption m_routeOptions;
    int m_56[6];
    int m_language;
    int m_speakerType;
    unsigned char m_speakerId;
    char m_89[3];
    int m_metricSystem;
};

class CNavAppETCSMTarget {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void v17() = 0;
    virtual void v18() = 0;
    virtual void v19() = 0;
    virtual void v20() = 0;
    virtual void v21() = 0;
    virtual void v22() = 0;
    virtual void v23() = 0;
    virtual void v24() = 0;
    virtual void v25() = 0;
    virtual void v26() = 0;
    virtual void v27() = 0;
    virtual void v28() = 0;
    virtual void v29() = 0;
    virtual void v30() = 0;
    virtual void v31() = 0;
    virtual void v32() = 0;
    virtual void v33() = 0;
    virtual void v34() = 0;
    virtual void v35() = 0;
    virtual void v36() = 0;
    virtual void v37() = 0;
    virtual void v38() = 0;
    virtual void v39() = 0;
    virtual void v40() = 0;
    virtual void v41() = 0;
    virtual void v42(const CNavRouteOption &options) = 0;
};

const CNavRouteOption &CGNavAppETCSM::getRouteOptions() const
{
    return m_routeOptions.getValue();
}

int CGNavAppETCSM::getMetricSystem() const
{
    return m_metricSystem;
}

int CGNavAppETCSM::getLanguage() const
{
    return m_language;
}

int CGNavAppETCSM::getSpeakerType() const
{
    return m_speakerType;
}

unsigned char CGNavAppETCSM::getSpeakerId() const
{
    return m_speakerId;
}

void CGNavAppETCSM::setRouteOptions(const CNavRouteOption &options)
{
    m_routeOptions.setValue(options);
    m_4->v42(options);
}
