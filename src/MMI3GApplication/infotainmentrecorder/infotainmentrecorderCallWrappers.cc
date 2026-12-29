/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHDisplayMgmtInternalCtrlProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_088d2ae4");
};

class CInfotainmentrecorderWrap : public CSPHDisplayMgmtInternalCtrlProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_088d2b34");
};

int CInfotainmentrecorderWrap::call(int unused, int c, int d)
{
    return CSPHDisplayMgmtInternalCtrlProxy::releaseProxy(0, c, d);
}
