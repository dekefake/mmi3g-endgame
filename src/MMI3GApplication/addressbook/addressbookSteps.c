/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct ExchangeClass;
struct Exchange;

struct Trace {
    int m_module;
};

struct ExchangeClass {
    char m_pad0[56];
    void (*m_request)();
};

struct Exchange {
    struct ExchangeClass *m_class;
};

struct Book {
    char m_pad0[20];
    char m_answers[4];
    char m_pad18[344];
    char m_listener[4];
    char m_pad174[980];
    struct Exchange *m_exchange;
    char m_pad54c[36];
    char m_requests[4];
};

struct Lists {
    char m_pad0[500];
    char m_shortEntries[20];
    char m_entries[4];
    char m_pad20c[368];
    char m_shortView[4];
    char m_pad380[380];
    char m_view[4];
};

struct Kind {
    int m_kind;
};

extern char traceDelete[] __asm__("d_09cff3cc");
extern char textDone[] __asm__("d_09680f84");
extern char textDeleted[] __asm__("s_09680f90");
extern char textFailed[] __asm__("s_09680f88");

void *allocate(int size) __asm__("FUN_0807e738");
void constructExchange(void *exchange, char *listener, const int *kind) __asm__("FUN_08886d8c");
void constructRequest(void *request, struct Book *book, int kind) __asm__("FUN_0887a22c");
int queueRequest(char *requests, void *request) __asm__("FUN_08883278");
void traceEnter(struct Trace *trace, void *module) __asm__("FUN_08079758");
void traceLeave(struct Trace *trace) __asm__("FUN_0807970c");
void traceLog(struct Trace *trace, const char *format, ...) __asm__("FUN_08079ddc");
void answerDelete(char *answers, const int *isDone) __asm__("FUN_091244e0");
void finishRequest(char *requests) __asm__("FUN_08883070");
int readEntry(void *self, int index, void *entry) __asm__("FUN_0887e67c");
int readEntryRange(void *self, int index, void *entry, void *last) __asm__("FUN_0887e5bc");
int clearEntries(char *entries) __asm__("FUN_0887d848");
void clearView(char *view) __asm__("FUN_0887fc28");
int refreshView(struct Lists *lists) __asm__("FUN_0887ea98");
void clearShortView(char *view) __asm__("FUN_08880728");
int refreshShortView(struct Lists *lists) __asm__("FUN_0887ea0c");

void requestExchange(struct Book *book, int first, int second) __asm__("FUN_0887b408");
int requestEntries(struct Book *book, const struct Kind *kind) __asm__("FUN_0887b6c4");
void onCustomerDataDeleted(struct Book *book, int error) __asm__("FUN_0887c050");
int readAnswer(void *self, const struct Kind *answer, int index, void *entry) __asm__("FUN_0887e708");
int resetEntries(struct Lists *lists) __asm__("FUN_0887fc64");
int resetShortEntries(struct Lists *lists) __asm__("FUN_08880768");

void requestExchange(struct Book *book, int first, int second)
{
    int kind;
    if (!book->m_exchange) {
        void *exchange;
        kind = 2;
        exchange = allocate(224);
        if (exchange)
            constructExchange(exchange, book->m_listener, &kind);
        book->m_exchange = exchange;
    }
    book->m_exchange->m_class->m_request(book->m_exchange, first, second);
}

int requestEntries(struct Book *book, const struct Kind *kind)
{
    void *request = allocate(16);
    if (request)
        constructRequest(request, book, kind->m_kind);
    return queueRequest(book->m_requests, request);
}

void onCustomerDataDeleted(struct Book *book, int error)
{
    struct Trace trace;
    int isDone;
    traceEnter(&trace, traceDelete);
    traceLog(&trace, textDeleted, error ? textDone : textFailed);
    isDone = error != 1;
    answerDelete(book->m_answers, &isDone);
    finishRequest(book->m_requests);
    traceLeave(&trace);
}

int readAnswer(void *self, const struct Kind *answer, int index, void *entry)
{
    if (answer->m_kind == 1)
        return readEntry(self, index, entry);
    if (answer->m_kind == 2)
        return readEntryRange(self, index, entry, entry);
    return answer->m_kind;
}

int resetEntries(struct Lists *lists)
{
    clearEntries(lists->m_entries);
    clearView(lists->m_view);
    return refreshView(lists);
}

int resetShortEntries(struct Lists *lists)
{
    clearEntries(lists->m_shortEntries);
    clearShortView(lists->m_shortView);
    return refreshShortView(lists);
}
