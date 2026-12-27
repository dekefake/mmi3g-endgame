#include "scp.h"
#include "configsvc_calls.h"

int sConfigSvc_LoadFile(void *arg, void *msg);
int sConfigSvc_StoreFile(void *arg, void *msg);
int sConfigSvc_GetValueString(void *arg, void *msg);
int sConfigSvc_SetValue(void *arg, void *msg);
int sConfigSvc_GetPrefixList(void *arg, void *msg);
int sConfigSvc_GetKeyList(void *arg, void *msg);
int sConfigSvc_DeleteKey(void *arg, void *msg);
int sConfigSvc_FreeKey(void *arg, void *msg);

ConfigSvcCall configSvcCalls[] __attribute__((visibility("hidden"))) = {
    {
        "Config_LoadFile",
        "config_file:STRING, module_prefix:STRING",
        "config_error:[   CONFIG_ERROR_NONE,   CONFIG_ERROR_DEFAULT,   CONFIG_ERROR_OPEN_FILE,"
        "   CONFIG_ERROR_READ_FILE,   CONFIG_ERROR_WRITE_FILE,   CONFIG_ERROR_CLOSE_FILE,"
        "   CONFIG_ERROR_NOT_FOUND ]",
        sConfigSvc_LoadFile
    },
    {
        "Config_StoreFile",
        "config_file:STRING, module_prefix:STRING, key_name:STRING",
        "config_error:[   CONFIG_ERROR_NONE,   CONFIG_ERROR_DEFAULT,   CONFIG_ERROR_OPEN_FILE,"
        "   CONFIG_ERROR_READ_FILE,   CONFIG_ERROR_WRITE_FILE,   CONFIG_ERROR_CLOSE_FILE,"
        "   CONFIG_ERROR_NOT_FOUND ]",
        sConfigSvc_StoreFile
    },
    {
        "Config_GetValueString",
        "module_prefix:STRING, key_name:STRING",
        "key_value:STRING,  config_error:[   CONFIG_ERROR_NONE,   CONFIG_ERROR_DEFAULT,"
        "   CONFIG_ERROR_OPEN_FILE,   CONFIG_ERROR_READ_FILE,   CONFIG_ERROR_WRITE_FILE,"
        "   CONFIG_ERROR_CLOSE_FILE,   CONFIG_ERROR_NOT_FOUND ]",
        sConfigSvc_GetValueString
    },
    {
        "Config_SetValueString",
        "module_prefix:STRING, key_name:STRING, key_value:STRING",
        "config_error:[   CONFIG_ERROR_NONE,   CONFIG_ERROR_DEFAULT,   CONFIG_ERROR_OPEN_FILE,"
        "   CONFIG_ERROR_READ_FILE,   CONFIG_ERROR_WRITE_FILE,   CONFIG_ERROR_CLOSE_FILE,"
        "   CONFIG_ERROR_NOT_FOUND ]",
        sConfigSvc_SetValue
    },
    {
        "Config_GetPrefixList",
        "",
        "module_prefix_list:LIST(1) OF STRING,  config_error:[   CONFIG_ERROR_NONE,"
        "   CONFIG_ERROR_DEFAULT,   CONFIG_ERROR_OPEN_FILE,   CONFIG_ERROR_READ_FILE,"
        "   CONFIG_ERROR_WRITE_FILE,   CONFIG_ERROR_CLOSE_FILE,   CONFIG_ERROR_NOT_FOUND ]",
        sConfigSvc_GetPrefixList
    },
    {
        "Config_GetKeyList",
        "module_prefix:STRING",
        "key_name_list:LIST(1) OF STRING,  config_error:[   CONFIG_ERROR_NONE,"
        "   CONFIG_ERROR_DEFAULT,   CONFIG_ERROR_OPEN_FILE,   CONFIG_ERROR_READ_FILE,"
        "   CONFIG_ERROR_WRITE_FILE,   CONFIG_ERROR_CLOSE_FILE,   CONFIG_ERROR_NOT_FOUND ]",
        sConfigSvc_GetKeyList
    },
    {
        "Config_DeleteKey",
        "module_prefix:STRING, key_name:STRING",
        "config_error:[   CONFIG_ERROR_NONE,   CONFIG_ERROR_DEFAULT,   CONFIG_ERROR_OPEN_FILE,"
        "   CONFIG_ERROR_READ_FILE,   CONFIG_ERROR_WRITE_FILE,   CONFIG_ERROR_CLOSE_FILE,"
        "   CONFIG_ERROR_NOT_FOUND ]",
        sConfigSvc_DeleteKey
    },
    {
        "Config_FreeKey",
        "module_prefix:STRING, key_name:STRING",
        "config_error:[   CONFIG_ERROR_NONE,   CONFIG_ERROR_DEFAULT,   CONFIG_ERROR_OPEN_FILE,"
        "   CONFIG_ERROR_READ_FILE,   CONFIG_ERROR_WRITE_FILE,   CONFIG_ERROR_CLOSE_FILE,"
        "   CONFIG_ERROR_NOT_FOUND ]",
        sConfigSvc_FreeKey
    },
    { NULL, NULL, NULL, NULL }
};
