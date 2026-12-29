/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN10SBookEntryC1Ev=0x08837b9c _Znaj=0x0807e760 */
#include "CBthsHmiCtrlClass.h"

extern const char emptyText[] __asm__("d_09663b78");
extern const CHBTraceInfo traceViewResult __asm__("d_09cfd55c");
extern const char msgViewResult[] __asm__("s_096648b8");
extern const char msgViewFailed[] __asm__("s_096648e4");
extern const char msgFunction[] __asm__("s_0966491c");
extern const char msgModeDetailed[] __asm__("s_09664808");
extern const char msgModeMini[] __asm__("s_096647cc");
extern const char msgModeOverview[] __asm__("s_0966478c");
extern const char msgModeFull[] __asm__("s_09664848");
extern const char msgMemory[] __asm__("s_09664954");
extern const char msgUnexpectedState[] __asm__("s_09664994");

void CBthsPhoneBook::responseViewResult(const int &res, const SABViewEntryList &entries)
{
    CHBTrace trace(&traceViewResult);
    if (trace.isEnabled(64))
        trace.debug(msgViewResult, m_ctrl->bthsId());
    CHBString text(emptyText);
    if (res) {
        trace.error(msgViewFailed, m_ctrl->bthsId(), res);
        if (m_ctrl->m_access.api())
            m_ctrl->m_access.api()->respAddressBookRead(12, m_ctrl->m_request.m_userData);
    } else {
        unsigned count = entries.count();
        if (m_activeFunction == 1 || m_activeFunction == 2) {
            if (trace.isEnabled(64))
                trace.debug(msgFunction, m_ctrl->bthsId());
            if (m_listMode == 0) {
                sendList(0, entries, 1);
                if (trace.isEnabled(64))
                    trace.debug(msgModeDetailed, m_ctrl->bthsId());
            } else if (m_listMode == 1) {
                sendList(2, entries, 1);
                if (trace.isEnabled(64))
                    trace.debug(msgModeMini, m_ctrl->bthsId());
            } else if (m_listMode == 2) {
                sendList(1, entries, 1);
                if (trace.isEnabled(64))
                    trace.debug(msgModeOverview, m_ctrl->bthsId());
            } else {
                sendList(3, entries, 1);
                if (trace.isEnabled(64))
                    trace.debug(msgModeFull, m_ctrl->bthsId());
            }
        } else {
            switch (m_readState) {
            case 1:
                if (count) {
                    m_readCount += count;
                    m_lastId = entries[count - 1].m_id;
                }
                if (count < m_pageSize)
                    m_readState = 2;
                explore();
                break;
            case 4:
                m_readCount++;
                if (m_total >= m_readCount + m_pageSize) {
                    m_readCount += count;
                    m_lastId = entries[count - 1].m_id;
                } else if (m_total == m_readCount) {
                    m_lastId = entries[0].m_id;
                    m_ids = new long long[count];
                    m_entries = new SBookEntry[count];
                    if (trace.isEnabled(64))
                        trace.debug(msgMemory, m_ctrl->bthsId(), count);
                    for (unsigned i = 0; i < count; i++)
                        m_ids[i] = entries[i].m_id;
                    m_idCount = count;
                    m_total = m_total + count - 1;
                    m_readState = 6;
                } else {
                    m_lastId = entries[m_total - m_readCount - 1].m_id;
                    m_readCount = m_total - 1;
                }
                explore();
                break;
            default:
                if (trace.isEnabled(64))
                    trace.debug(msgUnexpectedState, m_ctrl->bthsId(), m_readState);
                break;
            }
        }
    }
}

extern const CHBTraceInfo traceExplore __asm__("d_09cfd580");
extern const char msgExplore[] __asm__("s_096635ac");
extern const char msgStartView[] __asm__("s_096635d0");
extern const char msgNextPage[] __asm__("s_09663624");
extern const char msgReady[] __asm__("s_0966366c");
extern const char msgStartSearching[] __asm__("s_09663694");
extern const char msgSearching[] __asm__("s_096636c4");
extern const char msgReload[] __asm__("s_096636f4");
extern const char msgReadEntry[] __asm__("s_09663738");
extern const char msgUnknownState[] __asm__("s_09663764");

void CBthsPhoneBook::explore()
{
    CHBTrace trace(&traceExplore);
    if (trace.isEnabled(64))
        trace.debug(msgExplore, m_ctrl->bthsId());
    switch (m_readState) {
    case 0:
        m_readState = 1;
        if (m_ctrl->bthsId() == 1)
            m_addressbook.startView(1, m_pageSize);
        else
            m_addressbook.startViewShared(1, m_pageSize);
        if (trace.isEnabled(64))
            trace.debug(msgStartView, m_ctrl->bthsId(), m_pageSize);
        break;
    case 1:
        m_addressbook.requestWindow(m_lastId, 1);
        if (trace.isEnabled(64))
            trace.debug(msgNextPage, m_ctrl->bthsId());
        break;
    case 2:
        m_entryCount = m_readCount;
        m_dialed.m_count = m_readCount;
        m_identifier++;
        m_dialed.m_state = 1;
        if (trace.isEnabled(64))
            trace.debug(msgReady, m_ctrl->bthsId());
        break;
    case 3:
        m_readCount = 0;
        m_lastId = 0;
        m_readState = 4;
        if (m_ctrl->bthsId() == 1)
            m_addressbook.startView(1, m_pageSize);
        else
            m_addressbook.startViewShared(1, m_pageSize);
        if (trace.isEnabled(64))
            trace.debug(msgStartSearching, m_ctrl->bthsId());
        break;
    case 4:
        m_addressbook.requestWindow(m_lastId, 1);
        if (trace.isEnabled(64))
            trace.debug(msgSearching, m_ctrl->bthsId());
        break;
    case 5:
        m_readCount--;
        m_readState = 4;
        m_addressbook.requestWindow(m_lastId, 0);
        if (trace.isEnabled(64))
            trace.debug(msgReload, m_ctrl->bthsId());
        break;
    case 6:
        m_addressbook.readEntry(m_lastId);
        if (trace.isEnabled(64))
            trace.debug(msgReadEntry, m_ctrl->bthsId());
        break;
    default:
        trace.error(msgUnknownState, m_ctrl->bthsId());
        break;
    }
}
