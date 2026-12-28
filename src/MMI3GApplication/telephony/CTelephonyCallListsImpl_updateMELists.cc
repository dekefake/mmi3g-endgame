/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN14CCallListEntryC1Ev=0x090758f8 _ZN14CCallListEntryD1Ev=0x08985740 _ZN13CHBNumberListC1Ev=0x080642b0 _ZN13CHBNumberListD1Ev=0x0804d4b0 _ZN9CHBSqlRowC1Ev=0x08f5b518 _ZN9CHBSqlRowD1Ev=0x08f5b550 _ZN10CHBVariantD1Ev=0x08305d40 */
#include "CHBTrace.h"
#include "CHBString.h"

extern const CHBTraceInfo traceUpdateMELists __asm__("d_09d06b40");
extern const char unexpectedCall[] __asm__("s_096fd9d0");
extern const char unknownProtocol[] __asm__("s_096fda0c");
extern const char meCallStacks[] __asm__("s_096fda1c");
extern const char simulate[] __asm__("s_096fd020");
extern const char unknownMode[] __asm__("s_096fda54");
extern const char updateFlags[] __asm__("s_096fd608");
extern const char clearMissed[] __asm__("s_096fda64");
extern const char clearEmergency[] __asm__("s_096fda9c");
extern const char clearDialled[] __asm__("s_096fdad4");
extern const char clearReceived[] __asm__("s_096fdb0c");
extern const char clearLast[] __asm__("s_096fdb44");
extern const char clearCombined[] __asm__("s_096fdb7c");
extern const char listToUpdate[] __asm__("s_096fdbb4");
extern const char unknownListId[] __asm__("s_096fd5d8");
extern const char emptyReceived[] __asm__("s_096fdbcc");
extern const char emptyCombined[] __asm__("s_096fdc04");
extern const char emptyLast[] __asm__("s_096fdc3c");
extern const char emptyMissed[] __asm__("s_096fdc74");
extern const char emptyDialled[] __asm__("s_096fdcac");
extern const char emptyEmergency[] __asm__("s_096fdce4");
extern const char storageLd[] __asm__("s_096fdd1c");
extern const char storageDc[] __asm__("s_096fdd2c");
extern const char storageMc[] __asm__("s_096fdd3c");
extern const char storageRc[] __asm__("s_096fdd4c");
extern const char storageSimLd[] __asm__("s_096fdd5c");
extern const char storageSimMc[] __asm__("s_096fdd70");
extern const char storageSimRc[] __asm__("s_096fdd84");
extern const char storageSimRcAlt[] __asm__("s_096fdd98");
extern const char unknownStorage[] __asm__("s_096fddac");
extern const char storageToUpdate[] __asm__("s_096fdddc");
extern const char resolvingNumber[] __asm__("s_096fddf4");
extern const char timestamp[] __asm__("s_096fde14");
extern const char entryState[] __asm__("s_096fde34");
extern const char currentState[] __asm__("s_096fde44");
extern const char insertEntry[] __asm__("s_096fde54");
extern const char putEntry[] __asm__("s_096fde60");

class CHBVariant {
public:
    ~CHBVariant();
    unsigned toUInt() const __asm__("FUN_083290aa");
    CHBString toString() const __asm__("FUN_08329238");

private:
    int m_0[2];
};

class CHBSqlRow {
public:
    CHBSqlRow();
    ~CHBSqlRow();
    CHBVariant value(int column) const __asm__("FUN_08f5b5a8");

private:
    int m_0[3];
};

class CHBSqlRowIndex {
public:
    CHBSqlRowIndex(int index) : m_index(index) {}
    CHBSqlRowIndex(const CHBSqlRowIndex &other) : m_index(other.m_index) {}

private:
    int m_index;
};

class CHBNumberList {
public:
    CHBNumberList();
    ~CHBNumberList();
    void append(const CHBString &text) __asm__("FUN_08064d54");

private:
    int m_0[4];
};

class CCallListResponse {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual unsigned count() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual CHBSqlRowIndex row(unsigned index, CHBSqlRow &row) = 0;
};

class CCallListRequest {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void release() = 0;
};

class CCallListEntry {
public:
    CCallListEntry();
    ~CCallListEntry();

    int m_type;
    CHBString m_number;
    CHBString m_name;
    int m_12;
    short m_year;
    unsigned char m_month;
    unsigned char m_day;
    unsigned char m_hour;
    unsigned char m_minute;
    unsigned char m_second;
};

class CCallListData {
public:
    int count() const { return m_count; }
    void clear() __asm__("FUN_08989b28");
    void insert(int at, int n, const CCallListEntry &entry) __asm__("FUN_08989db0");
    void put(const CCallListEntry &entry) __asm__("FUN_08989fac");

private:
    int m_count;
    int m_4[8];
};

class CCallListIndex {
public:
    int &at(int i) __asm__("FUN_08989198");
    int count() const { return m_count; }

private:
    int m_count;
    int m_4[3];
};

class CPhoneStorages {
public:
    int find(const int &storage) __asm__("FUN_089889e8");
};

struct SStorageProtocol {
    int m_protocol;
};

class CPhonebookStorageProtocols {
public:
    int find(const int &storage) __asm__("FUN_0898b27c");
    SStorageProtocol &at(int i) __asm__("FUN_089899c0");
};

class CPhoneStorageOwner {
public:
    CPhoneStorages *storages() __asm__("FUN_089a27ea");
    CPhonebookStorageProtocols &protocols() __asm__("FUN_089a2812");
};

class CNumberResolver {
public:
    void resolve(const CHBNumberList &numbers) __asm__("FUN_089881b0");
};

struct SPhoneState {
    int m_0;
    int m_mode;
};

class CTelephonyPhone {
public:
    SPhoneState &state() { return m_state; }

    char m_0[0x6c];
    SPhoneState m_state;
    char m_74[0x6f8 - 0x74];
    CPhoneStorageOwner m_storageOwner;
    char m_6f9[0xcc0 - 0x6f9];
    CNumberResolver m_resolver;
};

class CTelephonyCallListsImpl {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void listsUpdated(const int &result) = 0;

    void updateMELists(CCallListResponse *response) __asm__("FUN_0898b7ec");
    void notify(unsigned id) __asm__("FUN_091420a4");
    void process(CCallListIndex &queue) __asm__("FUN_0898b7a8");

private:
    int m_4[27];
    CCallListData m_missed;
    CCallListData m_receivedCalls;
    CCallListData m_dialled;
    CCallListData m_combined;
    CCallListData m_emergency;
    CCallListData m_last;
    int m_148;
    int m_state;
    int m_150[21];
    CTelephonyPhone *m_phone;
    int m_1a8;
    CCallListRequest *m_request;
    int m_1b0;
    int m_pending;
    int m_1b8;
    CCallListIndex m_index;
    int m_1cc[12];
    CCallListIndex m_queue;
};

void CTelephonyCallListsImpl::updateMELists(CCallListResponse *response)
{
    CHBTrace trace(&traceUpdateMELists);
    CHBNumberList numbers;
    if (m_index.count() == 0) {
        trace.warning(unexpectedCall);
        return;
    }
    int i;
    int updateSimu;
    int simMc;
    int simRc = 0;
    int simLd;
    int meMc;
    int meRc;
    int meLd;
    int updateMe;
    CPhoneStorages *storages = m_phone->m_storageOwner.storages();
    switch (m_phone->state().m_mode) {
    case 3: {
        updateMe = 0;
        updateSimu = 0;
        int index = storages->find(2);
        if (index == -1)
            index = storages->find(15);
        if (index != -1) {
            updateMe = 1;
            meLd = 1;
            simLd = 0;
        } else {
            updateSimu = 1;
            simLd = 1;
            meLd = 0;
        }
        if (storages->find(3) != -1) {
            simMc = 0;
            updateMe = 1;
            meMc = 1;
        } else {
            updateSimu = 1;
            simMc = 1;
            meMc = 0;
        }
        if (storages->find(4) != -1) {
            simRc = 0;
            updateMe = 1;
            meRc = 1;
        } else {
            updateSimu = 1;
            simRc = 1;
            meRc = 0;
        }
        trace.info(simulate, simLd, simRc, simMc);
        break;
    }
    case 2: {
        updateSimu = 1;
        simMc = 1;
        simRc = 1;
        simLd = 1;
        updateMe = 0;
        int index = m_phone->m_storageOwner.protocols().find(2);
        if (index != -1) {
            switch (m_phone->m_storageOwner.protocols().at(index).m_protocol) {
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
                updateMe = 1;
                meLd = 1;
                break;
            case 1:
            case 2:
                meLd = 0;
                break;
            default:
                trace.warning(unknownProtocol);
                updateMe = 1;
                meLd = 1;
                break;
            }
        } else {
            meLd = 0;
        }
        index = m_phone->m_storageOwner.protocols().find(3);
        if (index != -1) {
            switch (m_phone->m_storageOwner.protocols().at(index).m_protocol) {
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
                updateMe = 1;
                meMc = 1;
                break;
            case 1:
            case 2:
                meMc = 0;
                break;
            default:
                trace.warning(unknownProtocol);
                updateMe = 1;
                meMc = 1;
                break;
            }
        } else {
            meMc = 0;
        }
        index = m_phone->m_storageOwner.protocols().find(4);
        if (index != -1) {
            switch (m_phone->m_storageOwner.protocols().at(index).m_protocol) {
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
                updateMe = 1;
                meRc = 1;
                break;
            case 1:
            case 2:
                meRc = 0;
                break;
            default:
                trace.warning(unknownProtocol);
                updateMe = 1;
                meRc = 1;
                break;
            }
        } else {
            meRc = 0;
        }
        trace.info(meCallStacks, meLd, meRc, meMc);
        break;
    }
    case 1:
        updateSimu = 1;
        simMc = 1;
        simRc = 1;
        simLd = 1;
        updateMe = 0;
        meMc = 0;
        meRc = 0;
        meLd = 0;
        break;
    case 0:
        updateSimu = 1;
        simMc = 1;
        simRc = 1;
        simLd = 1;
        updateMe = 0;
        meMc = 0;
        meRc = 0;
        meLd = 0;
        break;
    case 4:
        updateMe = 0;
        updateSimu = 0;
        simMc = 0;
        simRc = 0;
        simLd = 0;
        meMc = 0;
        meRc = 0;
        meLd = 0;
        break;
    default:
        trace.warning(unknownMode);
        updateMe = 0;
        updateSimu = 0;
        simMc = 0;
        simLd = 0;
        meMc = 0;
        meRc = 0;
        meLd = 0;
        break;
    }
    trace.info(updateFlags, updateSimu, updateMe);
    if (simLd == 0 && m_missed.count() > 0) {
        trace.error(clearMissed);
        m_missed.clear();
        notify(0xc0000001);
    }
    if (simMc == 0 && m_emergency.count() > 0) {
        trace.error(clearEmergency);
        m_emergency.clear();
        notify(0xc0000006);
    }
    if (simRc == 0 && m_dialled.count() > 0) {
        trace.error(clearDialled);
        m_dialled.clear();
        notify(0xc0000003);
    }
    if (meLd == 0 && m_receivedCalls.count() > 0) {
        trace.info(clearReceived);
        m_receivedCalls.clear();
        notify(0xc0000002);
    }
    if (meMc == 0 && m_last.count() > 0) {
        trace.info(clearLast);
        m_last.clear();
        notify(0xc0000005);
    }
    if (meRc == 0 && m_combined.count() > 0) {
        trace.info(clearCombined);
        m_combined.clear();
        notify(0xc0000004);
    }
    for (i = 0; i < m_index.count(); i++) {
        trace.info(listToUpdate, m_index.at(i));
        switch (m_index.at(i)) {
        case 2:
        case 15:
            m_receivedCalls.clear();
            break;
        case 4:
            m_combined.clear();
            break;
        case 3:
            m_last.clear();
            break;
        case 6:
            m_missed.clear();
            break;
        case 8:
            m_dialled.clear();
            break;
        case 9:
            m_dialled.clear();
            break;
        case 7:
            m_emergency.clear();
            break;
        default:
            trace.error(unknownListId, m_index.at(i));
            return;
        }
    }
    unsigned count = response->count();
    if (count == 0) {
        for (i = 0; i < m_index.count(); i++) {
            switch (m_index.at(i)) {
            case 2:
            case 15:
                trace.info(emptyReceived);
                notify(0xc0000002);
                break;
            case 4:
                trace.info(emptyCombined);
                notify(0xc0000004);
                break;
            case 3:
                trace.info(emptyLast);
                notify(0xc0000005);
                break;
            default:
                trace.info(unknownListId, m_index.at(i));
                break;
            }
            switch (m_index.at(i)) {
            case 6:
                trace.info(emptyMissed);
                notify(0xc0000001);
                break;
            case 8:
                trace.info(emptyDialled);
                notify(0xc0000003);
                break;
            case 9:
                trace.info(emptyDialled);
                notify(0xc0000003);
                break;
            case 7:
                trace.info(emptyEmergency);
                notify(0xc0000006);
                break;
            default:
                trace.info(unknownListId, m_index.at(i));
                break;
            }
        }
        listsUpdated(0);
        return;
    }
    for (unsigned row = 0; row < count; row++) {
        CHBSqlRow record;
        response->row(row, record);
        CHBString storage = record.value(1).toString();
        int listId = 5;
        CCallListData *target = 0;
        int sim = 0;
        bool update = false;
        if (storage == storageLd) {
            listId = 2;
            target = &m_receivedCalls;
            if (meLd != 0)
                update = true;
        } else if (storage == storageDc) {
            listId = 15;
            target = &m_receivedCalls;
            if (meLd != 0)
                update = true;
        } else if (storage == storageMc) {
            listId = 3;
            target = &m_last;
            sim = 0;
            if (meMc != 0)
                update = true;
        } else if (storage == storageRc) {
            listId = 4;
            target = &m_combined;
            if (meRc != 0)
                update = true;
        } else if (storage == storageSimLd) {
            listId = 6;
            target = &m_missed;
            sim = 1;
            if (simLd != 0)
                update = true;
        } else if (storage == storageSimMc) {
            listId = 7;
            target = &m_emergency;
            sim = 1;
            if (simMc != 0)
                update = true;
        } else if (storage == storageSimRc) {
            listId = 8;
            target = &m_dialled;
            sim = 1;
            if (simRc != 0)
                update = true;
        } else if (storage == storageSimRcAlt) {
            listId = 9;
            target = &m_dialled;
            sim = 1;
            if (simRc != 0)
                update = true;
        } else {
            trace.error(unknownStorage, listId);
        }
        if (trace.isEnabled(0x40))
            trace.debug(storageToUpdate, storage.c_str(), listId);
        if (target->count() < 20 && update) {
            for (i = 0; i < m_index.count(); i++) {
                if (m_index.at(i) == listId) {
                    CCallListEntry entry;
                    entry.m_type = record.value(8).toUInt();
                    entry.m_number = record.value(0).toString();
                    if (trace.isEnabled(0x40))
                        trace.debug(resolvingNumber, entry.m_number.c_str(), entry.m_type);
                    numbers.append(entry.m_number);
                    entry.m_year = record.value(2).toUInt();
                    entry.m_month = record.value(3).toUInt();
                    entry.m_day = record.value(4).toUInt();
                    entry.m_hour = record.value(5).toUInt();
                    entry.m_minute = record.value(6).toUInt();
                    entry.m_second = record.value(7).toUInt();
                    trace.info(timestamp, entry.m_year, entry.m_month, entry.m_day, entry.m_hour, entry.m_minute,
                               entry.m_second);
                    int state = record.value(9).toUInt();
                    trace.info(entryState, state);
                    int current = 0;
                    if (sim == 0) {
                        current = m_state;
                        trace.info(currentState, current);
                        if (state == 1)
                            current = current != 1;
                        else
                            current = current != 0;
                    }
                    if (current) {
                        trace.info(insertEntry);
                        target->insert(0, 1, entry);
                    } else {
                        trace.info(putEntry);
                        target->put(entry);
                    }
                }
            }
        }
    }
    m_phone->m_resolver.resolve(numbers);
    m_pending = 0;
    m_request->release();
    m_request = 0;
    if (m_queue.count() > 0)
        process(m_queue);
}
