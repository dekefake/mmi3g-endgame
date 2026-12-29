/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBString {
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

    char m_0;
};

class CSWDLDevCtrlSelectionMember1128 {
public:
    CHBString &invoke(const CHBString &other) __asm__("FUN_086a5514");

private:
    int m_pad[19];
    CHBString m_target;
};

CHBString &CSWDLDevCtrlSelectionMember1128::invoke(const CHBString &other)
{
    return m_target.operator=(other);
}
