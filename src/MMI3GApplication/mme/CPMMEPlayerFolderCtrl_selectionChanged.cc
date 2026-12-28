/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN21SFolderSelectionEntryC1Ev=0x087b8a6c _ZN18CPlaylistEntryListC1Ei=0x08777400 _ZN18CPlaylistEntryListD1Ev=0x08776d68 */
#include "CPMMEPlayerFolderCtrl.h"

int ftypeFromId(const unsigned long long &id) __asm__("FUN_0879ce0c");

extern const CHBTraceInfo traceSelectionChanged __asm__("d_09cf9e8c");
extern const char sEmpty[] __asm__("s_0960fe54");
extern const char sPathSeparator[] __asm__("s_096108b8");

static inline unsigned long long max(unsigned long long first, unsigned long long second)
{
    return first >= second ? first : second;
}

void CPMMEPlayerFolderCtrl::selectionChanged()
{
    CHBTrace trace(&traceSelectionChanged);
    SFolderSelectionEntry entry;
    entry.folderID = 0;
    entry.parentID = 0;
    entry.name = sEmpty;
    long long fid = 0;
    int isMissing = 1;
    switch (m_entryCache.m_state) {
    case 0:
    case 1:
    case 3:
    case 5:
        if (m_selection.count() > 0) {
            fid = m_selection.at(0).fid;
            entry = m_selection.at(0).entry;
            isMissing = 0;
        }
        break;
    case 2:
        if (m_syncOptions == 0) {
            int index = m_selection.indexOf(1);
            if (index != -1) {
                fid = 1;
                entry = m_selection.entryAt(index);
                isMissing = 0;
            }
        } else {
            int index = m_selection.indexOf(1);
            if (index != -1) {
                fid = 1;
                entry = m_selection.entryAt(index);
                isMissing = 0;
            } else {
                index = m_selection.indexOf(2);
                if (index != -1) {
                    fid = 2;
                    entry = m_selection.entryAt(index);
                    isMissing = 0;
                } else {
                    index = m_selection.indexOf(4);
                    if (index != -1) {
                        fid = 4;
                        entry = m_selection.entryAt(index);
                        isMissing = 0;
                    }
                }
            }
        }
        break;
    }
    if (!isMissing) {
        CHBStringIterator at = m_rowCache.m_source.file.findLast(CHBString(sPathSeparator));
        ++at;
        CHBString name(m_rowCache.m_source.file.mid(at));
        m_entryCache.m_parentID = entry.parentID;
        m_entryCache.m_name = entry.name;
        m_entryCache.m_entry.id = entry.folderID;
        m_entryCache.m_entry.name = name;
        m_entryCache.m_entry.displayName = sEmpty;
        m_entryCache.m_entry.type = ftypeFromId(fid);
        m_entryCache.m_entry.flags = 0;
        if (m_playlistMode != 0) {
            m_playlistID = entry.parentID;
            m_playlistName = entry.name;
        }
        if (updateMaxTimestamp(max(m_syncState.m_globalTimestamp, entry.position)) == 0) {
            m_entryCache.m_state = -1;
            m_responses->updateSelection(entry.folderID, entry.parentID, entry.name, CPlaylistEntryList(0), fid);
        } else {
            m_entryCache.m_state = 4;
        }
    }
}
