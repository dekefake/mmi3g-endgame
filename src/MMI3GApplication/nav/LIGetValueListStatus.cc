/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CHBString.h"

extern const char statusFormat[] __asm__("s_0948a5bc");
extern const char bestMatchFormat[] __asm__("s_0948a664");

class LIValueSizes {
public:
    int count() const { return m_count; }
    bool operator==(const LIValueSizes &sizes) const __asm__("FUN_081d7d04");

private:
    int m_count;
    int m_4[3];
};

class LIGetValueListStatus {
public:
    CHBString toString() const __asm__("FUN_08335318");
    bool operator==(const LIGetValueListStatus &status) const __asm__("FUN_0833537c");

private:
    int m_handle;
    unsigned m_status;
    int m_availableItems;
    int m_distance;
    LIValueSizes m_sizes;
};

class LIValueList {
public:
    LIValueList &operator=(const LIValueList &list) __asm__("FUN_08335b00");
    int count() const { return m_count; }

private:
    int m_count;
    int m_4[10];
};

class LITryBestMatchPlusData {
public:
    CHBString toString() const __asm__("FUN_08335770");
    LITryBestMatchPlusData &operator=(const LITryBestMatchPlusData &data) __asm__("FUN_08335b40");

private:
    int m_selectionHandle;
    int m_matchHandle;
    int m_startIndex;
    int m_endIndex;
    int m_totalCount;
    unsigned char m_requestOption;
    LIValueList m_list;
};

CHBString LIGetValueListStatus::toString() const
{
    CHBString text;
    text.format(statusFormat, m_handle, m_status, m_availableItems, m_distance, m_sizes.count());
    return text;
}

bool LIGetValueListStatus::operator==(const LIGetValueListStatus &status) const
{
    return m_handle == status.m_handle && m_status == status.m_status &&
           m_availableItems == status.m_availableItems && m_distance == status.m_distance &&
           m_sizes == status.m_sizes;
}

CHBString LITryBestMatchPlusData::toString() const
{
    CHBString text;
    text.format(bestMatchFormat, m_selectionHandle, m_matchHandle, m_startIndex, m_endIndex, m_totalCount,
                m_requestOption, m_list.count());
    return text;
}

LITryBestMatchPlusData &LITryBestMatchPlusData::operator=(const LITryBestMatchPlusData &data)
{
    if (this != &data) {
        m_selectionHandle = data.m_selectionHandle;
        m_matchHandle = data.m_matchHandle;
        m_startIndex = data.m_startIndex;
        m_endIndex = data.m_endIndex;
        m_totalCount = data.m_totalCount;
        m_requestOption = data.m_requestOption;
        m_list = data.m_list;
    }
    return *this;
}
