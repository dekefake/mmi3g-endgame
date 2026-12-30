/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
struct SSpeechOutput {
    int m_state;
    int m_values[3];
};

struct SSpeechDriver {
    int m_0[6];
    int m_current;
    int m_28[7];
    SSpeechOutput m_outputs[1];
};

struct CSpeechJob {
    int m_0[3];
    char m_isFinished;
};

enum { OUTPUT_BUSY = 4 };

int isDriverBusy(SSpeechDriver *driver) __asm__("FUN_082a4440");
int isFinished(CSpeechJob *job) __asm__("FUN_082d2fb8");

int isDriverBusy(SSpeechDriver *driver)
{
    return driver->m_outputs[driver->m_current].m_state == OUTPUT_BUSY;
}

int isFinished(CSpeechJob *job)
{
    return job->m_isFinished != 0;
}
