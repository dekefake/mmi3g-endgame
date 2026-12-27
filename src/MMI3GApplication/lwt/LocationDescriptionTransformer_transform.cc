/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin */
/* asmtree-syms: _ZN19CLocationItemReaderC1EP20SLocationDescriptioni=0x08f2877c _ZN12CLimIteratorD1Ev=0x0820ed16 _ZN10CTextValueC1EPKc=0x08e9d280 _ZN12CNetworkLongC1ERKi=0x08204580 _ZN13CPositionItemC1Ev=0x0820ec38 _ZN16CAliasByLanguageC1Ev=0x08f28adc _ZN12CAliasByTextC1Ev=0x08f28b0c _ZN15CCrossingSearchC1Ev=0x08ef37c8 _ZN13CVectorLookupD1Ev=0x08272068 strlen=0x0804cc08 strcpy=0x08048cd0 strcmp=0x0804bcd4 */
#pragma interface

#include "LocationDescriptionTransformer.h"
#include "lwtTracing.h"

extern "C" {
unsigned strlen(const char *text);
char *strcpy(char *target, const char *source);
int strcmp(const char *first, const char *second);
}

class CLimIterator {
public:
    ~CLimIterator();
    const CLimItem *operator*() const __asm__("FUN_08211ab4");
    CLimIterator operator++(int) __asm__("FUN_08efc3d4");
    int operator!=(const CLimIterator &other) const __asm__("FUN_08211210");

private:
    int m_values[2];
};

class CLimItems {
public:
    CLimIterator begin() const __asm__("FUN_0821119c");
    CLimIterator end() const __asm__("FUN_082111c4");
};

class CTextValue {
public:
    CTextValue(const char *text);

private:
    int m_values[66];
};

class CNetworkLong {
public:
    CNetworkLong(const int &value);

private:
    int m_value;
};

class CPositionItem {
public:
    CPositionItem();
    int *point() __asm__("FUN_0820e334");

private:
    int m_values[2];
};

class CLocationDescription {
public:
    void clear() __asm__("FUN_0821233c");
    int add(const int &type, const CTextValue &text) __asm__("FUN_08ea10fc");
    int add(const int &type, const CNetworkLong &number) __asm__("FUN_08ea13d8");
    int add(const int &type, const CPositionItem &position) __asm__("FUN_08ea135c");
};

struct SNameLanguages {
    int m_values[2];
};

class CVectorLookup {
public:
    ~CVectorLookup();

private:
    int m_values[7];
};

struct SCrossingName {
    int m_first;
    int m_second;
    int m_values[33];
};

struct SCrossingFilter {
    unsigned m_name;
    int m_4[34];
    CVectorLookup m_lookup;
};

class CCrossingSearch {
public:
    CCrossingSearch();
    void setName(const char *text, int *first, int *second) __asm__("FUN_08ef2a6c");
    void setPosition(const SLwtPosition *position) __asm__("FUN_08ef29bc");
    int find(int *first, int *second) __asm__("FUN_08ef3b18");
    unsigned getName() const __asm__("FUN_08ef29d4");

    SCrossingName m_crossing;
    int m_140[2];
    const int m_148[22];
    SCrossingFilter m_filter;
};

struct CNdlContext;

struct SNdlLock {
    const char *m_file;
    int m_line;
    const char *m_function;
};

class CNdlManager {
public:
    CNdlContext *getContext() __asm__("FUN_082343d4");
    void lock(const SNdlLock *position, CNdlContext *context) __asm__("FUN_082344d4");
    void unlock(const SNdlLock *position, int line, CNdlContext *context) __asm__("FUN_082343f0");
};

enum { NoName = 0x3ffff, WayMask = 0x7ffe, NameSize = 224, BufferSize = 128, MaximumRadius = 200 };
enum { LevelTown = 8, LevelDistrict = 9, LevelRoad = 11, LanguageStreet = 2 };
enum { ItemCountry = 1, ItemTown = 2, ItemStreet = 3, ItemCrossing = 4, ItemHouse = 5, ItemPlace = 16, ItemPosition = 124, ItemInclusions = 126, ItemRefinement = 127, ItemBox = 385 };
enum { FormatInternal = 3, FormatGeo = 5 };

CNdlManager *getNdlManager() __asm__("FUN_08234938");
void *readNoteBox(const SLocationCode *code, SLwtPosition *from, SLwtPosition *to) __asm__("FUN_08eddbe8");
int getTicks() __asm__("FUN_08e882c4");
int isNameId(unsigned name) __asm__("FUN_08282790");
const char *countryName(int country, int language) __asm__("FUN_08281d90");
int printText(char *text, int size, const char *format, ...) __asm__("FUN_08e85840");
unsigned parentName(unsigned name, int level, int language, int flags) __asm__("FUN_08eda128");
unsigned nameInLanguage(unsigned name, int language, int *foundLanguage) __asm__("FUN_08eda050");
int readFullName(unsigned name, char *text) __asm__("FUN_08279de8");
int readNameLevel(unsigned name, int *level) __asm__("FUN_0827a0f0");
int readNamePath(unsigned name, SPlaceInclusions *path) __asm__("FUN_0827a9f4");
int readRefinement(unsigned name, const char *text, int flags, int *kind, char *buffer, int size) __asm__("FUN_08ed893c");
void selectLanguages(SNameLanguages *languages, int count, int language) __asm__("FUN_08edcf18");
int readStreetName(const SNameLanguages *languages, char *name, int size, unsigned way, const char *separator, char *code) __asm__("FUN_08edd7e0");
void appendSuffix(int country, char *name) __asm__("FUN_08edcbe0");
const char *getCrossingName(int number, int *kind) __asm__("FUN_08f0b458");
int readWayName(unsigned way, char *name, int size) __asm__("FUN_08279acc");
unsigned findName(const SLwtPosition *position, unsigned radius, const char *name, int flags) __asm__("FUN_08ed9a70");

extern bool hasManager __asm__("d_09d66998");
extern CNdlManager *manager __asm__("d_09d669ac");
extern CNdlContext *context __asm__("d_09a5c2a0");
extern const SNdlLock crossingLock __asm__("d_099232a0");
extern const char nidsTook[] __asm__("s_09922fcc");
extern const char countryFormat[] __asm__("s_09923018");
extern const char noRefinement[] __asm__("d_09923024");
extern const char townFound[] __asm__("s_09923028");
extern const char noTownName[] __asm__("s_09923070");
extern const char roadMark[] __asm__("s_099230c4");
extern const char nameSeparator[] __asm__("d_099230c8");
extern const char plainMark[] __asm__("s_099230cc");
extern const char streetFound[] __asm__("s_099230d0");
extern const char tryCrossing[] __asm__("s_09923114");
extern const char noStreetName[] __asm__("s_09923178");
extern const char noStreetNid[] __asm__("s_099231cc");
extern const char boxFormat[] __asm__("s_0992321c");
extern const char noText[] __asm__("d_09922f78");

static inline unsigned limitRadius(unsigned radius)
{
    if (radius < 1 || radius > MaximumRadius - 1)
        radius = MaximumRadius;
    return radius;
}

void LocationDescriptionTransformer::transform(const CLimItems &items, CLocationDescription *const result)
{
    result->clear();
    int country = 0;
    unsigned town = NoName;
    unsigned street = NoName;
    unsigned way = 0;
    CLocationItemReader reader(&m_description, SLocationDescription::DefaultRadius);
    for (CLimIterator item = items.begin(); item != items.end(); item++)
        reader.read(*item);
    char name[NameSize];
    char buffer[BufferSize];
    unsigned radius = m_description.m_radius > 0 && m_description.m_radius < MaximumRadius ? m_description.m_radius : MaximumRadius;
    if (m_description.m_position.m_x || m_description.m_position.m_y) {
        readNoteBox(&m_description.m_code, &m_description.m_from, &m_description.m_to);
        int start = getTicks();
        getNidsAtPosition(&m_description, &country, &town, &street, &way);
        lwtTrace(lwtTraceInfo, nidsTook, (getTicks() - start) * 10);
    }
    if (!country && !isNameId(town) && !isNameId(street))
        return;
    if (country) {
        char fullName[NameSize];
        const char *text = countryName(country, m_description.m_country);
        printText(fullName, sizeof fullName, countryFormat, text, country, m_description.m_country);
        if (*text)
            result->add(ItemCountry, CTextValue(fullName));
    }
    unsigned parent = isNameId(town) ? parentName(town, LevelTown, m_description.m_country, 1) : NoName;
    SPlaceInclusions inclusions;
    int kind;
    if (isNameId(parent)) {
        if (m_description.m_isTarget) {
            CAliasByLanguage aliases;
            aliases.m_aliases.setName(parent);
            aliases.setLanguage(m_description.m_country);
            unsigned alias;
            int costs;
            if (aliases.findBest(&alias, &costs))
                parent = alias;
        }
        if (m_description.m_kind == SLocationDescription::KindRoad && !m_description.m_name.isEmpty()) {
            CAliasByText aliases;
            aliases.setText(m_description.getName().getText());
            aliases.setRefinement(noRefinement);
            aliases.m_aliases.setName(parent);
            int costs;
            aliases.findCosts(&costs);
            if (costs > CAliasByText::CostsRefined) {
                unsigned previous = parent;
                parent = parentName(town, LevelDistrict, m_description.m_country, 1);
                aliases.m_aliases.setName(parent);
                aliases.findCosts(&costs);
                if (costs > CAliasByText::CostsRefined)
                    parent = previous;
            }
        }
        if (!readFullName(parent, name)) {
            lwtTrace(lwtTraceInfo, townFound, name);
            result->add(ItemTown, CTextValue(name));
            if (!readRefinement(parent, name, 0, &kind, buffer, sizeof buffer))
                result->add(ItemRefinement, CTextValue(buffer));
            if (!readNamePath(parent, &inclusions) && !calcRefineByInclusion(buffer, sizeof buffer, &inclusions))
                result->add(ItemInclusions, CTextValue(buffer));
        } else {
            name[0] = 0;
            lwtTrace(lwtTraceInfo, noTownName);
        }
    }
    if (way & WayMask) {
        if (isNameId(street)) {
            name[0] = 0;
            char *end;
            if (street == town) {
                if (readFullName(street, name)) {
                    name[0] = 0;
                } else {
                    int level;
                    if (!readNameLevel(street, &level) && level == LevelRoad) {
                        end = name + strlen(name);
                        int length = end - name;
                        if (length + 4 < sizeof name)
                            printText(end, sizeof name - length, roadMark);
                    }
                }
                street = nameInLanguage(street, m_description.m_country, 0);
            }
            if (!name[0]) {
                if (*m_description.getName().getText() && !readFullName(street, name) && strcmp(m_description.getName().getText(), name))
                    name[0] = 0;
                if (!name[0]) {
                    SNameLanguages languages;
                    selectLanguages(&languages, LanguageStreet, m_description.m_country);
                    if (readStreetName(&languages, name, sizeof name, way, nameSeparator, 0) && readFullName(street, name))
                        name[0] = 0;
                }
                if (name[0]) {
                    unsigned length = strlen(name);
                    end = name + length;
                    if (length + 4 < sizeof name)
                        strcpy(end, plainMark);
                }
            }
            if (name[0]) {
                lwtTrace(lwtTraceInfo, streetFound, name);
                switch (m_description.m_kind) {
                case SLocationDescription::KindCity:
                case SLocationDescription::KindJunction:
                case SLocationDescription::KindHouse:
                case SLocationDescription::KindCoordinates:
                    appendSuffix(country, name);
                    result->add(ItemStreet, CTextValue(name));
                    if (readRefinement(street, name, 0, &kind, buffer, sizeof buffer)) {
                        result->add(ItemRefinement, CTextValue(noText));
                    } else {
                        result->add(ItemRefinement, CTextValue(buffer));
                    }
                    if (m_description.m_code.getType() == SLocationCode::TypeRoad && m_description.m_code.getNumber() > 0) {
                        if (m_description.m_code.m_kind == SLocationDescription::KindHouse) {
                            result->add(ItemHouse, CNetworkLong(m_description.m_code.getNumber()));
                        } else if (m_description.m_code.m_kind == SLocationDescription::KindJunction) {
                            int crossingKind;
                            const char *crossing = getCrossingName(m_description.m_code.getNumber(), &crossingKind);
                            if (!hasManager) {
                                manager = getNdlManager();
                                hasManager = true;
                            }
                            if (!context)
                                context = manager->getContext();
                            CCrossingSearch search;
                            search.setName(crossing, &search.m_crossing.m_first, &search.m_crossing.m_second);
                            search.setName(name, &search.m_140[0], &search.m_140[1]);
                            search.m_filter.m_name = street;
                            search.setPosition(&m_description.m_position);
                            int first;
                            int second;
                            manager->lock(&crossingLock, context);
                            int isFound = search.find(&first, &second);
                            manager->unlock(&crossingLock, 619, context);
                            if (isFound && readFullName(search.getName(), name))
                                name[0] = 0;
                            if (!name[0]) {
                                lwtTrace(lwtTraceInfo, tryCrossing, name);
                                if (!readWayName(street, &name[1], sizeof name - 1))
                                    name[0] = '!';
                                town = findName(&m_description.m_position, radius, name, 0);
                                if (!isNameId(town) && m_description.m_radius && radius < (unsigned)m_description.m_radius)
                                    town = findName(&m_description.m_position, m_description.m_radius, name, 0);
                                if (readFullName(town, name))
                                    name[0] = 0;
                            }
                            result->add(ItemCrossing, CTextValue(name));
                        }
                    }
                    break;
                case SLocationDescription::KindPosition:
                    result->add(ItemPlace, CTextValue(name));
                    break;
                }
            } else {
                lwtTrace(lwtTraceInfo, noStreetName);
            }
        } else {
            lwtTrace(lwtTraceInfo, noStreetNid);
        }
    }
    if (m_description.m_position.m_x || m_description.m_position.m_y) {
        CPositionItem position;
        int x;
        int y;
        convertCoordinates(FormatInternal, m_description.m_position.m_x, m_description.m_position.m_y, FormatGeo, &x, &y);
        position.point()[0] = x;
        position.point()[1] = y;
        result->add(ItemPosition, position);
    }
    if ((m_description.m_from.m_x || m_description.m_from.m_y) && (m_description.m_to.m_x || m_description.m_to.m_y)) {
        int fromX;
        int fromY;
        int toX;
        int toY;
        convertCoordinates(FormatInternal, m_description.m_from.m_x, m_description.m_from.m_y, FormatGeo, &fromX, &fromY);
        convertCoordinates(FormatInternal, m_description.m_to.m_x, m_description.m_to.m_y, FormatGeo, &toX, &toY);
        char text[BufferSize];
        printText(text, sizeof text, boxFormat, fromX, fromY, toX, toY);
        result->add(ItemBox, CTextValue(text));
    }
}
