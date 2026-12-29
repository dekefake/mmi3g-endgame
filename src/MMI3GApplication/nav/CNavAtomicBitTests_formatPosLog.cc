/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData2;

class SData3 {
public:
    char m_data[4];
};

class SData {
public:
    char m_unused0[4];
    int m_4;
    short m_8;
    char m_unused10[6498];
    SData3 m_6508;
};

extern SData2 g_data __asm__("d_09d2ab28");
extern const char s_sTARTTIMES[] __asm__("s_099170d8");

void setup() __asm__("FUN_08ee710c");
int getPosClockText(SData3 *) __asm__("FUN_08ee2288");
int rgTrace(SData2 *, const char *, int) __asm__("FUN_08e832b0");
int setup2(SData *data) __asm__("FUN_08edec60");
int formatTraceRecord(int, int, int, int) __asm__("FUN_0938755c");
int formatPosLog(int trace, int log) __asm__("FUN_08edf00c");

int setup2(SData *data)
{
    setup();
    data->m_8 = 2;
    data->m_4 = 0;
    return rgTrace(&g_data, s_sTARTTIMES, getPosClockText(&data->m_6508));
}

int formatPosLog(int trace, int log)
{
    return formatTraceRecord(trace, log, trace + 8, 512);
}
