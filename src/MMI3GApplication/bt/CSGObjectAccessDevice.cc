/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBSqlStringListD2Ev=0x0804d4b0 _ZN14CNavStringListC1Ev=0x080642b0 _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CHBStringList;
class CHBTraceArg;

class CHBTraceCommand {
public:
    void getArg(CHBTraceArg &, const int &) __asm__("FUN_0807c07c");
};

class CGcfApiBase {
public:
    void registerEventList(CHBStringList &) __asm__("FUN_08f737f8");
};

class CSGObjectAccessDevice : public CGcfApiBase {
public:
    void registerEventList() __asm__("FUN_0849bb74");
};

class CHBStringList {
public:
    void append(CHBString &) __asm__("FUN_08064d54");
};

class CHBSqlStringList : public CHBStringList {
public:
    ~CHBSqlStringList();
};

class CNavStringList : public CHBSqlStringList {
public:
    CNavStringList();

    int m_pad[4];
};

extern char g_data2[] __asm__("d_09527e28");
extern char g_data[] __asm__("d_09cdd068");
extern CHBTraceArg g_traceArg __asm__("d_09cdd154");
extern CHBTraceCommand g_traceCommand __asm__("d_09cdd164");
extern const CHBTraceInfo traceCSGObjectAccessDevice __asm__("d_09cdd180");
extern const char sObjectAccess[] __asm__("s_09524680");
extern const char sSGVersionInfoClient[] __asm__("s_09952658");

void handle4(CHBString *, int) __asm__("FUN_08093200");
int handle(const char *) __asm__("FUN_084c8784");
void handle3(const char *) __asm__("FUN_084c87e0");
int handle2(int, void *, const int &) __asm__("FUN_084c8b7c");
int callback1() __asm__("FUN_08492dd4");
void update(int value) __asm__("FUN_08fb9dcc");

int callback1()
{
    CHBTrace trace(&traceCSGObjectAccessDevice);
    int result = handle(sObjectAccess);
    if (result) {
        int value = -1;
        g_traceCommand.getArg(g_traceArg, value);
        handle2(result, g_data, value);
        handle3(sObjectAccess);
    }
    return 0;
}

void CSGObjectAccessDevice::registerEventList()
{
    CNavStringList navStringList;
    {
        CHBString string(g_data2);
        navStringList.append(string);
    }
    CGcfApiBase::registerEventList(navStringList);
}

void update(int value)
{
    CHBString string(sSGVersionInfoClient);
    handle4(&string, value);
}
