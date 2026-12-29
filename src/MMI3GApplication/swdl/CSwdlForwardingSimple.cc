/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBProxyIndexList;
class CHBProxyMuxLocal;

class CHBProxyMuxLocal {
public:
    int m_0[3];
    int m_12;
};

class CHBProxyIndexList {
public:
    int threadSlot() __asm__("FUN_08071178");
};

int *hbThreadSlot(int) __asm__("FUN_08080f34");
extern CHBProxyMuxLocal proxyMux __asm__("d_09a6b35c");

int CHBProxyIndexList::threadSlot()
{
    return *hbThreadSlot(proxyMux.m_12);
}
