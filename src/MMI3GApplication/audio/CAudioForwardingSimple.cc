/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x094e6db8 .LC1=0x094e7568 */
class AMBase;
class CAudioManagementProxy;

class AMBase {
public:
    void trace(int code, int value) __asm__("FUN_0838d010");

    int m_0[2];
    int m_8;
};

class CAudioManagementProxy {
public:
    int start() __asm__("FUN_08390788");
    static void run(CAudioManagementProxy *proxy) __asm__("FUN_083914ec");
};

void printFormatted(const char *format, int, int, int, int) __asm__("FUN_0838caec");
int startThread(const char *name, CAudioManagementProxy *proxy, void (*function)(CAudioManagementProxy *), int priority, int flags) __asm__("FUN_0809323c");

void AMBase::trace(int code, int value)
{
    printFormatted("setVolume", m_8, code, value, 1);
}

int CAudioManagementProxy::start()
{
    return startThread("SGAudioManagement", this, run, 0, 1);
}
