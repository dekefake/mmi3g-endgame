/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Token;
struct Source;
struct Script;
struct JsHost;

struct Token {
    int m_type;
    char m_pad4[4];
    int m_value;
};

struct Source {
    char m_pad0[24];
    int m_position;
    struct Script *m_script;
};

struct Script {
    struct JsHost *m_host;
};

struct JsHost {
    int m_f0;
    char m_pad4[184];
};

struct JsHostTail {
    int m_text;
    char m_pad4[4];
    int m_error;
};

struct Parser {
    void *m_context;
    struct Source *m_source;
    char m_reader[1];
    char m_pad9[15];
    int m_count;
    int m_last;
    struct Token *m_token;
    char m_pad24[4];
    int m_mode;
};

int scriptHasError(struct Script *script) __asm__("FUN_08be1040");
int arrayOpen(void *array, int index, void *reader) __asm__("FUN_08a6b1f8");
struct Token *parserPeek(struct Parser *parser) __asm__("FUN_08bd9864");
int parserFail(struct Parser *parser, int type, struct Token *token) __asm__("FUN_08bd95cc");
int nodeAppend(int node, int value) __asm__("FUN_08bd3224");
int parserOutOfMemory(struct Parser *parser) __asm__("FUN_08bd954c");
int parserReadExpression(struct Parser *parser, int mode) __asm__("FUN_08bdb75c");
int parserMissing(struct Parser *parser) __asm__("FUN_08bd9748");

int parserOpen(struct Parser *parser, void *context, struct Source *source, int mode) __asm__("FUN_08bd9764");
int parserReadNames(struct Parser *parser, int list) __asm__("FUN_08bd98e8");
int parserExpect(struct Parser *parser, int type) __asm__("FUN_08bd99b8");
int parserReadRequired(struct Parser *parser, int mode) __asm__("FUN_08bdc324");

static inline void parserAdvance(struct Parser *parser)
{
    struct Source *source = parser->m_source;

    parser->m_token = 0;
    source->m_position++;
    parser->m_count--;
}

int parserOpen(struct Parser *parser, void *context, struct Source *source, int mode)
{
    parser->m_source = source;
    parser->m_mode = mode;
    if (scriptHasError(source->m_script))
        return 0;
    parser->m_token = 0;
    parser->m_context = context;
    parser->m_count = arrayOpen(parser->m_source, 0, parser->m_reader);
    parser->m_last = -1;
    return 1;
}

int parserReadNames(struct Parser *parser, int list)
{
    int isFound = 0;
    for (;;) {
        struct Token *token = parserPeek(parser);
        if (!token || token->m_type != 16) {
            if (!isFound)
                return 0;
            return parserFail(parser, 16, token);
        }
        isFound = nodeAppend(list, token->m_value);
        if (!isFound)
            return parserOutOfMemory(parser);
        parserAdvance(parser);
        token = parserPeek(parser);
        if (!token || token->m_type != 65)
            return 0;
        parserAdvance(parser);
    }
}

int parserExpect(struct Parser *parser, int type)
{
    struct Token *token = parserPeek(parser);
    if (!token || token->m_type != type) {
        parserFail(parser, type, token);
        return 0;
    }
    parserAdvance(parser);
    return 1;
}

int parserReadRequired(struct Parser *parser, int mode)
{
    int position = parser->m_source->m_position;
    if (parserReadExpression(parser, mode))
        return ((struct JsHostTail *)(parser->m_source->m_script->m_host + 1))->m_error;
    if (position != parser->m_source->m_position)
        return 0;
    return parserMissing(parser);
}
