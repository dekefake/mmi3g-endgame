/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGpsReceiver;
class CHBComponentMuxLocal;
class CHBComponentMuxLocalData;
class CHBNavDSMRSPEvent;
class CNavMessageHandlers;
class SXacHeader;

class CHBComponentMuxLocal {
public:
    void assign(CHBComponentMuxLocalData *componentMuxLocalData) __asm__("FUN_08063b48");

    int m_0[3];
    int m_12;
};

class CHBComponentMuxLocalData {
public:
    int m_0;
};

class CHBNavDSMRSPEvent {
public:
    int forward(int value, int value2) __asm__("FUN_081f4158");
    int doForward() __asm__("FUN_081f4110");
};

class CGpsReceiver {
public:
    void forward() __asm__("FUN_08e791d4");
    void forward2() __asm__("FUN_08e791f4");
};

class SXacHeader {
public:
    int m_0[39];
    char m_156[2];
    unsigned short m_158;
};

class CNavMessageHandlers {
public:
    static int getXacBlockData(unsigned value) __asm__("FUN_08ea3e34");
};

int *hbThreadSlot(int) __asm__("FUN_08080f34");
int getXacBlockData(unsigned int) __asm__("FUN_08ea3da8");
extern void (*s_gpsReceiverValue2)() __asm__("d_09a5b258");
extern void (*s_gpsReceiverValue)() __asm__("d_09a5b25c");
extern short isXacLoaded __asm__("d_09a5bea4");
extern SXacHeader *xacHeader __asm__("d_09a5beb0");

void CHBComponentMuxLocal::assign(CHBComponentMuxLocalData *componentMuxLocalData)
{
    int *value = hbThreadSlot(m_12);
    if (value)
        *value = componentMuxLocalData->m_0;
}

int CHBNavDSMRSPEvent::forward(int value, int value2)
{
    if (value != 1)
        return value;
    if (value2)
        return value;
    return doForward();
}

void CGpsReceiver::forward()
{
    if (s_gpsReceiverValue)
        s_gpsReceiverValue();
}

void CGpsReceiver::forward2()
{
    if (s_gpsReceiverValue2)
        s_gpsReceiverValue2();
}

int CNavMessageHandlers::getXacBlockData(unsigned value)
{
    if (!isXacLoaded || xacHeader->m_158 <= value)
        return 0;
    return ::getXacBlockData(value);
}
