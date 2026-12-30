/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class SData2 {
public:
    int m_0;
};

class CHBTraceCallbackParam {
public:
    int update(unsigned short, int &) __asm__("FUN_0807b990");
    int update2(int, CHBString &) __asm__("FUN_0807b910");
};

class SData3 {
public:
    char m_unused0[20];
    short m_20;
};

class SData4 {
public:
    char m_unused0[20];
    unsigned short m_20;
};

extern CHBString g_text __asm__("d_09a6b4c0");

void getArgInt(SData3 *cmd, CHBTraceCallbackParam *arg, SData2 *out) __asm__("FUN_0807c07c");
void getArgString(SData4 *cmd, CHBTraceCallbackParam *arg, CHBString *out) __asm__("FUN_0807c09c");

void getArgInt(SData3 *cmd, CHBTraceCallbackParam *arg, SData2 *out)
{
    out->m_0 = 0;
    arg->update(cmd->m_20, out->m_0);
}

void getArgString(SData4 *cmd, CHBTraceCallbackParam *arg, CHBString *out)
{
    *out = g_text;
    arg->update2(cmd->m_20, *out);
}
