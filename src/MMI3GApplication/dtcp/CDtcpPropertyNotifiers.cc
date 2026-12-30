/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CDtcpPropertyValueC1Ev=0x0807dd08 _ZN18CDtcpPropertyValueD1Ev=0x0807d524 _ZN14CDtcpNotifyKeyC1Eii=0x08084d62 _ZN14CDtcpNotifyKeyD1Ev=0x08084da2 */

struct CDtcpPropertyValue {
    CDtcpPropertyValue();
    ~CDtcpPropertyValue();
    int m_words[6];
};

struct CDtcpNotifyKey {
    CDtcpNotifyKey(int a, int b);
    ~CDtcpNotifyKey();
    int m_words[2];
};

int dtcpLockSlot(void *slot) __asm__("FUN_0807d6b4");
int dtcpFillProperty(int *dst, void *self) __asm__("FUN_08441ba0");
int dtcpDispatchNotify(int target, int a, const CDtcpNotifyKey &key, const CDtcpPropertyValue &val, const int &x, const int &y) __asm__("FUN_08523a8c");

struct CDtcpPropertyNotifier {
    char m_pad0[12];
    int m_target;
    char m_pad1[8];
    char m_slot24[24];
    char m_slot48[24];
    char m_slot72[24];
    void notifySlot72() __asm__("FUN_08441bbc");
    void notifySlot48() __asm__("FUN_08441c50");
    void notifySlot24() __asm__("FUN_08441ce4");
};

void CDtcpPropertyNotifier::notifySlot72()
{
    dtcpLockSlot(m_slot72);
    if (m_target) {
        CDtcpPropertyValue val;
        dtcpFillProperty(&val.m_words[1], this);
        dtcpDispatchNotify(m_target, 1, CDtcpNotifyKey(1, 0), val, 1, 4);
    }
}

void CDtcpPropertyNotifier::notifySlot48()
{
    dtcpLockSlot(m_slot48);
    if (m_target) {
        CDtcpPropertyValue val;
        dtcpFillProperty(&val.m_words[1], this);
        dtcpDispatchNotify(m_target, 1, CDtcpNotifyKey(1, 0), val, 1, 4);
    }
}

void CDtcpPropertyNotifier::notifySlot24()
{
    dtcpLockSlot(m_slot24);
    if (m_target) {
        CDtcpPropertyValue val;
        dtcpFillProperty(&val.m_words[1], this);
        dtcpDispatchNotify(m_target, 1, CDtcpNotifyKey(1, 0), val, 1, 4);
    }
}
