/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x098851fc */
class CLimFunction;
class CNavDataQueue;
class CNavMessageHandlers;
class CNavMessageHandlersData;
class STraceChannel;

class CLimFunction {
public:
    bool reserveResult(int size) __asm__("FUN_08f04f4c");

    int m_0[2];
    CNavDataQueue *m_8;
};

class CNavDataQueue {
public:
    bool reserve(unsigned size) __asm__("FUN_081fb790");
};

class CNavMessageHandlers {
public:
    static int run(CNavMessageHandlers *navMessageHandlers, CNavMessageHandlersData *value) __asm__("FUN_08eaa0e0");

    int m_0;
};

class CNavMessageHandlersData {
public:
    int m_0;
};

class STraceChannel {
public:
    void print(const char *format, ...) __asm__("FUN_08e832b0");
};

extern STraceChannel controllerTrace __asm__("d_09a5b6a4");

int CNavMessageHandlers::run(CNavMessageHandlers *navMessageHandlers, CNavMessageHandlersData *value)
{
    int invalid = !navMessageHandlers | !value;
    if (invalid) {
        controllerTrace.print("%d File Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\dbm\\private\\dbm_tmc_prio_list.cpp Line %d: dbm_is_last_elem_in_tmc_prio_list: ptr_list or iter are 0.", -1, 185);
        return -1;
    }
    return navMessageHandlers->m_0 == (value->m_0 + 1);
}

bool CLimFunction::reserveResult(int size)
{
    bool result = false;
    if (m_8)
        result = m_8->reserve(size);
    return result;
}
