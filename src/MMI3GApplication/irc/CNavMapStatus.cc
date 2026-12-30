/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CNavMapStatusData {
public:
    int m_pad;
    char m_fill2[2];
    short m_value;
    int m_pad3;
    signed char m_flag;
    signed char m_flag2;
    signed char m_flag3;
    int m_pad4[510];
};

void ircWriteEntry(void *, int, int, int) __asm__("FUN_09027604");
void updateEtcState(signed char value, signed char value2, int value3, int value4) __asm__("FUN_09028bb0");

void updateEtcState(signed char value, signed char value2, int value3, int value4)
{
    CNavMapStatusData navMapStatusData;
    navMapStatusData.m_value = 1048;
    navMapStatusData.m_flag = 0;
    navMapStatusData.m_flag2 = value;
    navMapStatusData.m_flag3 = value2;
    ircWriteEntry(&navMapStatusData, 3, value3, value4);
}
