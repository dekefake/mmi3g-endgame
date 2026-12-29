/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavTraceChannel {
public:
    void setup(int module, const char *name, int output, int level, int isEnabled, int hasTime, int colour, int flags)
        __asm__("FUN_08e833b0");

private:
    int m_data[4];
};

extern const char s_mmiModuleName[] __asm__("d_098a2ef4");
extern CNavTraceChannel s_mmiTraceChannels[7] __asm__("d_09d2aa28");
extern const char s_graModuleName[] __asm__("d_09923554");
extern CNavTraceChannel s_graTraceChannels[5] __asm__("d_09d669d8");

void initMmiTraceChannels() __asm__("FUN_08edb4b0");
void initGraTraceChannels() __asm__("FUN_08f2db20");

void initMmiTraceChannels()
{
    s_mmiTraceChannels[0].setup(5, s_mmiModuleName, 1, 3, 0, 0, 0, 0);
    s_mmiTraceChannels[1].setup(5, s_mmiModuleName, 1, 2, 0, 0, 0, 0);
    s_mmiTraceChannels[2].setup(5, s_mmiModuleName, 1, 1, 1, 0, 1, 0);
    s_mmiTraceChannels[3].setup(5, s_mmiModuleName, 1, 1, 1, 0, 2, 0);
    s_mmiTraceChannels[4].setup(5, s_mmiModuleName, 1, 1, 1, 0, 3, 0);
    s_mmiTraceChannels[5].setup(5, s_mmiModuleName, 1, 1, 1, 0, 4, 0);
    s_mmiTraceChannels[6].setup(5, s_mmiModuleName, 1, 1, 1, 0, 5, 0);
}

void initGraTraceChannels()
{
    s_graTraceChannels[0].setup(11, s_graModuleName, 1, 3, 0, 0, 0, 0);
    s_graTraceChannels[1].setup(11, s_graModuleName, 1, 2, 0, 0, 0, 0);
    s_graTraceChannels[2].setup(11, s_graModuleName, 1, 1, 1, 0, 1, 0);
    s_graTraceChannels[3].setup(11, s_graModuleName, 1, 1, 1, 0, 2, 0);
    s_graTraceChannels[4].setup(11, s_graModuleName, 1, 1, 1, 0, 3, 0);
}
