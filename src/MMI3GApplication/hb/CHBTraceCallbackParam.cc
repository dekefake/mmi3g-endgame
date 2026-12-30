/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const char callbackParamFile[] __asm__("s_093d5758");
extern const CHBString emptyString __asm__("d_09a6b4c0");

enum { PARAMETER_INT = 1, PARAMETER_TEXT, PARAMETER_DATA };

class CHBStream {
public:
    virtual ~CHBStream();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual int write(const void *data, unsigned size);
};

struct SHBPayload {
    CHBStream &stream() { return m_stream; }

    int m_0;
    CHBStream m_stream;
    int m_8[2];
    int m_size;
    int m_position;
};

class CHBTraceCallbackParam {
public:
    void read(int id, SHBPayload &value) const __asm__("FUN_0807b8a8");
    void read(int id, CHBString &value) const __asm__("FUN_0807b910");
    void read(int id, int &value) const __asm__("FUN_0807b990");

private:
    int find(int id, const char *&data, unsigned short &size) const __asm__("FUN_0807b814");

    int m_0[3];
    char m_type;
};

void CHBTraceCallbackParam::read(int id, SHBPayload &value) const
{
    value.m_position = 0;
    value.m_size = 0;
    if (m_type != PARAMETER_DATA) {
        hbAssertFailed(150, callbackParamFile);
    } else {
        const char *data = 0;
        unsigned short size = 0;
        if (find(id, data, size))
            value.stream().write(data, size);
    }
}

void CHBTraceCallbackParam::read(int id, CHBString &value) const
{
    value = emptyString;
    if (m_type != PARAMETER_TEXT) {
        hbAssertFailed(132, callbackParamFile);
    } else {
        const char *data = 0;
        unsigned short size = 0;
        if (find(id, data, size))
            value = data;
    }
}

void CHBTraceCallbackParam::read(int id, int &value) const
{
    value = 0;
    if (m_type != PARAMETER_INT) {
        hbAssertFailed(114, callbackParamFile);
    } else {
        const char *data = 0;
        unsigned short size = 0;
        if (find(id, data, size))
            value = *(const int *)data;
    }
}
