/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CHBDmsStatementInfoC1Ev=0x083162fc _ZN19CHBDmsStatementInfoD1Ev=0x08316220 _ZN24CHBDmsMultiStatementInfoC1Ev=0x083159a0 _ZN24CHBDmsMultiStatementInfoD1Ev=0x083158cc */

class CHBDmsMultiStatementInfo;
class CHBDmsStatementInfo;
class CHBDmsSqlClientTransaction;
class CHBPOSIXDevice;
class CHBTraceCommandRunner;
class CHBTraceCommandRegistry;
class CHBTraceInfoRegistry;
struct HbObject2;

class CHBDmsMultiStatementInfo {
public:
    CHBDmsMultiStatementInfo();
    ~CHBDmsMultiStatementInfo();
    int operator=(const CHBDmsMultiStatementInfo &) __asm__("FUN_08315a20");

    int m_pad0;
};

class CHBDmsStatementInfo {
public:
    CHBDmsStatementInfo();
    ~CHBDmsStatementInfo();
    int operator=(const CHBDmsStatementInfo &) __asm__("FUN_08316610");

    int m_pad0;
};

class CHBDmsSqlClientTransaction {
public:
    void reset() __asm__("FUN_08f61908");

    int m_pad0[9];
    CHBDmsStatementInfo m_36;
    CHBDmsMultiStatementInfo m_40;
};

class CHBPOSIXDevice {
public:
    int replyError(int) __asm__("FUN_08c75870");
};

class CHBTraceCommandRunner {
public:
    int run(int, int) __asm__("FUN_0807c710");

    int m_0;
};

class CHBTraceCommandRegistry {
public:
    int at(int) __asm__("FUN_0807be7c");
    int execute(int, int, int) __asm__("FUN_0807bea4");

    int m_pad0[4];
    CHBTraceCommandRunner m_16;
};

class CHBTraceInfoRegistry {
public:
    void *setLevel(int, int) __asm__("FUN_0807a1e0");
    HbObject2 *at() __asm__("FUN_08095694");

    int m_pad0[4];
    int m_16;
};

struct HbObject2 {
    int m_pad0;
    char m_4;
};

int unlockMutex(int) __asm__("FUN_0804bd28");
void hbSetTraceChannelFlag(void *) __asm__("FUN_0807c6f8");
void hbClearTraceChannelFlag(CHBTraceCommandRunner *) __asm__("FUN_0807c7a8");

int closeEvent(int event) __asm__("FUN_0807fc98");
int replyDeviceWriteError(CHBPOSIXDevice *id, int buf) __asm__("FUN_08c75940");

void *CHBTraceInfoRegistry::setLevel(int value, int level)
{
    HbObject2 *item;

    item = at();
    item->m_4 = level;
    m_16 = 0;
    return &item->m_4;
}

int CHBTraceCommandRegistry::execute(int sequence, int value, int input)
{
    int result;

    hbSetTraceChannelFlag(&m_16);
    result = m_16.run(at(value), input);
    hbClearTraceChannelFlag(&m_16);
    return result;
}

int closeEvent(int event)
{
    return unlockMutex(event + 12);
}

int replyDeviceWriteError(CHBPOSIXDevice *id, int buf)
{
    return id->replyError(buf);
}

void CHBDmsSqlClientTransaction::reset()
{
    CHBDmsStatementInfo info;
    m_36 = info;
    CHBDmsMultiStatementInfo info2;
    m_40 = info2;
}
