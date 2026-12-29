/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

struct Trace {
    int m_module;
};

struct Manager {
    char m_pad0[20];
    void *m_mixer;
    char m_pad18[4];
    void *m_amplifier;
};

extern char traceAudioManager[] __asm__("d_09cd9550");
extern char textReset[] __asm__("s_094e15f0");

void traceEnter(struct Trace *trace, void *module) __asm__("FUN_08079758");
void traceLeave(struct Trace *trace) __asm__("FUN_0807970c");
void traceWarning(struct Trace *trace, const char *text) __asm__("FUN_08079d18");
void setAmplifierAvailable(void *amplifier, const int *isAvailable) __asm__("FUN_08365778");
void resetManager(struct Manager *manager) __asm__("FUN_0838053c");
void applyMixer(void *mixer) __asm__("FUN_0837ab64");

void resetAudio(struct Manager *manager) __asm__("FUN_08380564");

void resetAudio(struct Manager *manager)
{
    struct Trace trace;
    int isLost;
    int isAvailable;
    traceEnter(&trace, traceAudioManager);
    traceWarning(&trace, textReset);
    isLost = 0;
    setAmplifierAvailable(manager->m_amplifier, &isLost);
    resetManager(manager);
    applyMixer(manager->m_mixer);
    isAvailable = 1;
    setAmplifierAvailable(manager->m_amplifier, &isAvailable);
    traceLeave(&trace);
}
