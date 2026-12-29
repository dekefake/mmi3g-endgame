#ifndef AUDIO_CMIXER_H
#define AUDIO_CMIXER_H

struct CMixerRequest {
    int m_kind;
    int m_value;
    int m_source;
    int m_12;
};

struct CMixerEventTime {
    CMixerEventTime() { now(); }
    void now() __asm__("FUN_08f6c40c");

    int m_0;
};

struct CMixerSwitchChannel {
    void set(const int &current, const int &on) __asm__("FUN_08356abc");

    char m_0[40];
};

struct CMixerStateChannel {
    void report(const unsigned &state) __asm__("FUN_0835cbb0");

    char m_0[112];
};

struct CMixerLevelChannel {
    void f08355b68(int value) __asm__("FUN_08355b68");
    void f08355a2c(int value) __asm__("FUN_08355a2c");
    void f08355678(int value) __asm__("FUN_08355678");
    void f083558f0(int value) __asm__("FUN_083558f0");

    char m_0[200];
};

struct CMixerQueue {
    void post(const int &kind, int value) __asm__("FUN_0834f4bc");
    void post(const int &kind, const CMixerEventTime &time) __asm__("FUN_0834f4bc");
    void post(int value) __asm__("FUN_0834f690");
    void post(const int &kind, const char &source, const int &value) __asm__("FUN_083508b0");

    char m_0[112];
};

struct CMixerRequestQueue {
    void post(const CMixerRequest &request, const int &current, const int &target) __asm__("FUN_0834d40c");

    int m_0;
};

struct CMixerValidity {
    const int &attribute(int index) const { return m_attributes[index]; }
    const unsigned &flag76() const { return m_76; }
    const int &flag80() const { return m_80; }

    int m_attributes[19];
    unsigned m_76;
    int m_80;
};

struct CMixerAttributes {
    const unsigned &current(int kind) const { return m_current[kind]; }

    char m_0[40];
    int m_isBusy;
    char m_44[92];
    unsigned m_current[7];
    int m_switches[2];
    char m_172[8];
    int m_hasDsp;
    char m_184[4];
    CMixerValidity m_validity;
};

class CMixer {
public:
    int findTarget(const CMixerRequest &request) __asm__("FUN_08347cec");
    int findSelection(const int &source) __asm__("FUN_08346cd0");
    int isSelectable(const int &selection, const int &source) __asm__("FUN_083466fc");

    char m_0[68];
    CMixerAttributes m_attributes;
    char m_340[0x6f4 - 340];
    CMixerStateChannel m_state;
    CMixerSwitchChannel m_1892;
    CMixerSwitchChannel m_1932;
    CMixerLevelChannel m_levels;
    int m_selection;
    char m_2176[28];
    CMixerQueue m_queue;
    CMixerRequestQueue m_requests;
    char m_2320[0xa5c - 0x910];
    int m_selected;
};

#endif
