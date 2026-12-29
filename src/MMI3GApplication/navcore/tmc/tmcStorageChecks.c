/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct Message {
    char m_pad0[4];
    short m_location;
    char m_pad6[14];
    unsigned m_flags;
    char m_pad18[16];
    char m_isRead;
    char m_direction;
    short m_country;
    short m_table;
    short m_region;
};

struct Version {
    char m_pad0[8];
    short m_state;
    char m_pada[6];
};

struct Storage {
    char m_pad0[56];
    int m_isOpen;
    char m_pad3c[24];
    void *m_queue;
    char m_jobs[4];
    char m_pad5c[520];
    int m_changeTime;
};

struct Sources {
    int m_count;
};

struct Mode {
    int m_isRouteOnly;
};

struct Location {
    short m_country;
    short m_table;
};

struct Key {
    int m_f0;
};

extern struct Storage *activeStorage[] __asm__("d_09a32bd4");
extern struct Key locationKeys[] __asm__("d_0942eaa0");
extern int missingValues[] __asm__("d_09c9a254");
extern char locationProblem[] __asm__("d_09c90960");
extern char textNoContext[] __asm__("s_0942fefc");

int tmcAddScoutJob(int type, int handle, const struct Message *message, int argument) __asm__("FUN_0824b354");
int tmcReadLocation(const void *tables, int country, int location, struct Message *message) __asm__("FUN_0824d7f0");
int tmcReadRegion(unsigned short location, short *country, short *table, short *region) __asm__("FUN_08275a7c");
int tmcNextActiveMessage(int source, int messageId, void *message) __asm__("FUN_08254488");
int tmcReadEvent(const void *tables, int country, int event, int class, void *data) __asm__("FUN_08251fe8");
int tmcExpandEvents(void *data) __asm__("FUN_0825255c");
void readTableVersion(struct Version *version, int country, int table) __asm__("FUN_0825621c");
struct Sources *tmcSourceList(void) __asm__("FUN_08256adc");
void tmcClearSources(void *list) __asm__("FUN_08256a74");
void tmcCompleteSources(void *list) __asm__("FUN_08257988");
int tmcReleaseMappings(void *list) __asm__("FUN_082567e0");
struct Storage *tmcStorage(void) __asm__("FUN_08258bdc");
void tmcStoreMessage(struct Storage *storage, int source, int id, int kind, int *change) __asm__("FUN_08259250");
int tmcRemoveMessage(struct Storage *storage, int id, int kind) __asm__("FUN_0825b424");
int tmcTrackChange(struct Storage *storage, int id, int message) __asm__("FUN_0825b530");
int tmcReleaseMessage(struct Storage *storage, int id, int isShown) __asm__("FUN_08259ca8");
void openJobs(char *jobs, void *queue) __asm__("FUN_0825d33c");
int openJobQueue(void *queue) __asm__("FUN_0825f0ac");
int tmcFindMessage(struct Storage *storage, int list, int id) __asm__("FUN_0825960c");
int *tmcFindStorageEntry(struct Storage *storage, int entry) __asm__("FUN_08d659c8");
int navTime(void) __asm__("FUN_08e882c4");
int decryptLocation(int location, const struct Key *key) __asm__("FUN_0825f360");
struct Mode *tmcRouteMode(void) __asm__("FUN_08260bf8");
void *tmcAmericanTables(void) __asm__("FUN_082617f4");
int clearTables(void *tables) __asm__("FUN_082674fc");
void *tmcEuropeanTables(void) __asm__("FUN_08261828");
int workTables(void *tables) __asm__("FUN_082655cc");
int tmcIsRouteGuided(void) __asm__("FUN_082616f8");
int checkWay(void *way) __asm__("FUN_08ecce40");
void readWay(void *way) __asm__("FUN_08ecdb84");
int tmcCopyText(int id, char *text, int size, int language) __asm__("FUN_082640e8");
int printText(char *text, int size, const char *format, int value) __asm__("FUN_08e85840");
void rgTrace(void *context, const char *format, ...) __asm__("FUN_08e832b0");
void loadTable(void) __asm__("FUN_08267764");
void *messageHandler(void) __asm__("FUN_08258c64");
int findMessage(void *handler, int id) __asm__("FUN_0825b5ec");
int tmcChannelOf(void *data, int handle) __asm__("FUN_0824fc00");

int addDetourJob(int handler, int handle, const struct Message *message, int isActive) __asm__("FUN_0824b434");
int addDelayJob(int handler, int handle, const struct Message *message, int isActive) __asm__("FUN_0824b478");
int readMessageLocation(const void *tables, int country, int location, struct Message *message, char direction) __asm__("FUN_0824dab8");
int nextSourceMessage(int source, void *message) __asm__("FUN_0825454c");
int tmcReadMessage(const void *tables, int message, void *data) __asm__("FUN_08255bb8");
int getTableState(int country, int table) __asm__("FUN_08256248");
int hasSources(void) __asm__("FUN_08256dd8");
int refreshSources(void *list, int isKept) __asm__("FUN_08257b84");
struct Storage *tmcActiveStorage(void) __asm__("FUN_08258c3c");
int storeMessage(int source, int id, int kind, int message, int priority, int *change) __asm__("FUN_08258ce8");
int removeMessage(int source, int id, int kind, int isActive) __asm__("FUN_08258d38");
int trackMessage(int source, int id, int message, int isActive) __asm__("FUN_08258d84");
int replaceMessage(int source, int id, int kind, int message, int isActive) __asm__("FUN_08258ddc");
int openStorage(struct Storage *storage, int isChanged) __asm__("FUN_0825916c");
int tmcReplaceMessage(struct Storage *storage, int id, int kind, int message) __asm__("FUN_0825b46c");
void markMessage(struct Storage *storage, int id) __asm__("FUN_0825b634");
int decryptWithKey(unsigned key, int location) __asm__("FUN_0825f39c");
void setRouteOnly(int isRouteOnly) __asm__("FUN_08260cd4");
int resetTables(void) __asm__("FUN_082618f4");
int checkRouteWay(void *way) __asm__("FUN_08262a1c");
short getKilometreText(int unused, int length, char *text, int size, int language) __asm__("FUN_08264674");
void loadTableFor(void *context) __asm__("FUN_08267778");
int readMessageData(const void *tables, int id, int unused, void *data) __asm__("FUN_08268388");
int getMessageChannel(void *data, int id) __asm__("FUN_08268420");
int getRegionKey(void *unused, int location) __asm__("FUN_082689c8");

int addDetourJob(int handler, int handle, const struct Message *message, int isActive)
{
    if (isActive && message && (message->m_flags >> 17 & 1 & (handler != 0)))
        return tmcAddScoutJob(1, handle, message, 0);
    return 0;
}

int addDelayJob(int handler, int handle, const struct Message *message, int isActive)
{
    if (isActive && message && (message->m_flags >> 17 & 1 & (handler != 0)))
        return tmcAddScoutJob(3, handle, message, 0);
    return 0;
}

int readMessageLocation(const void *tables, int country, int location, struct Message *message, char direction)
{
    if (!message)
        return -1;
    message->m_isRead = 0;
    message->m_direction = direction;
    if (tmcReadLocation(tables, country, location, message))
        return -1;
    if (tmcReadRegion(message->m_location, &message->m_country, &message->m_table, &message->m_region))
        return -1;
    message->m_isRead = 1;
    return 0;
}

int nextSourceMessage(int source, void *message)
{
    unsigned index = source & 63;
    if (index <= 63)
        return tmcNextActiveMessage(source, 9 | index << 4, message);
    return -11;
}

int tmcReadMessage(const void *tables, int message, void *data)
{
    int result = tmcReadEvent(tables, (unsigned)message >> 4 & 63, message >> 10 & 0x3FFF, message & 15, data);
    if (result >= 0)
        tmcExpandEvents(data);
    return result;
}

int getTableState(int country, int table)
{
    struct Version version;
    readTableVersion(&version, country, table);
    if (version.m_state == 1)
        return 1;
    return version.m_state == 2 ? 2 : 1;
}

int hasSources(void)
{
    return tmcSourceList()->m_count != 0;
}

int refreshSources(void *list, int isKept)
{
    if (!isKept)
        tmcClearSources(list);
    tmcCompleteSources(list);
    return tmcReleaseMappings(list);
}

struct Storage *tmcActiveStorage(void)
{
    struct Storage *storage = *activeStorage;
    if (!storage)
        return tmcStorage();
    return storage;
}

int storeMessage(int source, int id, int kind, int message, int priority, int *change)
{
    struct Storage *storage;
    int ignored;
    if (!change)
        change = &ignored;
    storage = tmcActiveStorage();
    tmcStoreMessage(storage, source, id, kind, change);
    return 0;
}

int removeMessage(int source, int id, int kind, int isActive)
{
    if (source && isActive)
        return tmcRemoveMessage(tmcActiveStorage(), id, kind);
    return 0;
}

int trackMessage(int source, int id, int message, int isActive)
{
    if (source) {
        if (isActive)
            return tmcTrackChange(tmcActiveStorage(), id, message);
        tmcReleaseMessage(tmcActiveStorage(), id, 1);
    }
    return 0;
}

int replaceMessage(int source, int id, int kind, int message, int isActive)
{
    if (source) {
        if (isActive)
            return tmcReplaceMessage(tmcActiveStorage(), id, kind, message);
        tmcReleaseMessage(tmcActiveStorage(), id, 1);
    }
    return 0;
}

int openStorage(struct Storage *storage, int isChanged)
{
    if (isChanged)
        storage->m_changeTime = 1;
    if (storage->m_isOpen)
        return 1;
    openJobs(storage->m_jobs, storage->m_queue);
    if (openJobQueue(storage->m_queue) <= 0)
        return 0;
    storage->m_isOpen = 1;
    return 1;
}

int tmcReplaceMessage(struct Storage *storage, int id, int kind, int message)
{
    tmcReleaseMessage(storage, id, 1);
    return tmcRemoveMessage(storage, kind, message);
}

void markMessage(struct Storage *storage, int id)
{
    int entry = tmcFindMessage(storage, 4, id);
    int *flags;
    if (!entry) {
        entry = tmcFindMessage(storage, 3, id);
        if (!entry)
            return;
    }
    flags = tmcFindStorageEntry(storage, entry);
    if (flags) {
        *flags |= 0x10000000;
        if (!storage->m_changeTime)
            storage->m_changeTime = navTime() + 3000;
    }
}

int decryptWithKey(unsigned key, int location)
{
    if (key <= 255)
        return decryptLocation(location, &locationKeys[key]);
    return -1;
}

void setRouteOnly(int isRouteOnly)
{
    tmcRouteMode()->m_isRouteOnly = isRouteOnly != 0;
}

int resetTables(void)
{
    clearTables(tmcAmericanTables());
    return workTables(tmcEuropeanTables());
}

int checkRouteWay(void *way)
{
    int state;
    if (!tmcIsRouteGuided())
        return -2;
    state = checkWay(way);
    if (state >= 0)
        return 0;
    readWay(way);
    if (checkWay(way) < 0)
        return -1;
    return state == -13 ? 2 : 1;
}

short getKilometreText(int unused, int length, char *text, int size, int language)
{
    char format[40];
    int result;
    if (length <= 0)
        return 0;
    result = tmcCopyText(2288, format, 40, language);
    if (result <= 0)
        return result;
    *missingValues &= ~1;
    return printText(text, size, format, length >> 7);
}

void loadTableFor(void *context)
{
    if (!context)
        rgTrace(locationProblem, textNoContext);
    else
        loadTable();
}

int readMessageData(const void *tables, int id, int unused, void *data)
{
    int result = -1;
    if (data && id) {
        int message = findMessage(messageHandler(), id);
        if (message)
            result = tmcReadMessage(tables, message, data);
    }
    return result;
}

int getMessageChannel(void *data, int id)
{
    if (id) {
        int message = findMessage(messageHandler(), id);
        if (message)
            return tmcChannelOf(data, message);
    }
    return 0;
}

int getRegionKey(void *unused, int location)
{
    struct Location region;
    if (tmcReadRegion(location, 0, &region.m_country, &region.m_table))
        return 0;
    return (region.m_country << 7) + region.m_table;
}
