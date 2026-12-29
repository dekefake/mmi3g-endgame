/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x094e17b0 */
#include "CHBTrace.h"

class ACCtx;
class AudioManager;
class CAudioChannel;
class CAudioChannelItem;

class AudioManager {
public:
    void sendErrorSetting(const int &value) __asm__("FUN_08380cb0");
};

class CAudioChannel {
public:
    void start(int value) __asm__("FUN_08386190");
};

class ACCtx {
public:
    int m_0[2];
    CAudioChannelItem *m_8;
};

class CAudioChannelItem {
public:
    void doStart(char &) __asm__("FUN_08382190");
};

const char *connectionName(const int &) __asm__("FUN_0837627c");
ACCtx *audioContext() __asm__("FUN_08384cc8");
extern CHBTraceInfo traceAudioManager __asm__("d_09cd9550");

void AudioManager::sendErrorSetting(const int &value)
{
    CHBTrace trace(&traceAudioManager);
    if (trace.isEnabled(2))
        trace.critical("CAudioManager::sendErrorSetting: Source %s - not supported", connectionName(value));
}

void CAudioChannel::start(int value)
{
    ACCtx *aCCtx = audioContext();
    CAudioChannelItem *audioChannelItem = aCCtx->m_8;
    char value2 = value;
    audioChannelItem->doStart(value2);
}
