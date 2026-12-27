/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
#include "CGdb.h"
#include "CGnTrace.h"

extern const CGnTraceContext traceOpenFile __asm__("d_0981fb48");
extern const char s_incomplete[] __asm__("s_0981f6c0");

enum { ReadOk = 0, ReadIncomplete = 5 };

int CGdb::openFile(CGdbLoader *loader, unsigned long long dataSize)
{
    CGnTraceScope trace(&traceOpenFile);
    CGnTraceNull null;
    int amount = 0;
    if (m_isOpen)
        close();
    m_loader = loader;
    m_isOpen = 1;
    int result = readHeader();
    m_isOpen = result == ReadOk;
    if (result != ReadOk)
        return result;
    for (int index = 0; index < m_levelAmount; index++) {
        CGdbLevel *level = m_levels[index];
        if ((unsigned)level->m_headerOffset > dataSize)
            return ReadIncomplete;
        unsigned long long lastByte = 0;
        amount = level->m_clusterAmount;
        for (int cluster = 0; cluster < amount; cluster++) {
            const unsigned &end = *level->getClusterEnd(cluster);
            if (lastByte < end)
                lastByte = end;
        }
        if (lastByte >= dataSize) {
            GN_TRACE(&traceOpenFile, GnInfo, (s_incomplete));
            return ReadIncomplete;
        }
    }
    m_isOpen = result == ReadOk;
    return ReadOk;
}
