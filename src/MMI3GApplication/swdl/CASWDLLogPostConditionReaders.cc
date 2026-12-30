/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CASWDLLogFieldC1EPKc=0x08609af8 _ZN14CASWDLLogFieldC1ERKS_=0x08609b84 */

struct CASWDLLogField {
    CASWDLLogField(const char *str);
    CASWDLLogField(const CASWDLLogField &other);
    char *m_data;
};

struct CASWDLLogEntry {
    char m_pad0[16];
    CASWDLLogField m_field16;
    char m_pad20[8];
    CASWDLLogField m_field28;
    char m_pad32[8];
    CASWDLLogField m_field40;
};

extern const char g_swdlEmptyStrV1[] __asm__("s_095be304");
struct CASWDLLogPostConditionReaderV1EntryList {
    int count() __asm__("FUN_08692b28");
    void *at(int index) __asm__("FUN_086936a0");
    char m_data[68];
};
CASWDLLogEntry *derefCASWDLLogPostConditionReaderV1Entry(void *node) __asm__("FUN_0869281c");
class CASWDLLogPostConditionReaderV1 {
public:
    CASWDLLogField getVersionString(int index) __asm__("FUN_086936b8");
    CASWDLLogField getComponentName(int index) __asm__("FUN_0869373c");
    CASWDLLogField getDeviceName(int index) __asm__("FUN_086937c0");
private:
    char m_pad0[12];
    CASWDLLogPostConditionReaderV1EntryList m_entries;
    int m_currentIndex;
};

CASWDLLogField CASWDLLogPostConditionReaderV1::getVersionString(int index)
{
    if (index == -1)
        index = (signed char)m_currentIndex;
    CASWDLLogPostConditionReaderV1EntryList *list = &m_entries;
    if (index < list->count())
        return derefCASWDLLogPostConditionReaderV1Entry(list->at(index))->m_field40;
    return CASWDLLogField(g_swdlEmptyStrV1);
}

CASWDLLogField CASWDLLogPostConditionReaderV1::getComponentName(int index)
{
    if (index == -1)
        index = (signed char)m_currentIndex;
    CASWDLLogPostConditionReaderV1EntryList *list = &m_entries;
    if (index < list->count())
        return derefCASWDLLogPostConditionReaderV1Entry(list->at(index))->m_field28;
    return CASWDLLogField(g_swdlEmptyStrV1);
}

CASWDLLogField CASWDLLogPostConditionReaderV1::getDeviceName(int index)
{
    if (index == -1)
        index = (signed char)m_currentIndex;
    CASWDLLogPostConditionReaderV1EntryList *list = &m_entries;
    if (index < list->count())
        return derefCASWDLLogPostConditionReaderV1Entry(list->at(index))->m_field16;
    return CASWDLLogField(g_swdlEmptyStrV1);
}

extern const char g_swdlEmptyStrV2[] __asm__("s_095be3fc");
struct CASWDLLogPostConditionReaderV2EntryList {
    int count() __asm__("FUN_08695900");
    void *at(int index) __asm__("FUN_08696478");
    char m_data[68];
};
CASWDLLogEntry *derefCASWDLLogPostConditionReaderV2Entry(void *node) __asm__("FUN_086955f4");
class CASWDLLogPostConditionReaderV2 {
public:
    CASWDLLogField getVersionString(int index) __asm__("FUN_08696490");
    CASWDLLogField getComponentName(int index) __asm__("FUN_08696514");
    CASWDLLogField getDeviceName(int index) __asm__("FUN_08696598");
private:
    char m_pad0[12];
    CASWDLLogPostConditionReaderV2EntryList m_entries;
    int m_currentIndex;
};

CASWDLLogField CASWDLLogPostConditionReaderV2::getVersionString(int index)
{
    if (index == -1)
        index = (signed char)m_currentIndex;
    CASWDLLogPostConditionReaderV2EntryList *list = &m_entries;
    if (index < list->count())
        return derefCASWDLLogPostConditionReaderV2Entry(list->at(index))->m_field40;
    return CASWDLLogField(g_swdlEmptyStrV2);
}

CASWDLLogField CASWDLLogPostConditionReaderV2::getComponentName(int index)
{
    if (index == -1)
        index = (signed char)m_currentIndex;
    CASWDLLogPostConditionReaderV2EntryList *list = &m_entries;
    if (index < list->count())
        return derefCASWDLLogPostConditionReaderV2Entry(list->at(index))->m_field28;
    return CASWDLLogField(g_swdlEmptyStrV2);
}

CASWDLLogField CASWDLLogPostConditionReaderV2::getDeviceName(int index)
{
    if (index == -1)
        index = (signed char)m_currentIndex;
    CASWDLLogPostConditionReaderV2EntryList *list = &m_entries;
    if (index < list->count())
        return derefCASWDLLogPostConditionReaderV2Entry(list->at(index))->m_field16;
    return CASWDLLogField(g_swdlEmptyStrV2);
}
