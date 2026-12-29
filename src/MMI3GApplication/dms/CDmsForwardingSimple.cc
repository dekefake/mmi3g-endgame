/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CComponentLinkThreadLocal;
class CHBComponentMuxLocal;

class CHBComponentMuxLocal {
public:
    int m_0[3];
    int m_12;
};

class CComponentLinkThreadLocal {
public:
    int threadSlot() __asm__("FUN_0807286c");
};

int *hbThreadSlot(int) __asm__("FUN_08080f34");
extern CHBComponentMuxLocal componentMux __asm__("d_09a6b384");

int CComponentLinkThreadLocal::threadSlot()
{
    return *hbThreadSlot(componentMux.m_12);
}
