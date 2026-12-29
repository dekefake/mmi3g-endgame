/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CAudioManagementListenerC2Ev=0x08391a80 _ZN27CNavAudioManagementListenerC1Ei=0x08d84b20 _ZTV27CNavAudioManagementListener=0x09844f50 */
#pragma interface

class CAudioManagementListener {
public:
    CAudioManagementListener();
    virtual void vf00();

    int m_4[3];
};

class CAudioManagementProxy;

CAudioManagementProxy *getProxy(const char *roleName) __asm__("FUN_0839075c");
int value_3() __asm__("FUN_08556838");
int value_4() __asm__("FUN_08556848");

extern const char roleName[] __asm__("s_09844f78");

class CNavAudioManagementListener : public CAudioManagementListener {
public:
    CNavAudioManagementListener(int value);

private:
    CAudioManagementProxy *m_proxy;
    bool m_20;
    bool m_21;
    int m_24;
    int m_28;
    int m_32;
};

CNavAudioManagementListener::CNavAudioManagementListener(int value)
{
    m_proxy = getProxy(roleName);
    m_20 = 0;
    m_24 = value;
    m_21 = 0;
    m_28 = value_3();
    m_32 = value_4();
}
