/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CSPHAudioManagementResponse {
public:
    void copyFrom(const CSPHAudioManagementResponse *b) __asm__("FUN_09132828");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CSPHMediaDiagnosisResponse {
public:
    void copyFrom(const CSPHMediaDiagnosisResponse *b) __asm__("FUN_09189590");

private:
    int m_0;
    int m_4;
    int m_8;
};

class CSPHWavePlayerResponse {
public:
    void copyFrom(const CSPHWavePlayerResponse *b) __asm__("FUN_091c7250");

private:
    short m_0;
    char m_pad0[2];
    int m_4;
    int m_8;
    int m_12;
};

class CSPPhonebookDownloadCtrlResponse {
public:
    void copyFrom(const CSPPhonebookDownloadCtrlResponse *b) __asm__("FUN_091cc020");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

void CSPHAudioManagementResponse::copyFrom(const CSPHAudioManagementResponse *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
    int t4 = b->m_12;
    m_12 = t4;
}

void CSPHMediaDiagnosisResponse::copyFrom(const CSPHMediaDiagnosisResponse *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
}

void CSPHWavePlayerResponse::copyFrom(const CSPHWavePlayerResponse *b)
{
    short t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
    int t4 = b->m_12;
    m_12 = t4;
}

void CSPPhonebookDownloadCtrlResponse::copyFrom(const CSPPhonebookDownloadCtrlResponse *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
    int t4 = b->m_12;
    m_12 = t4;
    int t5 = b->m_16;
    m_16 = t5;
    int t6 = b->m_20;
    m_20 = t6;
}
