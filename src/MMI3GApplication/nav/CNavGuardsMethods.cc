/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09885168 */
class CNavMessageHandlers;
class STraceChannel;

class STraceChannel {
public:
    void print(const char *format, ...) __asm__("FUN_08e832b0");
};

class CNavMessageHandlers {
public:
    int run() __asm__("FUN_08eaa0a8");

    int m_0;
};

extern STraceChannel controllerTrace __asm__("d_09a5b6a4");

int CNavMessageHandlers::run()
{
    if (!this) {
        controllerTrace.print("%d File Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\dbm\\private\\dbm_tmc_prio_list.cpp Line %d: dbm_is_tmc_prio_list_empty: ptr_list is 0.", -1, 168);
        return -1;
    }
    return !m_0;
}
