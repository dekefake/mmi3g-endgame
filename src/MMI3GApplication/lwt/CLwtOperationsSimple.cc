/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x0991e978 */
class CLwtJobBase;
class CLwtTrace;

class CLwtJobBase {
public:
    void start(const int &channel, int job) __asm__("FUN_08f0dab8");
};

class CLwtTrace {
public:
    void print(const char *format) __asm__("FUN_08f0c568");
};

int sendJob(int, int) __asm__("FUN_081fbdb8");

extern CLwtTrace s_lwtTrace __asm__("d_09d5e734");

void CLwtJobBase::start(const int &channel, int job)
{
    if (sendJob(channel, job))
        s_lwtTrace.print("CLwtJobBase::releaseResultMessage Panic Couldn't send result");
}
