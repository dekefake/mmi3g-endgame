/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"
#include "CHBString.h"

extern const CHBTraceInfo traceWaveStopConfirmed __asm__("d_09cdff00");
extern const char sWaveStopConfirmed[] __asm__("s_0955735c");
extern const CHBTraceInfo traceWaveRequestStop __asm__("d_09cdff68");
extern const char sWaveRequestStop[] __asm__("s_095597bc");
extern const CHBTraceInfo traceWavePlaying __asm__("d_09cdff7c");
extern const char sWavePlayingLocked[] __asm__("s_09559994");
extern const CHBTraceInfo traceWaveRequestPlay __asm__("d_09cdff90");
extern const char sWaveRequestPlay[] __asm__("s_09559f4c");

struct CWaveFileStringList {
    CWaveFileStringList &operator=(const CWaveFileStringList &other) __asm__("FUN_080b1208");

    int m_0;
};

struct CWaveFileEntry {
    CWaveFileEntry &operator=(const CWaveFileEntry &other) __asm__("FUN_085446a4");

    int m_pad0;
    int m_id;
    int m_type;
    CHBString m_path;
    CWaveFileStringList m_files;
    int m_pad1[3];
    int m_loopBegin;
    int m_loopEnd;
};

struct CWaveFileKeyEntry {
    CWaveFileKeyEntry &operator=(const CWaveFileKeyEntry &other) __asm__("FUN_0854598c");

    char m_key;
    CWaveFileEntry m_entry;
};

class CHBGWavePlayer {
public:
    void stopConfirmed() __asm__("FUN_0854bd28");

private:
    int m_0;
    int m_stopping;
    int m_8;
    int m_playing;
    char m_16[0x1a4];
    unsigned char m_channel;
};

class CWaveMostStateTarget {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void sendState();
};

class CGWavePlayerRequestStop {
public:
    void sendMOSTState() __asm__("FUN_0854feec");

private:
    char m_0[12];
    CWaveMostStateTarget *m_target;
};

class CGWavePlayerRequestPlay {
public:
    void sendMOSTState() __asm__("FUN_0855099c");

private:
    char m_0[12];
    CWaveMostStateTarget *m_target;
};

int wavePlayerCheckState(int engine, int state) __asm__("FUN_085475a4");
void wavePlayerFinish(int engine, void *event) __asm__("FUN_0854a1c8");

class CGWavePlayerPlaying {
public:
    void processWavePlayFinish(void *event) __asm__("FUN_08550338");

private:
    int m_0[2];
    int m_engine;
};

CWaveFileEntry &CWaveFileEntry::operator=(const CWaveFileEntry &other)
{
    if (this != &other) {
        m_id = other.m_id;
        m_type = other.m_type;
        m_path = other.m_path;
        m_files = other.m_files;
        m_loopBegin = other.m_loopBegin;
        m_loopEnd = other.m_loopEnd;
    }
    return *this;
}

CWaveFileKeyEntry &CWaveFileKeyEntry::operator=(const CWaveFileKeyEntry &other)
{
    if (this != &other) {
        m_key = other.m_key;
        m_entry = other.m_entry;
    }
    return *this;
}

void CHBGWavePlayer::stopConfirmed()
{
    CHBTrace trace(&traceWaveStopConfirmed);
    m_playing = 0;
    if (m_stopping == 1) {
        m_stopping = 0;
        trace.warning(sWaveStopConfirmed, m_channel);
    }
}

void CGWavePlayerRequestStop::sendMOSTState()
{
    CHBTrace trace(&traceWaveRequestStop);
    if (!m_target)
        trace.warning(sWaveRequestStop);
    else
        m_target->sendState();
}

void CGWavePlayerPlaying::processWavePlayFinish(void *event)
{
    CHBTrace trace(&traceWavePlaying);
    if (!wavePlayerCheckState(m_engine, 17))
        trace.warning(sWavePlayingLocked);
    else
        wavePlayerFinish(m_engine, event);
}

void CGWavePlayerRequestPlay::sendMOSTState()
{
    CHBTrace trace(&traceWaveRequestPlay);
    if (!m_target)
        trace.warning(sWaveRequestPlay);
    else
        m_target->sendState();
}
