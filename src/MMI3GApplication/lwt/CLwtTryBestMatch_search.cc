/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hb */
#include "CLwtTryBestMatch.h"

int copyColumn(char *target, const char *source, int size) __asm__("FUN_08cd01ec");

struct SMatchColumns {
    int m_column;
    int m_4[3];
    char m_texts[1][120];
};

struct SBestMatch {
    int m_0[2];
    CISLitSearchPool *m_pool;
    const SMatchColumns *m_request;
    SMatchColumns *m_columns;
};

int CLwtTryBestMatch::search(int column)
{
    SBestMatch *match = (SBestMatch *)this;
    copyColumn(match->m_columns->m_texts[column], match->m_request->m_texts[column], 120);
    match->m_columns->m_column = column;
    return m_pool->prepare(m_columns, 1);
}
