/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGMapNameArea;
class CGMapNameArray;
class CGMapNameEntry;
class CGMapNameItem;
class CGMapStyle;
class CGMapStyleProperty;
class CGMapStylePropertyDB;
class CGRoutePlace;
class CGRouteWay;
class CHBMOSTEvent;
class CHBMOSTEventHandlers;
class CRemovableResourceManager;

class CGMapNameArea {
public:
    void clearUnused() __asm__("FUN_0929ed74");

    int m_0[7];
    CGMapNameEntry *m_entries;
};

class CGMapNameArray {
public:
    void clearSelection() __asm__("FUN_092a1bc4");

    CGMapNameItem *m_items;
    int m_4[2];
    int m_selected;
};

class CGMapNameEntry {
public:
    int m_0;
    int m_4;
    int m_8[2];
    CGMapNameEntry *m_next;
};

class CGMapNameItem {
public:
    int m_0;
    CGMapNameItem *m_next;
    int m_8;
    int m_flags;
};

class CGMapStyle {
public:
    int m_0[3];
    int m_properties;
};

class CGMapStyleProperty {
public:
    int m_id;
    int m_4;
    int m_next;
};

class CGMapStylePropertyDB {
public:
    CGMapStyleProperty *find(const CGMapStyle *style, int id) const __asm__("FUN_08d1dc2e");

    char *m_data;
};

class CGRoutePlace {
public:
    CGRoutePlace(const CGRoutePlace &other) 
    {
        m_16 = other.m_16;
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
    }

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    signed char m_16;
};

class CGRouteWay {
public:
    CGRoutePlace place() const __asm__("FUN_08164ee0");

    CGRoutePlace m_place;
};

class CHBMOSTEvent {
public:
    static void initHandlers(CHBMOSTEventHandlers *table) __asm__("FUN_08de4c84");
};

class CHBMOSTEventHandlers {
public:
    void (*m_handlers[15])();
};

class CRemovableResourceManager {
public:
    static const char *skipSpaces(const char *text) __asm__("FUN_093885e0");
};

void mostEventHandler0() __asm__("FUN_08de509c");
void mostEventHandler1() __asm__("FUN_08de500c");
void mostEventHandler10() __asm__("FUN_08de5458");
void mostEventHandler11() __asm__("FUN_08de53d0");
void mostEventHandler12() __asm__("FUN_08de5360");
void mostEventHandler13() __asm__("FUN_08de4bb0");
void mostEventHandler14() __asm__("FUN_08de4bec");
void mostEventHandler2() __asm__("FUN_08de4f7c");
void mostEventHandler3() __asm__("FUN_08de4df4");
void mostEventHandler4() __asm__("FUN_08de5218");
void mostEventHandler5() __asm__("FUN_08de4b58");
void mostEventHandler6() __asm__("FUN_08de54c8");
void mostEventHandler7() __asm__("FUN_08de4b94");
void mostEventHandler8() __asm__("FUN_08de4ba2");
void mostEventHandler9() __asm__("FUN_08de565c");

CGRoutePlace CGRouteWay::place() const
{
    return m_place;
}

CGMapStyleProperty *CGMapStylePropertyDB::find(const CGMapStyle *style, int id) const
{
    if (!style || !style->m_properties)
        return 0;
    CGMapStyleProperty *property = (CGMapStyleProperty *)(m_data + style->m_properties);
    while (property) {
        if (property->m_id == id)
            return property;
        if (!property->m_next)
            break;
        property = (CGMapStyleProperty *)(m_data + property->m_next);
    }
    return 0;
}

void CHBMOSTEvent::initHandlers(CHBMOSTEventHandlers *table)
{
    if (table) {
        table->m_handlers[0] = mostEventHandler0;
        table->m_handlers[1] = mostEventHandler1;
        table->m_handlers[2] = mostEventHandler2;
        table->m_handlers[3] = mostEventHandler3;
        table->m_handlers[4] = mostEventHandler4;
        table->m_handlers[5] = mostEventHandler5;
        table->m_handlers[6] = mostEventHandler6;
        table->m_handlers[7] = mostEventHandler7;
        table->m_handlers[8] = mostEventHandler8;
        table->m_handlers[9] = mostEventHandler9;
        table->m_handlers[10] = mostEventHandler10;
        table->m_handlers[11] = mostEventHandler11;
        table->m_handlers[12] = mostEventHandler12;
        table->m_handlers[13] = mostEventHandler13;
        table->m_handlers[14] = mostEventHandler14;
    }
}

void CGMapNameArea::clearUnused()
{
    for (CGMapNameEntry *entry = m_entries; entry; entry = entry->m_next)
        if (!entry->m_4)
            entry->m_0 = 0;
}

void CGMapNameArray::clearSelection()
{
    for (CGMapNameItem *item = m_items; item; item = item->m_next)
        item->m_flags &= ~2;
    m_selected = 0;
}

const char *CRemovableResourceManager::skipSpaces(const char *text)
{
    while (*text > 0 && *text <= ' ')
        text++;
    return text;
}
