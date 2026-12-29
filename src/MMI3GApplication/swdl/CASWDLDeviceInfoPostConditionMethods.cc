/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLDeviceInfoPostConditionTarget;
class CASWDLDeviceInfoPreConditionTarget;

class CASWDLDeviceInfoPostCondition {
public:
    void requestToggleSelection(const unsigned char &mode) __asm__("FUN_086548e6");

    int m_0;
    CASWDLDeviceInfoPostConditionTarget *m_4;
};

class CASWDLDeviceInfoPostConditionTarget {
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
    virtual void v14(const unsigned char &mode) = 0;
};

class CASWDLDeviceInfoPreCondition {
public:
    void requestToggleSelection(const unsigned char &mode) __asm__("FUN_086541b0");

    int m_0;
    CASWDLDeviceInfoPreConditionTarget *m_4;
};

class CASWDLDeviceInfoPreConditionTarget {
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
    virtual void v14(const unsigned char &mode) = 0;
};

class CSwdlClient {
public:
    void doLoad() __asm__("FUN_08655088");
    void load() __asm__("FUN_08655154");
};

void CASWDLDeviceInfoPreCondition::requestToggleSelection(const unsigned char &mode)
{
    m_4->v14(mode);
}

void CASWDLDeviceInfoPostCondition::requestToggleSelection(const unsigned char &mode)
{
    m_4->v14(mode);
}

void CSwdlClient::load()
{
    doLoad();
}
