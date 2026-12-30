/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDataDisplayPresCtrlSPHDataDisplayListener;
class CDataDisplayPresCtrlSPHDataDisplayListenerItem;

class CDataDisplayPresCtrlSPHDataDisplayListenerItem {
public:
    void doDdCheckBlockProxy() __asm__("FUN_09173e14");
    void doDdCheckBlockProxy2() __asm__("FUN_09173e70");
};

class CDataDisplayPresCtrlSPHDataDisplayListener {
public:
    bool ddCheckBlockProxy() __asm__("FUN_088bda0c");
    bool ddCheckBlockProxy2() __asm__("FUN_088bda98");
};

int ddCheckBlockProxy() __asm__("FUN_088bd90c");
extern CDataDisplayPresCtrlSPHDataDisplayListenerItem *s_dataDisplayPresCtrlSPHDataDisplayListenerValue __asm__("d_09a50288");

bool CDataDisplayPresCtrlSPHDataDisplayListener::ddCheckBlockProxy()
{
    if (::ddCheckBlockProxy() == 1)
        s_dataDisplayPresCtrlSPHDataDisplayListenerValue->doDdCheckBlockProxy();
    return false;
}

bool CDataDisplayPresCtrlSPHDataDisplayListener::ddCheckBlockProxy2()
{
    if (::ddCheckBlockProxy() == 1)
        s_dataDisplayPresCtrlSPHDataDisplayListenerValue->doDdCheckBlockProxy2();
    return false;
}
