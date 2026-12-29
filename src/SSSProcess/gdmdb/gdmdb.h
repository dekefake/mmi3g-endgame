#ifndef GDMDB_H
#define GDMDB_H

struct GdmName {
    const char *name;
    int value;
};

struct GdmList {
    const char *name;
    int n;
    int used;
    struct GdmName **items;
};

struct GdmStrList {
    const char *name;
    int n;
    int used;
    const char **items;
};

struct GdmVar {
    const char *name;
    int type;
    int n_values;
    int n_enums;
    const char **enums;
    int entry;
};

struct GdmCall {
    const char *name;
    int n_fields;
    int fields_used;
    struct GdmName **fields;
    int n_params;
    int params_used;
    struct GdmName **params;
    int timeout;
};

struct GdmVersionEntry {
    const char *name;
    const char *version;
    unsigned char v[3];
};

struct GdmDb {
    void *strings;
    void *mem;
    int calls_used;
    int n_calls;
    struct GdmCall **calls;
    int f20;
    int abortCall;
    int f28;
    int debugCall;
    int events_used;
    int n_events;
    const char **events;
    int vars_used;
    int n_vars;
    struct GdmVar **vars;
    int addrs_used;
    int n_addrs;
    struct GdmList **addrs;
    int names_used;
    int n_names;
    struct GdmList **names;
    int cmds_used;
    int n_cmds;
    struct GdmStrList **cmds;
    int ids_used;
    int n_ids;
    struct GdmName **ids;
    int enums_used;
    int n_enums;
    struct GdmName **enums;
    int f120[2];
    void *f128;
    int dialogs_used;
    int n_dialogs;
    struct GdmVersionEntry **dialogs;
    int grammars_used;
    int n_grammars;
    struct GdmVersionEntry **grammars;
    char version[6];
    char f162;
    char f163;
    char f164;
    char f165;
    char f166;
    char f167;
    char f168;
    char f169[3];
    char f172;
    char f173;
    char f174[6];
    unsigned char guid[16];
    char guidname[36];
    int hasGrammar;
    int separate;
};

int StarRec_PAL_strcmp(const char *a, const char *b);
int StarRec_BStrFindBlock(void *bs, int tag, int *size);
int StarRec_BStrBlockSetPos(void *bs, int pos);
int StarRec_BStrReadInt32(void *bs, int *value);
int StarRec_BStrReadChar(void *bs, char *value);
void *mempool_calloc(void *pool);
const char *stringpool_add(void *pool, const char *s);

int GdmDb_OpenMem(void **out, void *buf, unsigned int size) __asm__("FUN_08052bdc");
int GdmDb_OpenBStr(void **out, void *io, int a, int version) __asm__("FUN_08052c58");
int GdmDb_Free(struct GdmDb **pdb) __asm__("FUN_08052d1c");
int GdmDb_OpenFile(struct GdmDb **out, const char *path) __asm__("FUN_08052f5c");
void GdmDb_CloseAll(struct GdmDb **db, void **dict, void **data, void **dictio, void **dataio) __asm__("FUN_08053098");
int GdmDb_OpenBuffers(struct GdmDb **out, void *dictbuf, void *databuf, unsigned int dictlen, unsigned int datalen)
    __asm__("FUN_08053134");
int GdmDb_FindCall(struct GdmDb *db, const char *name) __asm__("FUN_080533a4");
int GdmDb_LoadTimeouts(struct GdmDb *db, const char *path, int timeout) __asm__("FUN_08053400");
const char *GdmDb_GetCommandName(struct GdmDb *db, int id) __asm__("FUN_080535d0");
int GdmDb_GetSlot(struct GdmDb *db, int id) __asm__("FUN_08053606");
int GdmDb_GetF20(struct GdmDb *db) __asm__("FUN_0805363c");
int GdmDb_GetAbortCall(struct GdmDb *db) __asm__("FUN_08053652");
int GdmDb_GetF28(struct GdmDb *db) __asm__("FUN_08053668");
int GdmDb_GetDebugCall(struct GdmDb *db) __asm__("FUN_0805367e");
int GdmDb_GetFieldCount(struct GdmDb *db, int id) __asm__("FUN_08053694");
int GdmDb_GetParamCount(struct GdmDb *db, int id) __asm__("FUN_080536ca");
int GdmDb_GetFieldEntry(struct GdmDb *db, int id, int i) __asm__("FUN_08053700");
const char *GdmDb_GetFieldName(struct GdmDb *db, int id, int i) __asm__("FUN_0805375a");
int GdmDb_GetParamEntry(struct GdmDb *db, int id, int i) __asm__("FUN_080537b4");
const char *GdmDb_GetParamName(struct GdmDb *db, int id, int i) __asm__("FUN_0805380e");
int GdmDict_FindEnum(struct GdmDb *db, int id, const char *name) __asm__("FUN_08053868");
const char *GdmDict_GetEnumName(struct GdmDb *db, int id, int i) __asm__("FUN_080538f4");
int GdmDict_GetType(struct GdmDb *db, int id) __asm__("FUN_08053944");
const char *GdmDb_GetTextConcept(struct GdmDb *db, int id) __asm__("FUN_0805397a");
const char *GdmDb_GetTextParam(struct GdmDb *db, int id, int i) __asm__("FUN_080539b2");
const char *GdmDb_GetSpeechConcept(struct GdmDb *db, int id) __asm__("FUN_08053a0e");
const char *GdmDb_GetSpeechParam(struct GdmDb *db, int id, int i) __asm__("FUN_08053a46");
int GdmDict_FindVar(struct GdmDb *db, const char *name) __asm__("FUN_08053aa4");
int GdmDict_GetEntry(struct GdmDb *db, int id) __asm__("FUN_08053b08");
const char *GdmDb_GetGrammarName(struct GdmDb *db, int id) __asm__("FUN_08053b46");
const char *GdmDb_GetRuleName(struct GdmDb *db, int id, int i) __asm__("FUN_08053b7e");
int GdmDb_FindEvent(struct GdmDb *db, const char *name) __asm__("FUN_08053bd0");
const char *GdmDb_GetEnumName(struct GdmDb *db, int value) __asm__("FUN_08053c30");
int GdmDb_GetEnumValue(struct GdmDb *db, const char *name) __asm__("FUN_08053c80");
int GdmDb_GetId(struct GdmDb *db, const char *name, int *id) __asm__("FUN_08053d00");
unsigned int GdmDb_GetNumCpd(struct GdmDb *db) __asm__("FUN_08053d8c");
struct GdmVersionEntry **GdmDb_GetCpd(struct GdmDb *db) __asm__("FUN_08053da4");
unsigned int GdmDb_GetNumGrd(struct GdmDb *db) __asm__("FUN_08053dbc");
struct GdmVersionEntry **GdmDb_GetGrd(struct GdmDb *db) __asm__("FUN_08053dd4");
const char *GdmDb_GetInfo(struct GdmDb *db) __asm__("FUN_08053dec");
const char *GdmDb_GetGuid(struct GdmDb *db) __asm__("FUN_08053e06");
int GdmDb_HasGrammar(struct GdmDb *db) __asm__("FUN_08053e20");
int GdmDb_HexDigit(unsigned char value, char *out) __asm__("FUN_080e4dc4");
const char *GdmDb_ReadString(void *strings, void *bs) __asm__("FUN_080e4df8");
int GdmDb_ReadVersion(struct GdmDb *db, void *bs) __asm__("FUN_080e4fc4");
int GdmDb_ReadConfig(struct GdmDb *db, void *bs) __asm__("FUN_080e51cc");
int GdmDb_ReadTypes(struct GdmDb *db, void *bs) __asm__("FUN_080e529c");
int GdmDb_ReadEvents(struct GdmDb *db, void *bs) __asm__("FUN_080e5484");
int GdmDb_ReadGrammar(struct GdmDb *db, void *bs) __asm__("FUN_080e5580");
int GdmDb_ReadComponents(struct GdmDb *db, void *bs) __asm__("FUN_080e5888");
int GdmDb_ReadCallTable(struct GdmDb *db, void *bs) __asm__("FUN_080e5abc");
int GdmDb_ReadCalls(struct GdmDb *db, void *bs) __asm__("FUN_080e5d38");
int GdmDb_ReadDialogs(struct GdmDb *db, void *bs) __asm__("FUN_080e5d58");
int GdmDb_CheckVersion(struct GdmDb *db, void *bs) __asm__("FUN_080e5f54");
int OTD_LoadConceptArray(void *bs, void **out, int tag) __asm__("FUN_080e6054");
int GdmDb_Reserve(void **items, int *n, int index, unsigned int size) __asm__("FUN_080e4e6c");
struct GdmName *GdmDb_AddItem(struct GdmDb *db, struct GdmList *list, const char *name, int value)
    __asm__("FUN_080e4f14");

#endif
