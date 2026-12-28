/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "atgrammar.h"

extern const struct ATNode storage_param5;

const char *const storage_lit10Text = ")";

const struct ATNode storage_lit10 = { 0, 0, &storage_lit10Text };

const char *const storage_skip9Text = " ";

const struct ATNode storage_skip9 = { 4, &storage_param5, &storage_skip9Text };

const char *const storage_lit8Text = "+";

const struct ATNode storage_lit8 = { 0, &storage_skip9, &storage_lit8Text };

const struct ATNode *const storage_opt7Alts[1] = { &storage_lit8 };

const struct ATNode storage_opt7 = { 1, &storage_lit10, storage_opt7Alts };

const char *const storage_skip6Text = " ";

const struct ATNode storage_skip6 = { 4, &storage_opt7, &storage_skip6Text };

const struct ATParam storage_param5Type = { 2, "ABCDEFGHIJKLMNOPQRSTUVWXYZ_01234567890" };

const struct ATNode storage_param5 = { 2, &storage_skip6, &storage_param5Type };

const char *const storage_skip4Text = " ";

const struct ATNode storage_skip4 = { 4, &storage_param5, &storage_skip4Text };

const char *const storage_lit3Text = "(";

const struct ATNode storage_lit3 = { 0, &storage_skip4, &storage_lit3Text };

const char *const storage_skip2Text = " ";

const struct ATNode storage_skip2 = { 4, &storage_lit3, &storage_skip2Text };

const struct ATParam storage_param1Type = { 2, "ABCDEFGHIJKLMNOPQRSTUVWXYZ_01234567890" };

const struct ATNode storage_param1 = { 2, &storage_skip2, &storage_param1Type };

const struct ATCmd storageCreateCmd = { 1, "", &storage_param1 };

const struct ATCmd *storageCmdList[2] = {
    &storageCreateCmd, 0
};

const struct ATCmdSet storageCmds __asm__("d_0824b4e0") = { storageCmdList, 128, 1 };
