/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

extern const char s_checkCrc[] __asm__("s_095ced1c");

class CSwdlTimerProcess {
public:
    virtual void v0();
    virtual void release();
    virtual void start(int period, int count);
    virtual void v3();
    virtual void v4();
    virtual int hasName(const CHBString &name);
};

class CSwdlProcessMap {
public:
    CSwdlTimerProcess *&operator[](int index) __asm__("FUN_0861e1fc");
    int find(const CHBString &name) __asm__("FUN_0861f828");
    void append(const CHBString &name, CSwdlTimerProcess *const &process) __asm__("FUN_086208cc");
    int m_count;
    int m_4[7];
};

class CSwdlProcessTimerEvents {
public:
    void startCheckCrc(int id) __asm__("FUN_086eb034");
    void createProcess(CSwdlTimerProcess **process, const CHBString &name, int period, int count) __asm__("FUN_086ea680");
    void addCrcEntry(CSwdlTimerProcess *process, int id) __asm__("FUN_086eaff0");
    int m_0[9];
    CSwdlProcessMap m_processes;
};

void CSwdlProcessTimerEvents::startCheckCrc(int id)
{
    CHBString name;
    name.format(s_checkCrc, id);
    int at = m_processes.find(name);
    if (at != -1) {
        m_processes[at]->start(50, -1);
    } else {
        CSwdlTimerProcess *process = 0;
        createProcess(&process, name, 50, -1);
        addCrcEntry(process, id);
        m_processes.append(name, process);
    }
}
