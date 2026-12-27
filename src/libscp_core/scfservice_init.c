#include "scp.h"

typedef struct ScfCfg {
    const char *name;
} ScfCfg;

typedef struct SCFService {
    void *disp;
    ScfCfg *cfg;
    void *files;
    int stringListSize;
    int errorStrictness;
} SCFService;

typedef struct ScfCallback {
    const char *name;
    const char *params;
    const char *results;
    int (*cb)(void *arg, void *msg);
} ScfCallback;

int sSCFService_LoadFileCallback(void *arg, void *msg);
int sSCFService_UnloadFileCallback(void *arg, void *msg);
int sSCFService_StoreFileCallback(void *arg, void *msg);
int sSCFService_DeleteFileCallback(void *arg, void *msg);
int sSCFService_CreateTEFFileCallback(void *arg, void *msg);
int sSCFService_DeleteTEFFileCallback(void *arg, void *msg);
int sSCFService_GetHeaderInfoCallback(void *arg, void *msg);
int sSCFService_SetHeaderInfoCallback(void *arg, void *msg);
int sSCFService_GetColumnNamesCallback(void *arg, void *msg);
int sSCFService_GetColumnDefinitionCallback(void *arg, void *msg);
int sSCFService_SetColumnDefinitionCallback(void *arg, void *msg);
int sSCFService_GetKeyNamesCallback(void *arg, void *msg);
int sSCFService_GetKeyInfoCallback(void *arg, void *msg);
int sSCFService_SetKeyInfoCallback(void *arg, void *msg);
int sSCFService_GetSeparatorCallback(void *arg, void *msg);
int sSCFService_SetSeparatorCallback(void *arg, void *msg);
int sSCFService_GetDataCallback(void *arg, void *msg);
int sSCFService_SetDataCallback(void *arg, void *msg);
int sSCFService_SearchDataCallback(void *arg, void *msg);
int sSCFService_AddDataLineCallback(void *arg, void *msg);
int sSCFService_DeleteDataLineCallback(void *arg, void *msg);
int sSCFService_GetLineCountCallback(void *arg, void *msg);
int sSCFService_GetPhonemeTagCallback(void *arg, void *msg);

const ScfCallback scfCallbacks[] __attribute__((visibility("hidden"))) = {
    {
        "SCFService_LoadFile",
        "file_name:STRING, column_names:LIST OF STRING",
        "load_file_error:[SCF_SERVICE_TIMEOUT, SCF_SERVICE_OK,              SCF_SERVICE_ERROR,"
        " SCF_SERVICE_INVALID_FILE,              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE,"
        " SCF_SERVICE_NO_PHONETICS]",
        sSCFService_LoadFileCallback
    },
    {
        "SCFService_UnloadFile",
        "file_name:STRING",
        "unload_file_error:[SCF_SERVICE_TIMEOUT, SCF_SERVICE_OK,              SCF_SERVICE_ERROR,"
        " SCF_SERVICE_INVALID_FILE,              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE,"
        " SCF_SERVICE_NO_PHONETICS]",
        sSCFService_UnloadFileCallback
    },
    {
        "SCFService_StoreFile",
        "file_name:STRING, new_file_name:STRING, column_names:LIST OF STRING",
        "store_file_error:[SCF_SERVICE_TIMEOUT, SCF_SERVICE_OK,              SCF_SERVICE_ERROR,"
        " SCF_SERVICE_INVALID_FILE,              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE,"
        " SCF_SERVICE_NO_PHONETICS]",
        sSCFService_StoreFileCallback
    },
    {
        "SCFService_DeleteFile",
        "file_name:STRING",
        "delete_file_error:[SCF_SERVICE_TIMEOUT, SCF_SERVICE_OK,              SCF_SERVICE_ERROR,"
        " SCF_SERVICE_INVALID_FILE,              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE,"
        " SCF_SERVICE_NO_PHONETICS]",
        sSCFService_DeleteFileCallback
    },
    {
        "SCFService_CreateTEFFile",
        "file_name:STRING, tef_file_name:STRING, id_column:STRING, ortho_column:STRING,"
        " pho_column:STRING",
        "create_tef_file_error:[SCF_SERVICE_TIMEOUT, SCF_SERVICE_OK,              SCF_SERVICE_ERROR,"
        " SCF_SERVICE_INVALID_FILE,              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE,"
        " SCF_SERVICE_NO_PHONETICS]",
        sSCFService_CreateTEFFileCallback
    },
    {
        "SCFService_DeleteTEFFile",
        "file_name:STRING",
        "delete_tef_file_error:[SCF_SERVICE_TIMEOUT, SCF_SERVICE_OK,              SCF_SERVICE_ERROR,"
        " SCF_SERVICE_INVALID_FILE,              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE,"
        " SCF_SERVICE_NO_PHONETICS]",
        sSCFService_DeleteTEFFileCallback
    },
    {
        "SCFService_GetHeaderInfo",
        "file_name:STRING",
        "header_name:STRING, header_version_major:INT, header_version_minor:INT,"
        "              charset:STRING, language_code:STRING, territory_code: STRING,"
        "              get_header_info_error:[SCF_SERVICE_TIMEOUT, SCF_SERVICE_OK,"
        "              SCF_SERVICE_ERROR, SCF_SERVICE_INVALID_FILE,"
        "              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE, SCF_SERVICE_NO_PHONETICS]",
        sSCFService_GetHeaderInfoCallback
    },
    {
        "SCFService_SetHeaderInfo",
        "file_name:STRING, header_name:STRING, header_version_major:INT,"
        "              header_version_minor:INT, charset:STRING, language_code:STRING,"
        "              territory_code: STRING",
        "set_header_info_error:[SCF_SERVICE_TIMEOUT, SCF_SERVICE_OK,              SCF_SERVICE_ERROR,"
        " SCF_SERVICE_INVALID_FILE,              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE,"
        " SCF_SERVICE_NO_PHONETICS]",
        sSCFService_SetHeaderInfoCallback
    },
    {
        "SCFService_GetColumnNames",
        "file_name:STRING",
        "column_names:LIST OF STRING,              get_column_names_error:[SCF_SERVICE_TIMEOUT,"
        " SCF_SERVICE_OK,              SCF_SERVICE_ERROR, SCF_SERVICE_INVALID_FILE,"
        "              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE, SCF_SERVICE_NO_PHONETICS]",
        sSCFService_GetColumnNamesCallback
    },
    {
        "SCFService_GetColumnDefinition",
        "file_name:STRING, column_name:STRING",
        "index:INT, flag:INT,              get_column_definition_error:[SCF_SERVICE_TIMEOUT,"
        " SCF_SERVICE_OK,              SCF_SERVICE_ERROR, SCF_SERVICE_INVALID_FILE,"
        "              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE, SCF_SERVICE_NO_PHONETICS]",
        sSCFService_GetColumnDefinitionCallback
    },
    {
        "SCFService_SetColumnNames",
        "file_name:STRING, index:INT, column_name:STRING, flag:INT",
        "set_column_definition_error:[SCF_SERVICE_TIMEOUT, SCF_SERVICE_OK,"
        "              SCF_SERVICE_ERROR, SCF_SERVICE_INVALID_FILE,"
        "              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE, SCF_SERVICE_NO_PHONETICS]",
        sSCFService_SetColumnDefinitionCallback
    },
    {
        "SCFService_GetKeyNames",
        "file_name:STRING",
        "key_names:LIST OF STRING,              get_key_names_error:[SCF_SERVICE_TIMEOUT,"
        " SCF_SERVICE_OK,              SCF_SERVICE_ERROR, SCF_SERVICE_INVALID_FILE,"
        "              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE, SCF_SERVICE_NO_PHONETICS]",
        sSCFService_GetKeyNamesCallback
    },
    {
        "SCFService_GetKeyInfo",
        "file_name:STRING, key_name:STRING",
        "key_info:STRING,              get_key_info_error:[SCF_SERVICE_TIMEOUT, SCF_SERVICE_OK,"
        "              SCF_SERVICE_ERROR, SCF_SERVICE_INVALID_FILE,"
        "              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE, SCF_SERVICE_NO_PHONETICS]",
        sSCFService_GetKeyInfoCallback
    },
    {
        "SCFService_SetKeyInfo",
        "file_name:STRING, key_name:STRING, key_info:STRING",
        "set_key_info_error:[SCF_SERVICE_TIMEOUT, SCF_SERVICE_OK,              SCF_SERVICE_ERROR,"
        " SCF_SERVICE_INVALID_FILE,              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE,"
        " SCF_SERVICE_NO_PHONETICS]",
        sSCFService_SetKeyInfoCallback
    },
    {
        "SCFService_GetSeparator",
        "file_name:STRING",
        "separator:STRING,              get_separator_error:[SCF_SERVICE_TIMEOUT, SCF_SERVICE_OK,"
        "              SCF_SERVICE_ERROR, SCF_SERVICE_INVALID_FILE,"
        "              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE, SCF_SERVICE_NO_PHONETICS]",
        sSCFService_GetSeparatorCallback
    },
    {
        "SCFService_SetSeparator",
        "file_name:STRING, separator:STRING",
        "set_separator_error:[SCF_SERVICE_TIMEOUT, SCF_SERVICE_OK,              SCF_SERVICE_ERROR,"
        " SCF_SERVICE_INVALID_FILE,              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE,"
        " SCF_SERVICE_NO_PHONETICS]",
        sSCFService_SetSeparatorCallback
    },
    {
        "SCFService_GetData",
        "file_name:STRING, line_number:INT, line_count:INT, column_name:STRING",
        "data:LIST OF STRING,              get_data_error:[SCF_SERVICE_TIMEOUT, SCF_SERVICE_OK,"
        "              SCF_SERVICE_ERROR, SCF_SERVICE_INVALID_FILE,"
        "              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE, SCF_SERVICE_NO_PHONETICS]",
        sSCFService_GetDataCallback
    },
    {
        "SCFService_SetData",
        "file_name:STRING, line_number:INT, column_name:STRING, data:STRING",
        "set_data_error:[SCF_SERVICE_TIMEOUT, SCF_SERVICE_OK,              SCF_SERVICE_ERROR,"
        " SCF_SERVICE_INVALID_FILE,              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE,"
        " SCF_SERVICE_NO_PHONETICS]",
        sSCFService_SetDataCallback
    },
    {
        "SCFService_SearchData",
        "file_name:STRING, column_name:STRING, data:STRING",
        "line_number:INT,              search_data_error:[SCF_SERVICE_TIMEOUT, SCF_SERVICE_OK,"
        "              SCF_SERVICE_ERROR, SCF_SERVICE_INVALID_FILE,"
        "              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE, SCF_SERVICE_NO_PHONETICS]",
        sSCFService_SearchDataCallback
    },
    {
        "SCFService_AddDataLine",
        "file_name:STRING, line_number:INT, column_name:STRING, data:LIST OF STRING",
        "add_data_line_error:[SCF_SERVICE_TIMEOUT, SCF_SERVICE_OK, SCF_SERVICE_ERROR,"
        "              SCF_SERVICE_INVALID_FILE, SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE,"
        " SCF_SERVICE_NO_PHONETICS]",
        sSCFService_AddDataLineCallback
    },
    {
        "SCFService_DeleteDataLine",
        "file_name:STRING, line_number:INT",
        "delete_data_line_error:[SCF_SERVICE_TIMEOUT, SCF_SERVICE_OK,              SCF_SERVICE_ERROR,"
        " SCF_SERVICE_INVALID_FILE,              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE,"
        " SCF_SERVICE_NO_PHONETICS]",
        sSCFService_DeleteDataLineCallback
    },
    {
        "SCFService_GetLineCount",
        "file_name:STRING",
        "line_count:INT,              get_line_count_error:[SCF_SERVICE_TIMEOUT, SCF_SERVICE_OK,"
        "              SCF_SERVICE_ERROR, SCF_SERVICE_INVALID_FILE,"
        "              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE, SCF_SERVICE_NO_PHONETICS]",
        sSCFService_GetLineCountCallback
    },
    {
        "SCFService_GetPhonemeTag",
        "file_name:STRING, line_number:INT, ortho_column_name: STRING,"
        "              pho_column_name:STRING, pho_alphabet:[true, false]",
        "phoneme_tag:STRING,              get_phoneme_tag_error:[SCF_SERVICE_TIMEOUT, SCF_SERVICE_OK,"
        "              SCF_SERVICE_ERROR, SCF_SERVICE_INVALID_FILE,"
        "              SCF_SERVICE_INVALID_VALUE, SCF_SERVICE_MORE, SCF_SERVICE_NO_PHONETICS ]",
        sSCFService_GetPhonemeTagCallback
    },
    { NULL, NULL, NULL, NULL }
};

int CDispatcher_SendError2Router(void *d, const char *text);
int CDispatcher_AddCtrlMsgListener(void *d, const char *name, int type, void *cb, void *arg);
int CDispatcher_AddCallMsgListener(void *d, const char *name, const char *call, const char *params,
                                   const char *results, void *cb, void *arg);
int ConfigMgr_GetValueIntegerElemDef(void *c, const char *section, const char *key, int index, int min, int max,
                                     int def, int *out);
int StarRec_LL_init(void *ll);
int sSCFService_CtrlResetCallback(void *arg) __attribute__((visibility("hidden")));

static __inline__ int sSCFService_CheckDefValues(SCFService *s, void *config)
{
    int ret = 0;

    if (s == NULL || (config == NULL) != 0) {
        CDispatcher_SendError2Router(s->disp, "sSCFService_CheckDefValues(): invalid parameter.");
        ret = 1;
    } else if (ConfigMgr_GetValueIntegerElemDef(config, s->cfg->name, "StringListSize", 0, 1, 1000, 30,
                                                &s->stringListSize) != 0) {
        CDispatcher_SendError2Router(s->disp, "sSCFService_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef("
                                              "stringListSize) failed.");
        ret = 1;
    } else if (ConfigMgr_GetValueIntegerElemDef(config, s->cfg->name, "SetSCFErrorStrictness", 0, 0, 1, 0,
                                                &s->errorStrictness) != 0) {
        CDispatcher_SendError2Router(s->disp, "sSCFService_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef("
                                              "errorStrictness) failed.");
        ret = 1;
    }
    return ret;
}

static __inline__ int sSCFService_RegisterCallbacks(SCFService *s)
{
    int ret = 0;
    const ScfCallback *e;

    if (CDispatcher_AddCtrlMsgListener(s->disp, s->cfg->name, 12, sSCFService_CtrlResetCallback, s) != 0) {
        CDispatcher_SendError2Router(s->disp, "sSCFService_RegisterCallbacks(): CDispatcher_AddCtrlMsgListener() "
                                              "failed.");
        ret = 1;
    } else {
        for (e = scfCallbacks; e->name != NULL && ret == 0; e++) {
            if (CDispatcher_AddCallMsgListener(s->disp, s->cfg->name, e->name, e->params, e->results, e->cb, s) != 0) {
                CDispatcher_SendError2Router(s->disp, "sSCFService_RegisterCallbacks(): "
                                                      "CDispatcher_AddCallMsgListener() failed.");
                ret = 1;
            }
        }
    }
    return ret;
}

int SCFService_Init(SCFService **out, void *disp, void *config, ScfCfg *cfg)
{
    int ret = 0;
    SCFService *s;

    if (out == NULL || disp == NULL || config == NULL || cfg == NULL) {
        ret = 1;
    } else {
        s = internStarRec_PAL_calloc(1, sizeof(SCFService));
        if (s == NULL) {
            CDispatcher_SendError2Router(disp, "SCFService_Init(): no memory available.");
            ret = 1;
        } else {
            s->disp = disp;
            s->cfg = cfg;
            s->files = NULL;
            if (sSCFService_CheckDefValues(s, config) != 0) {
                CDispatcher_SendError2Router(disp, "SCFService_Init(): sSCFService_CheckDefValues() failed.");
                internStarRec_PAL_free(s);
                ret = 1;
            }
            if (sSCFService_RegisterCallbacks(s) != 0) {
                CDispatcher_SendError2Router(disp, "SCFService_Init(): sSCFService_RegisterCallbacks() failed.");
                internStarRec_PAL_free(s);
                ret = 1;
            } else if (StarRec_LL_init(&s->files) != 0) {
                CDispatcher_SendError2Router(disp, "SCFService_Init(): StarRec_LL_init() failed.");
                internStarRec_PAL_free(s);
                ret = 1;
            } else {
                *out = s;
            }
        }
    }
    return ret;
}
