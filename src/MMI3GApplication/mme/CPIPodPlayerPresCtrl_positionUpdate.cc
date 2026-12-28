/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN13CPlayPositionC1Ev=0x09182524 _ZN13CPlayPositionD1Ev=0x09182574 */
#include "CPIPodPlayerPresCtrl.h"

extern const CHBTraceInfo positionTrace __asm__("d_09cf8878");
extern const char invalidIndexText[] __asm__("s_095f08fc");
extern const char newEntryText[] __asm__("s_095f0958");
extern const char noTitleText[] __asm__("s_095f098c");
extern const char positionText[] __asm__("s_095f09dc");
extern const char ignoredText[] __asm__("s_095f0a30");

void CPIPodPlayerPresCtrl::onPositionUpdate(const CMmePlaybackUpdate &update)
{
    int active = isActive();
    __asm__("" : "+r"(active));
    if (!active)
        return;
    CHBTrace trace(&positionTrace);
    if (update.id() == 0xc0000000 && m_player->m_118 == 2) {
        const CPlayerTrackPosition &position = m_player->m_trackPosition;
        unsigned long long entryID;
        getPlayedEntry(position, entryID);
        if (m_isSkipping == 2 && position.m_count > 0) {
            m_position = position.m_time;
            m_entryCount = position.m_count;
            if (m_isShufflePending == 1) {
                m_isShufflePending = 0;
                m_iPod.requestPlaylistUpdate(m_entryCount);
            }
            if (position.m_index <= 0) {
                trace.error(invalidIndexText, position.m_index);
                return;
            }
            if (entryID != m_entryID) {
                trace.info(newEntryText, m_entryID, entryID);
                m_entryID = entryID;
                CHBString title;
                if (!m_iPod.getTitleInfo(entryID, title, m_folderName))
                    trace.warning(noTitleText, entryID);
            }
            CPlayPosition playPosition;
            playPosition.m_id = entryID;
            playPosition.m_time = m_position;
            trace.info(positionText, entryID, m_position, position.m_index, position.m_count);
            m_model->setPlayPosition(playPosition);
        } else {
            trace.info(ignoredText, m_isSkipping, entryID, position.m_time, position.m_count);
        }
    }
}
