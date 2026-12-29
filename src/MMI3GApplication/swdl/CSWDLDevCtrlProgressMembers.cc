/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CSPHSwdlProgressStubDebug {
public:
    void requestGetProgressDetails(const CHBString &device) __asm__("FUN_0862e8c8");
    void requestHandleUserSelection(const int &type, const CHBString &id, const int &selection) __asm__("FUN_0862eb3c");

    int m_0;
};

class CSWDLDevCtrlProgress {
public:
    void vf0c(const CHBString &device) __asm__("FUN_0861cb28");
    void doVf10() __asm__("FUN_0861d1a0");
    void onUserInput(const int &request, const CHBString &text, const int &answer) __asm__("FUN_0861fe80");
    void vf10(const int &type, const CHBString &id, const int &selection) __asm__("FUN_0862062c");

private:
    int m_0[5];
    CSPHSwdlProgressStubDebug m_20;
    int m_24[49];
    CHBString m_220;
};

void CSWDLDevCtrlProgress::vf0c(const CHBString &device)
{
    m_20.requestGetProgressDetails(device);
    m_220 = device;
}

void CSWDLDevCtrlProgress::vf10(const int &type, const CHBString &id, const int &selection)
{
    m_20.requestHandleUserSelection(type, id, selection);
    doVf10();
    onUserInput(type, id, selection);
}
