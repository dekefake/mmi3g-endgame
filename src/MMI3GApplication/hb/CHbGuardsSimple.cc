/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBThreadLocalBase;
class CHBTraceCommandRegistry;
class O;

class CHBThreadLocalBase {
public:
    static int threadId(int value) __asm__("FUN_08083044");
};

class CHBTraceCommandRegistry {
public:
    O *at(unsigned i) __asm__("FUN_0807be7c");
    O **at(int i) __asm__("FUN_0805f3e4");

    unsigned m_0;
};

class O {
public:
    int m_0;
};

int hbThreadId() __asm__("FUN_08083014");

extern O unknownCommand __asm__("d_09a6b538");

O *CHBTraceCommandRegistry::at(unsigned i)
{
    if (i < m_0)
        return *at((int)i);
    return &unknownCommand;
}

int CHBThreadLocalBase::threadId(int value)
{
    if (value == 65535)
        value = hbThreadId();
    return value;
}
