/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CNavModuleC1Ev=0x08f4bb38 */

typedef void (*Callback)();

class SData;

class CNavModule {
public:
    int startThread() __asm__("FUN_08f4bbf0");
    CNavModule();

    SData *m_0;
    int m_4;
};

class SData {
public:
    int m_0;
    char m_unused4[20];
    int m_24;
};

void runModule() __asm__("FUN_08f4bb68");
int createTask(int, Callback, int, CNavModule *) __asm__("FUN_08e87e30");

int CNavModule::startThread()
{
    SData *data = m_0;
    return createTask(data->m_0, runModule, data->m_24, this);
}

CNavModule::CNavModule()
    : m_0(0), m_4(0)
{
}
