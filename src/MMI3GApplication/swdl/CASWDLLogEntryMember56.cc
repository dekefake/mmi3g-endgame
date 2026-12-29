/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CASWDLLogEntryMember56Member4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_086939c8");
    int invoke_2(int b, int c, int d) __asm__("FUN_086967a0");
};

class CASWDLLogEntryMember56 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_086939fc");
    int invoke_2(int b, int c, int d) __asm__("FUN_086967d4");

private:
    int m_pad0;
    CASWDLLogEntryMember56Member4 m_4;
};

int CASWDLLogEntryMember56::invoke(int b, int c, int d)
{
    return m_4.invoke(b, c, d);
}

int CASWDLLogEntryMember56::invoke_2(int b, int c, int d)
{
    return m_4.invoke_2(b, c, d);
}
