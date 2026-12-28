/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CMediaRowC1Ev=0x08f5b518 _ZN9CMediaRowD1Ev=0x08f5b550 _ZN12CHBVariant64C1Ev=0x08328cc4 _ZN12CHBVariant64D1Ev=0x08305d40 _ZN14CPlaylistEntryD1Ev=0x087743ec */
#include "CPMMEPlayerFolderCtrl.h"

extern const CHBTraceInfo traceCountTracks __asm__("d_09cfa174");
extern const char sNoFolders[] __asm__("s_096115c4");
extern const char sNoFoldersQuery[] __asm__("s_096115f0");
extern const char sNoTracks[] __asm__("s_09611618");
extern const char sZeroTracks[] __asm__("s_09611640");
extern const char sWrongResult[] __asm__("s_09611668");
extern const unsigned syncOptionPlaylists __asm__("d_09933954");

void CPMMEPlayerFolderCtrl::vcCountTracks(CMediaResultSet *result)
{
    CHBTrace trace(&traceCountTracks);
    if (m_countTracksQuery == result && m_countTracksQuery != 0) {
        CMediaRow row;
        unsigned count = 0;
        CHBVariant64 value;

        CMediaResultSet *folders = m_countFoldersQuery;
        m_counters.m_trackCount = count;
        m_counters.m_unknownCount = count;

        if (folders != 0) {
            if (folders->rowCount() != 0) {
                CMediaRow folderRow;
                m_countFoldersQuery->row(0, folderRow);
                value = folderRow.get(0);
                m_counters.m_trackCount = value.toUInt();
            } else {
                trace.warning(sNoFolders);
            }
        } else {
            trace.warning(sNoFoldersQuery);
        }

        register char *base __asm__("r10") = (char *)1084;
        __asm__("" : "+r"(base));
        base += (int)this;
        if ((*(CMediaResultSet **)(base + 60))->rowCount() != 0) {
            (*(CMediaResultSet **)(base + 60))->row(0, row);
            m_counters.m_unknownCount = row.get(0).toUInt();
            m_syncState.m_ownTimestamp = row.get(1).toInt64();
            m_syncState.m_ownTimestamp = m_syncState.m_globalTimestamp >= m_syncState.m_ownTimestamp
                                             ? m_syncState.m_globalTimestamp
                                             : m_syncState.m_ownTimestamp;
        } else {
            trace.warning(sNoTracks);
        }

        bool notify = (m_counters.m_unknownCount + m_counters.m_trackCount) != 0 ||
                      ((unsigned long long)m_mediumID > 0 && (m_responses->contentFilter() == 0 || lastEntry(m_path).type != 5)) ||
                      ((m_syncOptions & syncOptionPlaylists) >= syncOptionPlaylists && lastEntry(m_path).type == 5);
        if (notify) {
            if (m_filterQuery.m_timestampObserver != 0)
                setFolderTrackSize();
        } else {
            trace.info(sZeroTracks);
        }

        __asm__("" : : "r"(this));
        bool updateTs = ((unsigned long long)m_mediumID > 0 && (m_responses->contentFilter() == 0 || lastEntry(m_path).type != 5)) ||
                        ((m_syncOptions & syncOptionPlaylists) >= syncOptionPlaylists && lastEntry(m_path).type == 5);
        if (updateTs)
            updateMaxTimestamp(m_syncState.m_ownTimestamp);
    } else {
        trace.error(sWrongResult);
    }
}
