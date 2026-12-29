/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc */
typedef void (*Callback)();

class SData;

class SData2 {
public:
    char m_unused0[4];
    int m_4;
    char m_8[512];
};

extern const char s_tMC[] __asm__("d_0942f638");
extern SData g_data __asm__("d_09c90940");
extern const char s_aCLINEFunktionenInstalliertS[] __asm__("s_0942f63c");
extern const char s_tMCLRTMCEVDUMP[] __asm__("s_0942f660");

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

void tmcHandleCommand() __asm__("FUN_08261710");
void *stepBTmc_7(SData2 *object) __asm__("FUN_08260d34");
void registerNavCommand(const char *, Callback) __asm__("FUN_08e85280");
int rgTrace(SData *, const char *, const char *) __asm__("FUN_08e832b0");
void tmcStarted() __asm__("FUN_08261790");

void *stepBTmc_7(SData2 *object)
{
    object->m_4 = 0;
    return memset(object->m_8, 0, 512);
}

void tmcStarted()
{
    registerNavCommand(s_tMC, tmcHandleCommand);
    rgTrace(&g_data, s_aCLINEFunktionenInstalliertS, s_tMCLRTMCEVDUMP);
}
