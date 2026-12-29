/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Loader;
struct Options;
struct Target;
struct TargetData;
struct Section;
struct Output;

struct Loader {
    struct Options *m_options;
    char m_pad4[12];
    struct Target *m_target;
    void *m_node;
    char m_pad18[260];
    int m_flags;
};

struct Options {
    char m_pad0[120];
    int m_flags;
};

struct TargetData {
    char m_pad0[8];
    void *m_browser;
};

struct Target {
    struct TargetData *m_data;
};

struct Task {
    char m_pad0[4];
    struct Loader *m_loader;
    char m_pad8[12];
    struct Section *m_section;
};

struct Section {
    char m_pad0[24];
    int m_start;
    char m_pad1c[8];
    int m_flags;
    char m_pad28[48];
    int m_position;
    int m_count;
};

struct Numbers {
    char m_pad0[4];
    const char *m_text;
    int m_size;
    const char *m_start;
    int m_length;
};

struct Reader {
    char m_pad0[48];
    char *m_text;
    int m_size;
    int m_encoding;
    char m_pad3c[4];
    int m_flags;
    char m_pad44[4];
    struct Output *m_output;
    char m_pad4c[16];
    char *m_position;
};

struct Output {
    char m_pad0[4];
    char m_buffer[1];
};

extern char s_wildcard[] __asm__("d_0979539c");

int loaderStart(struct Loader *loader, const char *pattern, int size) __asm__("FUN_08c1c7dc");
int loaderFinish(struct Loader *loader) __asm__("FUN_08c1c860");
int nodeAddText(void *node, const char *text, int size, int mode) __asm__("FUN_08b154e4");
int browserPost(void *browser, int kind, void *data) __asm__("FUN_08a47e94");
void loaderNotify(struct Loader *loader) __asm__("FUN_08c1cbcc");
int urlIsInternal(const char *url, int size) __asm__("FUN_08c1c65c");
int parseSigned(const char *text, int size, const char **end, int *left, int base, int mode) __asm__("FUN_08a68f48");
void numbersTrim(struct Numbers *numbers) __asm__("FUN_08c21acc");
int characterRead(const char *text, int size, int encoding, int *code) __asm__("FUN_08c2152c");
int bufferPut(void *buffer, int code, int isRaw, int encoding) __asm__("FUN_08c21634");

int taskStart(struct Task *task) __asm__("FUN_08c1e8b0");
int taskFinish(struct Task *task) __asm__("FUN_08c1e8dc");
int taskAddText(struct Task *task, const char *text, int size, int mode) __asm__("FUN_08c1e900");
int taskPost(struct Task *task, void *data) __asm__("FUN_08c1e928");
int taskRewind(struct Task *task) __asm__("FUN_08c1ee48");
int loaderAllowsUrl(struct Task *task, const char *url, int size) __asm__("FUN_08c1f698");
int numbersNext(struct Numbers *numbers) __asm__("FUN_08c21b74");
int readerCopyCharacter(struct Reader *reader) __asm__("FUN_08c22b04");

int taskStart(struct Task *task)
{
    if (!loaderStart(task->m_loader, s_wildcard, -1))
        return 3;
    return 0;
}

int taskFinish(struct Task *task)
{
    if (!loaderFinish(task->m_loader))
        return 3;
    return 0;
}

int taskAddText(struct Task *task, const char *text, int size, int mode)
{
    if (nodeAddText(task->m_loader->m_node, text, size, mode) != -6)
        return 0;
    return 3;
}

int taskPost(struct Task *task, void *data)
{
    struct Loader *loader = task->m_loader;

    task->m_loader->m_flags |= 64;
    if (!browserPost(loader->m_target->m_data->m_browser, 10, data))
        return 3;
    loaderNotify(loader);
    return 0;
}

int taskRewind(struct Task *task)
{
    task->m_section->m_flags &= ~128;
    task->m_section->m_position = task->m_section->m_start;
    task->m_section->m_count = 0;
    return 1;
}

int loaderAllowsUrl(struct Task *task, const char *url, int size)
{
    if (urlIsInternal(url, size))
        return 1;
    return task->m_loader->m_options->m_flags & 1;
}

int numbersNext(struct Numbers *numbers)
{
    int value = parseSigned(numbers->m_start, numbers->m_length + numbers->m_size, &numbers->m_text, &numbers->m_size, 0, 0);

    numbersTrim(numbers);
    return value;
}

int readerCopyCharacter(struct Reader *reader)
{
    int code;
    int size = characterRead(reader->m_position, reader->m_text + reader->m_size - reader->m_position, reader->m_encoding, &code);
    if (size > 0 && bufferPut(reader->m_output->m_buffer, code, reader->m_flags & 2, reader->m_encoding)) {
        reader->m_position += size;
        return 1;
    }
    return 0;
}
