/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMessageStream;

class CHBMOSTDeviceProxy {
public:
    void cancel(int error) __asm__("FUN_08097e0c");

    int m_0;
};

class CHBObject {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    virtual void vf10() = 0;
    virtual void vf14() = 0;
    virtual void vf18() = 0;
    virtual void vf1c() = 0;
    virtual void vf20() = 0;
    virtual void vf24() = 0;
    virtual void vf28() = 0;
    virtual void vf2c() = 0;
    virtual void vf30() = 0;
    virtual void vf34() = 0;
    virtual void vf38() = 0;
    virtual void vf3c() = 0;
    virtual void vf40() = 0;
    virtual void vf44() = 0;
    virtual void vf48() = 0;
    virtual void vf4c() = 0;
    virtual void vf50() = 0;
    virtual void vf54() = 0;
    virtual void vf58() = 0;
    virtual void vf5c() = 0;
    virtual void vf60() = 0;
    virtual void vf64() = 0;
    virtual void vf68() = 0;
    virtual int vf6c() = 0;
};

class CTmcRowRangeFunctionPropDynamicArrayOfRecord {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    virtual void vf10() = 0;
    virtual void vf14() = 0;
    virtual void vf18() = 0;
    virtual void vf1c() = 0;
    virtual void vf20() = 0;
    virtual void vf24() = 0;
    virtual void vf28() = 0;
    virtual void vf2c() = 0;
    virtual void vf30() = 0;
    virtual void vf34() = 0;
    virtual void vf38() = 0;
    void vf50() __asm__("FUN_0923ba38");
    void writeSelection(CHBMessageStream *stream) __asm__("FUN_0923bb04");
    int vf94() const __asm__("FUN_0923bca8");
    int vf98() const __asm__("FUN_0923bccc");
    void vf9c() __asm__("FUN_0923bcf0");
    void vfe8() __asm__("FUN_0923bea8");
    void removeNotificationListeners() __asm__("FUN_0923bebc");
    void vfa0() __asm__("FUN_0923bf04");
    int vfa4() const __asm__("FUN_0923bf28");
    int vfa8() const __asm__("FUN_0923bf4c");

private:
    int m_4[3];
    unsigned short m_16;
    short m_18[33];
    int m_84;
    int m_88;
    int m_92[4];
    int m_108;
    int m_112;
    int m_116[100];
    CHBMOSTDeviceProxy m_516;
};

CHBObject *mostConfiguration() __asm__("FUN_0855666c");

void CTmcRowRangeFunctionPropDynamicArrayOfRecord::vf50()
{
}

void CTmcRowRangeFunctionPropDynamicArrayOfRecord::writeSelection(CHBMessageStream *stream)
{
}

int CTmcRowRangeFunctionPropDynamicArrayOfRecord::vf94() const
{
    return m_88;
}

int CTmcRowRangeFunctionPropDynamicArrayOfRecord::vf98() const
{
    return m_16;
}

void CTmcRowRangeFunctionPropDynamicArrayOfRecord::vf9c()
{
    vf24();
}

void CTmcRowRangeFunctionPropDynamicArrayOfRecord::vfe8()
{
    m_84 = 0;
}

void CTmcRowRangeFunctionPropDynamicArrayOfRecord::removeNotificationListeners()
{
    m_516.cancel(mostConfiguration()->vf6c());
}

void CTmcRowRangeFunctionPropDynamicArrayOfRecord::vfa0()
{
    vf38();
}

int CTmcRowRangeFunctionPropDynamicArrayOfRecord::vfa4() const
{
    return m_112;
}

int CTmcRowRangeFunctionPropDynamicArrayOfRecord::vfa8() const
{
    return m_108;
}
