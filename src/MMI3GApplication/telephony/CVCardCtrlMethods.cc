/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTelephonyContext;

class CVCardCtrl {
public:
    CTelephonyContext *getContext() __asm__("FUN_0899c8f0");

private:
    int m_0[41];
    CTelephonyContext *m_context;
};

CTelephonyContext *CVCardCtrl::getContext()
{
    return m_context;
}
