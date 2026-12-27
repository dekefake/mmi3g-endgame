/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -fno-implicit-templates -Isrc/MMI3GApplication/isdb */
/* asmtree-syms: _ZN14CISLitLocationC1Ev=0x0822c3c6 _ZN20CLocationDescriptionC1Ev=0x08ea0e10 _ZN20CLocationDescriptionD1Ev=0x08203350 _ZNK15CLwtRankingListI18SLwtRankedLocationE9getAmountEv=0x08f1081c _ZNK15CLwtRankingListI18SLwtRankedLocationE7getCostEi=0x08f11838 _ZNK15CLwtRankingListI18SLwtRankedLocationE8getValueEi=0x08f11c90 memcpy=0x08049910 memset=0x0804b7cc */
#include "CISLitText.h"
#include "CLwtLitAccess.h"
#include "CLwtLocationDescription.h"
#include "CLwtTryBestMatchPlus.h"
#include "lwtTracing.h"

extern "C" void *memset(void *target, int value, unsigned size);
int writeInt(char *buffer, int size, int *length, int value) __asm__("FUN_08e9d578");

extern const char s_writeMessage[] __asm__("s_0991f754");
extern const char s_noLocation[] __asm__("s_0991f77c");
extern const char s_tooLong[] __asm__("s_0991f79c");
extern const char s_noRequest[] __asm__("s_0991f7e8");
extern const char s_noResult[] __asm__("s_0991f828");
extern const char s_noPool[] __asm__("s_0991f874");

struct SLwtBestMatchRequest {
    int m_header[5];
    CISLitColumns m_columns;
    char m_text[128];
    int m_amount;
    int m_isBackwards;
    int m_handle;
    int m_index;
    int m_reserved[5];
    int m_isUnique;
};

struct SLwtBestMatchResult {
    enum { DataSize = 1024, HasPrevious = 64, HasNext = 32 };

    int m_header[2];
    int m_isIncomplete;
    int m_handle;
    int m_first;
    int m_last;
    int m_amount;
    unsigned char m_flags;
    int m_columnAmount;
    int m_state;
    char m_data[DataSize];
};

enum {
    ResultMessage = 10,
    StateFound = 0,
    StateEmpty = 1,
    StateAmbiguous = 3,
    Unset = -1,
    Several = -2,
    NoColumn = 34
};

static inline int isPresent(const void *data)
{
    return data != 0;
}

static inline int isIndex(int value)
{
    return value >= 0;
}

static inline int isOther(const unsigned &first, const unsigned &second)
{
    return first != second;
}

static inline int isEqual(int first, int second)
{
    return first == second;
}

static inline int isDifferent(int first, int second)
{
    return first != second;
}

int CLwtTryBestMatchPlus::handleRequest(CNavDataQueue *queue)
{
    int isHandled = 0;
    SLwtBestMatchRequest *request = static_cast<SLwtBestMatchRequest *>(getRequest(queue));
    SLwtBestMatchResult *result =
        static_cast<SLwtBestMatchResult *>(getResultMessage(request, sizeof(SLwtBestMatchResult), ResultMessage));
    if (isPresent(request) & isPresent(result) && m_pool) {
        int remaining = 0;
        int handle = request->m_handle;
        int isNew = 0;
        if (!m_instances.hasInstance(handle)) {
            handle = m_instances.allocate();
            isNew = 1;
        }
        m_instance = m_instances.getInstance(handle);
        m_instance->m_search.m_number = 0;
        normalizeRequest(&request->m_columns);
        m_instance->m_result.reset();
        if (isNew) {
            m_instance->m_ranking.initialize(m_pool, getLwtLitAccess()->getIterator(), &m_instance->m_search,
                                             &m_instance->m_request);
            createRanking();
        }
        int state = StateFound;
        int amount = m_instance->m_ranking.m_list.getAmount();
        int selected = Unset;
        if (request->m_isUnique) {
            if (amount > 1 &&
                !isOther(m_instance->m_ranking.m_list.getCost(0), m_instance->m_ranking.m_list.getCost(1))) {
                int isResolved = 0;
                if (*m_instance->m_request.m_columns[ColumnHouseNumber].m_text) {
                    int index = 0;
                    unsigned cost = m_instance->m_ranking.m_list.getCost(0);
                    do {
                        if (goToItem(index) != -1 && m_instance->m_search.m_columns[ColumnHouseNumber].m_text[0])
                            selected = selected == Unset ? index : Several;
                        index++;
                    } while (index < amount && m_instance->m_ranking.m_list.getCost(index) == cost);
                    isResolved = isIndex(selected);
                }
                if (!isResolved) {
                    SLwtRankedLocation locations[2];
                    CISLitColumns &common = m_instance->m_result;
                    common.m_type = NoColumn;
                    locations[0] = m_instance->m_ranking.m_list.getValue(0);
                    int index = 1;
                    while (index < amount &&
                           m_instance->m_ranking.m_list.getCost(index) ==
                               m_instance->m_ranking.m_list.getCost(index - 1) &&
                           (int)common.m_type > ColumnCity) {
                        locations[index % 2] = m_instance->m_ranking.m_list.getValue(index);
                        switch ((int)common.m_type) {
                        case NoColumn:
                            if (locations[0].m_stateCity != locations[1].m_stateCity)
                                common.m_type = ColumnStreetRefinement;
                        case ColumnStreetRefinement:
                            if (locations[0].m_state.m_block != locations[1].m_state.m_block ||
                                (unsigned short)locations[0].m_state.m_index !=
                                    (unsigned short)locations[1].m_state.m_index)
                                common.m_type = ColumnStreet;
                        case ColumnStreet:
                            if (locations[0].m_street != locations[1].m_street)
                                common.m_type = ColumnRefinement;
                        case ColumnRefinement:
                            if (locations[0].m_postalCode != locations[1].m_postalCode)
                                common.m_type = ColumnPostalCode;
                        case ColumnPostalCode:
                            if (locations[0].m_city != locations[1].m_city)
                                common.m_type = ColumnCity;
                        }
                        index++;
                    }
                    if ((int)common.m_type < NoColumn)
                        copyLitText(m_instance->m_result.m_columns[common.m_type].m_text,
                                    m_instance->m_request.m_columns[common.m_type].m_text, TextSize);
                    if (common.m_type == ColumnRefinement) {
                        m_instance->m_result.m_columns[ColumnRefinement].m_text[0] = '*';
                        m_instance->m_result.m_columns[ColumnRefinement].m_text[1] = 0;
                    } else if (common.m_type == ColumnStreetRefinement) {
                        m_instance->m_result.m_columns[ColumnStreetRefinement].m_text[0] = '*';
                        m_instance->m_result.m_columns[ColumnStreetRefinement].m_text[1] = 0;
                    }
                    state = StateAmbiguous;
                }
            }
        }
        if (amount <= 0)
            state = StateEmpty;
        if (!state) {
            if (m_instances.hasInstance(handle) && amount > 0) {
                int first = request->m_isUnique ? selected : request->m_index;
                int last = first;
                int step = 1;
                int count = 0;
                if ((first >= amount && !request->m_isBackwards) || (first < 0 && request->m_isBackwards)) {
                    first++;
                } else {
                    if (first < 0)
                        first = 0;
                    if (first >= amount)
                        first = amount - 1;
                    if (!request->m_isBackwards) {
                        step = 1;
                        last = first + request->m_amount - 1;
                        if (last >= amount)
                            last = amount - 1;
                    } else {
                        step = -1;
                        last = first - request->m_amount + 1;
                        if (last < 0)
                            last = 0;
                    }
                }
                char *text = result->m_data + sizeof(int);
                bool isFull = false;
                remaining = SLwtBestMatchResult::DataSize - sizeof(int);
                lwtTrace(lwtTraceInfo, s_writeMessage, result->m_data);
                int index = first;
                int end = last + step;
                for (; index != end && !isFull; index += step) {
                    if (goToItem(index) >= 0) {
                        CLocationDescription description;
                        describeLocation(&m_instance->m_search, result, &description);
                        int size = description.getSize();
                        remaining -= size;
                        if (remaining && description.write(text, remaining + size)) {
                            text += size;
                            count++;
                        } else {
                            isFull = true;
                            remaining += size;
                        }
                    } else {
                        lwtTrace(lwtTraceInfo, s_noLocation);
                    }
                }
                int length = 0;
                writeInt(result->m_data, SLwtBestMatchResult::DataSize, &length, count);
                last = step * (count - 1) + first;
                result->m_handle = handle;
                result->m_first = first;
                result->m_last = last;
                result->m_amount = m_instance->m_ranking.m_list.getAmount();
                if (request->m_isBackwards) {
                    int other = first;
                    first = last;
                    last = other;
                }
                if (first > 0)
                    result->m_flags |= SLwtBestMatchResult::HasPrevious;
                if (last < result->m_amount - 1)
                    result->m_flags |= SLwtBestMatchResult::HasNext;
            }
        }
        if (state) {
            result->m_isIncomplete = 1;
            result->m_handle = 0;
            result->m_first = 0;
            result->m_last = 0;
            result->m_amount = 0;
            memset(result->m_data, 0, SLwtBestMatchResult::DataSize);
            remaining = SLwtBestMatchResult::DataSize;
            int length = 0;
            CLocationDescription description;
            for (int column = CISLitColumns::ColumnAmount - 1; column > (int)m_instance->m_result.m_type; column--)
                copyLitText(m_instance->m_result.m_columns[column].m_text,
                            m_instance->m_request.m_columns[column].m_text, TextSize);
            int used = 0;
            for (int column = 0; column <= (int)m_instance->m_result.m_type; column++) {
                if (m_instance->m_result.m_columns[column].m_text[0])
                    used++;
            }
            used -= isEqual(state, StateAmbiguous) & isDifferent(used, 0);
            describeLocation(&m_instance->m_result, result, &description);
            result->m_columnAmount = used;
            writeInt(result->m_data, SLwtBestMatchResult::DataSize, &length, 1);
            remaining -= description.getSize();
            remaining -= sizeof(int);
            if (!remaining || !description.write(result->m_data + sizeof(int), remaining + description.getSize())) {
                remaining += description.getSize();
                lwtTrace(lwtTraceInfo, s_tooLong);
            }
            if (m_instances.hasInstance(handle))
                result->m_handle = handle;
        }
        result->m_state = state;
        releaseResultMessage(request, sizeof(SLwtBestMatchResult) - remaining);
        isHandled = 1;
    } else {
        if (!request)
            lwtTrace(lwtTraceInfo, s_noRequest);
        if (!result)
            lwtTrace(lwtTraceInfo, s_noResult);
        if (!m_pool)
            lwtTrace(lwtTraceInfo, s_noPool);
    }
    return isHandled;
}
