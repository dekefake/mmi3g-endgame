/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN18CSPHSwdlProgressSAC1ER22CSPHSwdlProgressSAData=0x091071fc */
#include "CHBString.h"

class CSPHSwdlProgressSAData;

class CSPHSwdlProgressSA {
public:
    CSPHSwdlProgressSA(CSPHSwdlProgressSAData &swdlProgressSAData);

    int m_value;
    CHBString m_string;
    int m_value2;
};

class CHBIpcBaseData {
public:
    int *m_value;
    int *m_value2;
    CHBString *m_string;
    const unsigned char *m_value3;
};

class CSPHSwdlProgressSAData {
public:
    int m_value;
    CHBString m_string;
    int m_value2;
};

void runIpcWorker() __asm__("FUN_08fa580c");

void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");
unsigned short createThread(void (*)(), void *, const char *) __asm__("FUN_080834e8");
unsigned short startIpcWorker(int &value, int &value2, CHBString &string, const unsigned char &value3, const char *text) __asm__("FUN_08fa5714");

unsigned short startIpcWorker(int &value, int &value2, CHBString &string, const unsigned char &value3, const char *text)
{
    CHBIpcBaseData ipcBaseData;
    hbMemset(&ipcBaseData, 0, 16);
    ipcBaseData.m_value = &value;
    ipcBaseData.m_value2 = &value2;
    ipcBaseData.m_string = &string;
    ipcBaseData.m_value3 = &value3;
    return createThread(runIpcWorker, &ipcBaseData, text);
}

CSPHSwdlProgressSA::CSPHSwdlProgressSA(CSPHSwdlProgressSAData &swdlProgressSAData)
    : m_value(swdlProgressSAData.m_value), m_string(swdlProgressSAData.m_string)
{
    m_value2 = swdlProgressSAData.m_value2;
}
