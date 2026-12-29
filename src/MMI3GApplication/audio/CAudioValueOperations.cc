/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x094661ec .LC1=0x09466200 .LC2=0x09466230 */
class CSpeechMessage;
class SSpeechState;
class STraceChannel;

class CSpeechMessage {
public:
    void repeatAnnouncement() __asm__("FUN_082b9524");
};

class SSpeechState {
public:
    int m_0[9];
    int m_36;
};

class STraceChannel {
public:
    void print(const char *format, ...) __asm__("FUN_08e832b0");
};

void repeatAnnouncement(int) __asm__("FUN_082ad0f4");
void updateQuiet() __asm__("FUN_082b94a8");

extern int isMainLoopStopped __asm__("d_09cb8ed4");
extern signed char isSpeechForced __asm__("d_0987499e");
extern signed char mustBeQuiet __asm__("d_09cb88b1");
extern SSpeechState speechState __asm__("d_09cb8d9c");
extern STraceChannel traceInfo __asm__("d_09cb7b44");
extern STraceChannel traceWarning __asm__("d_09cb7b84");

void CSpeechMessage::repeatAnnouncement()
{
    if (isMainLoopStopped) {
        updateQuiet();
        signed char value = mustBeQuiet;
        traceInfo.print("hav-seen-REPEAT-Bit");
        if (mustBeQuiet) {
            if (isSpeechForced) {
                traceWarning.print("zf should be quiet, nevertheless create ADR!");
                mustBeQuiet = 0;
            } else {
                speechState.m_36 |= 16;
                traceWarning.print("but zf must be quiet!");
                isMainLoopStopped = 0;
                return;
            }
        }
        ::repeatAnnouncement(isMainLoopStopped);
        mustBeQuiet = value;
        isMainLoopStopped = 0;
    }
}
