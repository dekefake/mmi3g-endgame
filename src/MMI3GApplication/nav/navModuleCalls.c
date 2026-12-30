/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct Module;

struct Module {
    char m_pad0[8];
    void (*m_start)();
    char m_padc[4];
    void (*m_stop)();
};

struct Launcher {
    struct Module *m_module;
    const char *m_name;
    const char *m_state;
};

struct Block {
    char m_pad0[4];
    int m_isTemporary;
    int m_kind;
    int m_size;
    int m_first;
    int m_last;
    int m_count;
};

struct Line {
    char m_pad0[20];
    int m_current;
    int m_first;
    int m_last;
};

struct Service {
    int m_time;
    int m_isStarted;
    int m_mode;
};

struct ChunkInfo {
    char m_pad0[4];
    int m_kind;
    char m_name[4];
    char m_padc[252];
    int m_first;
    int m_last;
    int m_count;
    int m_size;
};

struct ChunkFile {
    char m_pad0[773824];
    int m_kind;
    char m_name[256];
    int m_first;
    int m_last;
    int m_count;
    int m_size;
};

struct Topic {
    char m_pad0[4];
    int m_id;
};

extern int languageFlags[] __asm__("d_09c9a254");
extern char tripText[] __asm__("s_09925ff4");
extern char chunkTrace[] __asm__("d_09d6fc28");
extern char textSave[] __asm__("s_099295b8");
extern char unknownName[] __asm__("d_0992a78c");
extern char unnamedModule[] __asm__("d_0992a790");
extern char moduleTrace[] __asm__("d_09a5b684");
extern char textEntry[] __asm__("s_0992a794");
extern char enabledModules[] __asm__("d_09d11b3c");

void *blockAllocator(void) __asm__("FUN_08237b7c");
int queueJob(void *allocator, struct Block *block, int size) __asm__("FUN_080b88c4");
int readLine(void *first, void *second, void *third, struct Line *line, char fourth) __asm__("FUN_0824dab8");
void normalizeLine(struct Line *line) __asm__("FUN_0824de2c");
int getMessageText(int id, char *text, int size, int language) __asm__("FUN_082640e8");
int printText(char *text, int size, const char *format, unsigned value) __asm__("FUN_08e85840");
int startService(struct Service *service) __asm__("FUN_0826efe0");
int keepService(struct Service *service) __asm__("FUN_0826f024");
int restartService(struct Service *service) __asm__("FUN_0826f0dc");
int navTime(void) __asm__("FUN_08e882c4");
void *guidedTour(void) __asm__("FUN_08234938");
int isTourStopped(void *tour) __asm__("FUN_08234618");
int stopTour(void *tour) __asm__("FUN_08234674");
int cancelTopic(int id) __asm__("FUN_080b7ffc");
int textLength(const char *text) __asm__("FUN_0804cc08");
char *copyText(char *target, const char *source) __asm__("FUN_08048cd0");
void rgTrace(void *context, const char *format, ...) __asm__("FUN_08e832b0");
void *copyMemory(void *target, const void *source, unsigned size) __asm__("FUN_08049910");
int setThreadPriority(int priority, struct Module *module) __asm__("FUN_08e881dc");
void *moduleEntry(struct Module *module) __asm__("FUN_08f4baee");
void *moduleHook(struct Module *module) __asm__("FUN_08f4adb4");
const char *moduleName(struct Module *module) __asm__("FUN_08f4ad74");
int currentThread(void) __asm__("FUN_08e87ff0");
unsigned bitsOf(void *mask, unsigned bits) __asm__("FUN_08049e6c");

void queueTemporary(struct Block *block, int size, int kind) __asm__("FUN_08237ba0");
int queueRange(struct Block *block, int size, int kind, int count, int first, int last) __asm__("FUN_08237c20");
int readClosedLine(void *first, void *second, void *third, struct Line *line, char fourth) __asm__("FUN_0824dee8");
short formatDelay(void *unused, int seconds, char *text, int size, int language) __asm__("FUN_082646dc");
int runService(struct Service *service) __asm__("FUN_0826f120");
int stopTopic(struct Topic *topic) __asm__("FUN_08ebba80");
int getTripName(void *unused, void *trip, int kind, char *text, int size) __asm__("FUN_08f3dd44");
void saveChunk(const struct ChunkInfo *info, struct ChunkFile *file) __asm__("FUN_08f467e0");
void startLauncher(struct Launcher *launcher, struct Module *module) __asm__("FUN_08f4bb14");
void stopLauncher(struct Launcher *launcher, struct Module *module) __asm__("FUN_08f4bb4c");
void runModule(struct Module *module) __asm__("FUN_08f4bb68");
int isModuleEnabled(unsigned module) __asm__("FUN_08f4bc44");

void queueTemporary(struct Block *block, int size, int kind)
{
    void *allocator = blockAllocator();
    if (allocator) {
        block->m_isTemporary = 1;
        block->m_kind = kind;
        queueJob(allocator, block, size);
    }
}

int queueRange(struct Block *block, int size, int kind, int count, int first, int last)
{
    void *allocator = blockAllocator();
    if (allocator) {
        block->m_isTemporary = 0;
        block->m_size = kind;
        block->m_first = first;
        block->m_last = last;
        block->m_count = count;
        return queueJob(allocator, block, size);
    }
    return 0;
}

int readClosedLine(void *first, void *second, void *third, struct Line *line, char fourth)
{
    int error = readLine(first, second, third, line, fourth);
    if (error)
        return 0;
    normalizeLine(line);
    if (line->m_current && (line->m_current == line->m_first || line->m_current == line->m_last))
        line->m_current = 0;
    return 1;
}

short formatDelay(void *unused, int seconds, char *text, int size, int language)
{
    char format[40];
    int length;
    unsigned value;
    if (seconds <= 0)
        return 0;
    length = getMessageText(2291, format, 40, language);
    if (length <= 0)
        return length;
    value = seconds * 20375;
    *languageFlags &= ~1;
    return printText(text, size, format, ((value >> 18) + 7) >> 4);
}

int runService(struct Service *service)
{
    int isDone;
    int mode;
    if (!service->m_isStarted) {
        isDone = service->m_mode == 1 ? 1 : startService(service);
        mode = 1;
    } else if (navTime() >= service->m_time + 18000) {
        isDone = service->m_mode == 2 ? 1 : keepService(service);
        mode = 2;
    } else {
        isDone = service->m_mode == 3 ? 1 : restartService(service);
        mode = 3;
    }
    if (isDone)
        service->m_mode = mode;
    return isDone;
}

int stopTopic(struct Topic *topic)
{
    if (!isTourStopped(guidedTour()))
        stopTour(guidedTour());
    return cancelTopic(topic->m_id);
}

int getTripName(void *unused, void *trip, int kind, char *text, int size)
{
    if (text && textLength(tripText) < size - 1)
        copyText(text, tripText);
    return 0;
}

void saveChunk(const struct ChunkInfo *info, struct ChunkFile *file)
{
    rgTrace(chunkTrace, textSave);
    file->m_kind = info->m_kind;
    copyMemory(file->m_name, info->m_name, 256);
    file->m_first = info->m_first;
    file->m_last = info->m_last;
    file->m_count = info->m_count;
    file->m_size = info->m_size;
}

void startLauncher(struct Launcher *launcher, struct Module *module)
{
    launcher->m_module = module;
    launcher->m_name = unknownName;
    launcher->m_state = unknownName;
    if (module->m_start)
        module->m_start();
}

void stopLauncher(struct Launcher *launcher, struct Module *module)
{
    launcher->m_module = module;
    if (module->m_stop)
        module->m_stop();
}

void runModule(struct Module *module)
{
    void (*entry)(void);
    void (*hook)(int event, int thread);
    const char *name;
    if (module) {
        setThreadPriority(2, module);
        entry = moduleEntry(module);
        hook = moduleHook(module);
        name = moduleName(module);
        rgTrace(moduleTrace, textEntry, name ? name : unnamedModule, entry);
        if (hook)
            hook(-1, currentThread());
        entry();
    }
}

int isModuleEnabled(unsigned module)
{
    return (bitsOf(enabledModules, module) & module) != 0;
}
