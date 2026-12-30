/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct AnswerClass;
struct Answer;
struct ScreenClass;
struct Screen;
struct Reader;
struct ReaderClass;
struct ExchangeClass;
struct Exchange;

struct Trace {
    int m_module;
};

struct AnswerClass {
    char m_pad0[56];
    void (*m_send)();
};

struct Answer {
    struct AnswerClass *m_class;
};

struct Handler {
    char m_pad0[16];
    struct Answer *m_status;
    struct Answer *m_list;
    char m_pad18[24];
    struct Answer *m_profile;
    struct Answer *m_names;
};

struct ScreenClass {
    char m_pad0[24];
    void (*m_show)();
    void (*m_showHome)();
};

struct Screen {
    struct ScreenClass *m_class;
};

struct Profiles {
    char m_pad0[20];
    char m_attributes[4];
    char m_pad18[1008];
    int m_current;
    int m_previous;
    char m_pad410[60];
    struct Screen *m_screen;
    char m_pad450[44];
    int m_isLocked;
    char m_pad480[72];
    char m_requests[4];
};

struct Import {
    char m_pad0[8];
    void *m_owner;
    struct Reader *m_reader;
    char m_pad10[8];
    int m_capacity;
    int m_isFull;
    int *m_count;
    int m_used;
    int m_result;
    int m_left;
};

struct ReaderClass {
    char m_pad0[16];
    void (*m_release)();
    char m_pad14[8];
    int (*m_getState)();
};

struct Reader {
    struct ReaderClass *m_class;
};

struct ExchangeClass {
    char m_pad0[56];
    void (*m_import)();
    void (*m_export)();
    void (*m_start)();
};

struct Exchange {
    struct ExchangeClass *m_class;
};

struct Requests {
    char m_pad0[444];
    struct Exchange *m_importer;
    struct Exchange *m_exporter;
    char m_pad1c4[664];
    int m_importKind;
    int m_exportKind;
    int m_importCount;
    int m_exportCount;
};

extern char traceHome[] __asm__("d_09cffcdc");
extern char textHome[] __asm__("s_0968a854");
extern char traceStatus[] __asm__("d_09cffef8");
extern char traceList[] __asm__("d_09cffeec");
extern char traceProfile[] __asm__("d_09cffe98");
extern char traceNames[] __asm__("d_09cffe8c");
extern char traceImport[] __asm__("d_09d00328");
extern char textFull[] __asm__("s_09692458");

void setLocked(struct Profiles *profiles, const int *isLocked) __asm__("FUN_088923e0");
void traceEnter(struct Trace *trace, void *module) __asm__("FUN_08079758");
void traceLeave(struct Trace *trace) __asm__("FUN_0807970c");
void traceLog(struct Trace *trace, const char *format, ...) __asm__("FUN_08079ddc");
void sendHomeProfile(char *attributes, int number) __asm__("FUN_0919fbec");
void *allocate(int size) __asm__("FUN_0807e738");
void constructSwitch(void *request, struct Profiles *profiles, int profile) __asm__("FUN_08890d08");
int queueRequest(char *requests, void *request) __asm__("FUN_08883278");
void setStatus(struct Answer *answer, int first, int second, int third, int fourth, int fifth, int sixth) __asm__("FUN_0889f65c");
void setList(struct Answer *answer, int first, int second, int third, int fourth) __asm__("FUN_0889f12c");
void setProfile(struct Answer *answer, int first, int second, int third, int fourth, int fifth, int sixth) __asm__("FUN_0889c718");
void setNames(struct Answer *answer, int first, int second, int third, int fourth) __asm__("FUN_0889bd78");
int isBusy(struct Requests *requests, int kind) __asm__("FUN_088a543c");
void importNext(struct Import *import) __asm__("FUN_088aa378");
int readEntries(struct Import *import, struct Reader *reader, int *used, int *result) __asm__("FUN_088aa220");
void finishImport(void *owner, int first, int second) __asm__("FUN_088a9e7c");

void toggleLock(struct Profiles *profiles) __asm__("FUN_0889245c");
void showCurrentProfile(struct Profiles *profiles) __asm__("FUN_08893e3c");
void selectHomeProfile(struct Profiles *profiles) __asm__("FUN_08893e5c");
int requestSwitch(struct Profiles *profiles, int profile) __asm__("FUN_088945f4");
void answerStatus(struct Handler *handler, int first, int second, int third, int fourth, int fifth, int sixth) __asm__("FUN_08899dfc");
void answerList(struct Handler *handler, int first, int second, int third, int fourth) __asm__("FUN_08899e68");
void answerProfile(struct Handler *handler, int first, int second, int third, int fourth, int fifth, int sixth) __asm__("FUN_0889a170");
void answerNames(struct Handler *handler, int first, int second, int third, int fourth) __asm__("FUN_0889a1dc");
void requestExport(struct Requests *requests, const int *kind, const int *count) __asm__("FUN_088a54ac");
void requestImport(struct Requests *requests, const int *kind, const int *count) __asm__("FUN_088a54fc");
void startImport(struct Import *import) __asm__("FUN_088aa650");
void onReaderState(struct Import *import, struct Reader *reader) __asm__("FUN_088aa6bc");

void toggleLock(struct Profiles *profiles)
{
    int isLocked = !profiles->m_isLocked;
    setLocked(profiles, &isLocked);
}

void showCurrentProfile(struct Profiles *profiles)
{
    profiles->m_screen->m_class->m_show(profiles->m_screen, profiles->m_current);
}

void selectHomeProfile(struct Profiles *profiles)
{
    struct Trace trace;
    traceEnter(&trace, traceHome);
    if (profiles->m_current != 1) {
        profiles->m_previous = profiles->m_current;
        profiles->m_current = 2;
    }
    traceLog(&trace, textHome, 0);
    sendHomeProfile(profiles->m_attributes, 0);
    profiles->m_screen->m_class->m_showHome(profiles->m_screen, profiles->m_current, 6);
    traceLeave(&trace);
}

int requestSwitch(struct Profiles *profiles, int profile)
{
    void *request = allocate(16);
    if (request)
        constructSwitch(request, profiles, profile);
    return queueRequest(profiles->m_requests, request);
}

void answerStatus(struct Handler *handler, int first, int second, int third, int fourth, int fifth, int sixth)
{
    struct Trace trace;
    traceEnter(&trace, traceStatus);
    setStatus(handler->m_status, first, second, third, fourth, fifth, sixth);
    handler->m_status->m_class->m_send(handler->m_status);
    traceLeave(&trace);
}

void answerList(struct Handler *handler, int first, int second, int third, int fourth)
{
    struct Trace trace;
    traceEnter(&trace, traceList);
    setList(handler->m_list, first, second, third, fourth);
    handler->m_list->m_class->m_send(handler->m_list);
    traceLeave(&trace);
}

void answerProfile(struct Handler *handler, int first, int second, int third, int fourth, int fifth, int sixth)
{
    struct Trace trace;
    traceEnter(&trace, traceProfile);
    setProfile(handler->m_profile, first, second, third, fourth, fifth, sixth);
    handler->m_profile->m_class->m_send(handler->m_profile);
    traceLeave(&trace);
}

void answerNames(struct Handler *handler, int first, int second, int third, int fourth)
{
    struct Trace trace;
    traceEnter(&trace, traceNames);
    setNames(handler->m_names, first, second, third, fourth);
    handler->m_names->m_class->m_send(handler->m_names);
    traceLeave(&trace);
}

void requestExport(struct Requests *requests, const int *kind, const int *count)
{
    if (isBusy(requests, *kind)) {
        requests->m_exportKind = *kind;
        requests->m_exportCount = *count;
    } else {
        requests->m_exporter->m_class->m_export(requests->m_exporter, kind, count);
    }
}

void requestImport(struct Requests *requests, const int *kind, const int *count)
{
    if (isBusy(requests, *kind)) {
        requests->m_importKind = *kind;
        requests->m_importCount = *count;
    } else {
        requests->m_importer->m_class->m_import(requests->m_importer, kind, count);
        requests->m_importer->m_class->m_start(requests->m_importer);
    }
}

void startImport(struct Import *import)
{
    struct Trace trace;
    int left;
    traceEnter(&trace, traceImport);
    left = import->m_capacity - import->m_used;
    if (left >= *import->m_count)
        left = *import->m_count;
    import->m_left = left;
    import->m_isFull = 0;
    if (!left) {
        traceLog(&trace, textFull);
        import->m_isFull = 1;
    }
    importNext(import);
    traceLeave(&trace);
}

void onReaderState(struct Import *import, struct Reader *reader)
{
    if (import->m_reader && reader == import->m_reader && reader->m_class->m_getState(reader) == 2) {
        int isDone = readEntries(import, import->m_reader, &import->m_used, &import->m_result);
        import->m_reader->m_class->m_release(import->m_reader);
        import->m_reader = 0;
        if (isDone)
            startImport(import);
        else
            finishImport(import->m_owner, 0, 0);
    }
}
