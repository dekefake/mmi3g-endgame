/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

typedef void (*Callback)();

class SData;

class CNavModule {
public:
    int startThread() __asm__("FUN_08f4bbf0");

    SData *m_0;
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
