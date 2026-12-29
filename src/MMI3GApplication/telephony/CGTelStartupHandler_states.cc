/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

class CTelStartupProxy {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06(const int &value);
    virtual void vf07();
    virtual void vf08(const int &value);
};

class CGTelStartupHandler {
public:
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();

    void onState0() __asm__("FUN_084163d8");
    void onState1() __asm__("FUN_08416434");

    CTelStartupProxy *m_proxy;
};

void CGTelStartupHandler::onState0()
{
    vf33();
    vf34();
    vf32();
    vf35();
    m_proxy->vf08(0);
    m_proxy->vf06(2);
}

void CGTelStartupHandler::onState1()
{
    vf33();
    vf34();
    vf32();
    vf35();
    m_proxy->vf08(1);
    m_proxy->vf06(3);
}
