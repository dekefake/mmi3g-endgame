/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x093d5ffc */
class CHBThread;
class CHBThreadParameters;

class CHBThread {
public:
    int priority() const __asm__("FUN_08081014");

    int m_0[27];
    int m_108;
};

class CHBThreadParameters {
public:
    int m_priority;
    int m_4[9];
};

int getThreadParameters(int thread, int *policy, CHBThreadParameters *parameters) __asm__("FUN_0804a4fc");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");

int CHBThread::priority() const
{
    CHBThreadParameters parameters;
    int policy;
    parameters.m_priority = 0;
    if (getThreadParameters(m_108, &policy, &parameters))
        hbAssertFailed(210, "CHBThreadQNX.cpp");
    return parameters.m_priority;
}
