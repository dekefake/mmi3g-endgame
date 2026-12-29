/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHSwdlSelectionCOMProxy {
public:
    int reply2(const int &mode) __asm__("FUN_0865519c");

    int m_0[14];
};

class CASWDLAutoRun : public CSPHSwdlSelectionCOMProxy {
public:
    int reply2(const int &mode) __asm__("FUN_08655504");

private:
    int m_56;
};

int CASWDLAutoRun::reply2(const int &mode)
{
    return CSPHSwdlSelectionCOMProxy::reply2(m_56);
}
