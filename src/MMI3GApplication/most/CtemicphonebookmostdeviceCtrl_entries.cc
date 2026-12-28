/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#include "CtemicphonebookmostdeviceCtrl.h"

extern const char entriesFailed[] __asm__("s_097243a0");
extern const char entriesEmpty[] __asm__("s_09724400");
extern const char entriesReceived[] __asm__("s_09724458");
extern const char noText[] __asm__("s_097244bc");
extern const char entriesInvalidType[] __asm__("s_097244c0");
extern const char entriesNext[] __asm__("s_09724518");
extern const char invalidType[] __asm__("s_09724578");
extern const char entriesRequestFailed[] __asm__("s_097245d4");
extern const char entriesNoApi[] __asm__("s_0972463c");
extern const char entriesDone[] __asm__("s_0972467c");

int CtemicphonebookmostdeviceCtrl::RespGetTelephonebookEntries(int result, unsigned count, const CPhonebookEntry *entries)
{
    CtemicphonebookPlatform *api = platform();
    int handled = 0;
    CPhonebookMemoryUsageProperty &usage = m_fblock->memoryUsage;
    int first = 0;
    unsigned i = 0;
    unsigned remaining = 0;
    CHBTrace trace(&phonebookTrace);
    int request;
    if (result != 1) {
        trace.error(entriesFailed);
        request = 2;
    } else {
        if (((count == 0) | (entries == 0)) != 0) {
            trace.info(entriesEmpty);
        } else {
            switch (m_type) {
            case 1: {
                trace.info(entriesReceived, count, m_type);
                CPhonebookType400Property &property = m_fblock->type400;
                CPhonebookDownload &download = *(CPhonebookDownload *)&m_7c;
                CMostRange range = property.append(download.m_position - 1);
                for (; i < count; i++) {
                    unsigned offset = i * sizeof(CPhonebookEntry);
                    const CPhonebookEntry *entry = 0;
                    entry = (const CPhonebookEntry *)(offset + (unsigned)entries);
                    property.setIndex(range, entry->m_index);
                    property.setName(range, i, CHBString(entry->m_name));
                    property.setNumber(range, i, CHBString(entry->m_number));
                }
                __asm__("" : : "r"(range));
                download.m_position += count;
                property.insertRows(range, 1);
                property.send();
                m_downloaded += count;
                break;
            }
            case 2: {
                trace.info(entriesReceived, count, m_type);
                CPhonebookType410Property &property = m_fblock->type410;
                CPhonebookDownload &download = *(CPhonebookDownload *)&m_7c;
                CMostRange range = property.append(download.m_position - 1);
                for (; i < count; i++) {
                    unsigned offset = i * sizeof(CPhonebookEntry);
                    const CPhonebookEntry *entry = 0;
                    entry = (const CPhonebookEntry *)(offset + (unsigned)entries);
                    property.setIndex(range, entry->m_index);
                    property.setName(range, i, CHBString(entry->m_name));
                    property.setNumber(range, i, CHBString(entry->m_number));
                    property.setDate(range, i, CHBString(noText));
                    property.setTime(range, i, CHBString(noText));
                }
                __asm__("" : : "r"(range));
                download.m_position += count;
                property.insertRows(range, 1);
                property.send();
                m_downloaded += count;
                break;
            }
            case 3: {
                trace.info(entriesReceived, count, m_type);
                CPhonebookType420Property &property = m_fblock->type420;
                CPhonebookDownload &download = *(CPhonebookDownload *)&m_7c;
                CMostRange range = property.append(download.m_position - 1);
                for (; i < count; i++) {
                    unsigned offset = i * sizeof(CPhonebookEntry);
                    const CPhonebookEntry *entry = 0;
                    entry = (const CPhonebookEntry *)(offset + (unsigned)entries);
                    property.setIndex(range, entry->m_index);
                    property.setName(range, i, CHBString(entry->m_name));
                    property.setNumber(range, i, CHBString(entry->m_number));
                    property.setDate(range, i, CHBString(noText));
                    property.setTime(range, i, CHBString(noText));
                }
                __asm__("" : : "r"(range));
                download.m_position += count;
                property.insertRows(range, 1);
                property.send();
                m_downloaded += count;
                break;
            }
            case 4: {
                trace.info(entriesReceived, count, m_type);
                CPhonebookType430Property &property = m_fblock->type430;
                CMostRange range = property.append(((CPhonebookDownload *)&m_7c)->m_position - 1);
                CPhonebookDownload &download = *(CPhonebookDownload *)&m_7c;
                for (; i < count; i++) {
                    unsigned offset = i * sizeof(CPhonebookEntry);
                    const CPhonebookEntry *entry = 0;
                    entry = (const CPhonebookEntry *)(offset + (unsigned)entries);
                    property.setIndex(range, entry->m_index);
                    property.setName(range, i, CHBString(entry->m_name));
                    property.setNumber(range, i, CHBString(entry->m_number));
                    property.setDate(range, i, CHBString(noText));
                    property.setTime(range, i, CHBString(noText));
                }
                __asm__("" : : "r"(range));
                download.m_position += count;
                property.insertRows(range, 1);
                property.send();
                m_downloaded += count;
                break;
            }
            case 0: {
                trace.info(entriesReceived, count, m_type);
                CPhonebookType700Property &property = m_fblock->type700;
                CPhonebookDownload &download = *(CPhonebookDownload *)&m_7c;
                CMostRange range = property.append(download.m_position - 1);
                for (; i < count; i++) {
                    unsigned offset = i * sizeof(CPhonebookEntry);
                    const CPhonebookEntry *entry = 0;
                    entry = (const CPhonebookEntry *)(offset + (unsigned)entries);
                    property.setIndex(range, entry->m_index);
                    property.setName(range, i, CHBString(entry->m_name));
                    property.setNumber(range, i, CHBString(entry->m_number));
                    property.setEntry(range, i, entry->m_entry);
                    unsigned char category = getTelNumberType(entry->m_category);
                    property.setCategory(range, i, category);
                }
                __asm__("" : : "r"(range));
                download.m_position += count;
                property.insertRows(range, 1);
                property.send();
                m_downloaded += count;
                break;
            }
            case 5:
            case 6:
                break;
            default:
                trace.error(entriesInvalidType);
                break;
            }
        }
        unsigned used = m_used[m_type];
        if (m_last < used) {
            first = m_last + 1;
            if (used - m_last <= 9)
                m_last = used;
            else
                m_last += 10;
            trace.info(entriesNext, first, m_last);
            request = 1;
        } else {
            request = 2;
        }
    }
    if (request == 2) {
        int none = 0;
        usage.setTotal(m_type, m_total[m_type]);
        usage.setUsed(m_type, m_downloaded);
        m_last = none;
        m_position = none;
        m_downloaded = none;
        for (unsigned char type = m_type + 1; ((type < 7) & (remaining == 0)) != 0; type++) {
            remaining = m_used[type];
            m_type = type;
        }
        if (remaining > 10)
            m_last = 10;
        else
            m_last = remaining;
        if (m_last) {
            request = 1;
            first = 1;
        } else {
            request = 0;
            __asm__("" : "+r"(request));
        }
    }
    if (request == 1) {
        int type;
        switch (m_type) {
        case 1:
            type = 0;
            break;
        case 0:
            type = 5;
            break;
        case 2:
            type = 2;
            break;
        case 3:
            type = 3;
            break;
        case 4:
            type = 4;
            break;
        default:
            trace.error(invalidType);
            type = 0;
            break;
        }
        if (api) {
            if (!api->onGetTelephoneBookEntries(0, type, first, m_last)) {
                trace.error(entriesRequestFailed);
                setPhoneBookAvailabilty(0);
                usage.setOpType(32);
                m_semaphore.wait(-1);
                if (m_receiver)
                    usage.setReceiver(m_receiver);
                m_receiver = 0;
                m_semaphore.post();
                usage.send();
                m_downloading = 0;
                handled = 1;
            }
        } else {
            trace.error(entriesNoApi, type);
            setPhoneBookAvailabilty(0);
            usage.setOpType(32);
            m_semaphore.wait(-1);
            if (m_receiver)
                usage.setReceiver(m_receiver);
            m_receiver = 0;
            m_semaphore.post();
            usage.send();
            m_downloading = 0;
            handled = 1;
        }
    } else {
        trace.info(entriesDone);
        m_downloading = 0;
        usage.setPending(0);
        m_semaphore.wait(-1);
        if (m_receiver)
            usage.setReceiver(m_receiver);
        m_receiver = 0;
        m_semaphore.post();
        usage.notify(12, -1, -1);
    }
    return handled;
}
