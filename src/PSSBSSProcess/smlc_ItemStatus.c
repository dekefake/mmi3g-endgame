/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "smlc.h"
#include "wbxml.h"

struct smlc_stCmd {
    char pad00[0x14];
    unsigned char type;
    char pad15[0x1c - 0x15];
    struct wbxml_in data;
};

struct smlc_stChal {
    char pad00[0x0c];
    struct wbxml_in format;
    char pad14[0x2c - 0x14];
    struct wbxml_in nonce;
    char pad34[0x3c - 0x34];
    struct wbxml_in type;
};

struct smlc_stItem {
    struct wbxml_arena a;
    char pad16[0x1c - sizeof(struct wbxml_arena)];
    struct wbxml_in cmdId;
    struct smlc_stChal *chal;
    struct wbxml_in cmd;
    struct wbxml_in data;
    char pad38[0x3c - 0x38];
    struct wbxml_in status;
    char pad44[0x48 - 0x44];
    struct wbxml_in uri;
};

struct smlc_cmdName {
    int id;
    const char *name;
};

void bt_memcpy(void *d, const void *s, int n) __asm__("FUN_081d5c38");
unsigned short bt_os_strlen(const char *s) __asm__("FUN_081d5cac");
void wbxml_StrSetUInt(struct wbxml_in *s, unsigned int v) __asm__("FUN_080da144");
int smlc_DispatchCmd(void *ctx, struct smlc_stCmd *c, unsigned short status) __asm__("FUN_080c6020");
void smlc_ItemFree(void *item) __asm__("FUN_080d91e8");

struct smlc_stItem *smlc_ItemStatus(struct smlc_stCmd *cmd, unsigned short status) __asm__("FUN_080d92d0");

const struct smlc_cmdName smlc_cmdNames[] __asm__("d_082e44cc") = {
    { 5920, "LocURI" },
    { 3872, "Data" },
    { 2848, "CmdID" },
    { 0x2720, "Source" },
    { 3104, "CmdRef" },
    { 7200, "MsgRef" },
    { 2592, "Cmd" },
    { 0x2920, "Status" },
    { 0x2e20, "Target" },
    { 0x1a20, "Meta" },
    { 0x2820, "SourceRef" },
    { 0x2f20, "TargetRef" },
    { 0x1420, "Item" },
    { 0x1b20, "MsgID" },
    { 0x2520, "SessionID" },
    { 11040, "SyncBody" },
    { 0x2c20, "SyncHdr" },
    { 0x2d20, "SyncML" },
    { 0x3120, "VerDTD" },
    { 0x3220, "VerProto" },
    { 4640, "Final" },
    { 0x2a20, "Sync" },
    { 1312, "Add" },
    { 0x1020, "Delete" },
    { 0x2020, "Replace" },
    { 1568, "Alert" },
    { 2336, "Chal" },
    { 3616, "Cred" },
    { 0x1320, "Get" },
    { 0x1520, "Lang" },
    { 0x1620, "LocName" },
    { 0x1d20, "NoResp" },
    { 0x1e20, "NoResults" },
    { 0x1f20, "Put" },
    { 8480, "RespURI" },
    { 0x2220, "Results" },
    { 0x3320, "NumberOfChanges" },
    { 0x3420, "MoreData" },
    { 9760, "SftDel" },
    { 1824, "Archive" },
    { 2080, "Atomic" },
    { 0x2420, "Sequence" },
    { 3360, "Copy" },
    { 0x1120, "Exec" },
    { 0x2320, "Search" },
    { 0x1820, "Map" },
    { 0x1920, "MapItem" },
    { 13600, "Field" },
    { 0x3620, "Filter" },
    { 0x3720, "Record" },
    { 0x3820, "FilterType" },
    { 0x3920, "SourceParent" },
    { 14880, "TargetParent" },
    { 0x3b20, "Move" },
    { 0x3c20, "Correlator" },
    { 1313, "Anchor" },
    { 1825, "Format" },
    { 2593, "Last" },
    { 3873, "Next" },
    { 0x1221, "Size" },
    { 0x1321, "Type" },
    { 0x1021, "NextNonce" },
    { 3105, "MaxMsgSize" },
    { 0x1521, "MaxObjSize" },
    { 1569, "EMI" },
    { 2081, "FreeID" },
    { 2337, "FreeMem" },
    { 2849, "Mark" },
    { 3361, "Mem" },
    { 3617, "MetInf" },
    { 0x1121, "SharedMem" },
    { 0x1421, "Version" },
    { 0x1621, "FieldLevel" },
    { 0 },
};

struct smlc_stItem *smlc_ItemStatus(struct smlc_stCmd *cmd, unsigned short status)
{
    int ok = 1;
    unsigned short size;
    struct smlc_stItem *it;
    struct smlc_stChal *ch;

    size = ((smlc.locUriLen + 3) & ~3) + 88;
    if (cmd->type != 16)
        size += (cmd->data.len + 3) & ~3;
    it = (struct smlc_stItem *)wbxml_PktAlloc(88, size);
    if (it == 0)
        return 0;
    it->a.kind = 7;
    it->a.flags = 15;
    it->cmdId.data = wbxml_ArenaAlloc(&it->a, 6);
    wbxml_StrSetUInt(&it->cmdId, smlc.cmdId);
    smlc.cmdId++;
    *(void **)&it->uri.data = wbxml_ArenaAlloc(&it->a, smlc.locUriLen);
    it->uri.len = smlc.locUriLen;
    bt_memcpy(it->uri.data, smlc.locUri, smlc.locUriLen);
    it->status.data = wbxml_ArenaAlloc(&it->a, 4);
    wbxml_StrSetUInt(&it->status, status);
    it->status.len--;
    if (cmd->type != 16) {
        it->data.data = wbxml_ArenaAlloc(&it->a, cmd->data.len);
        bt_memcpy(it->data.data, cmd->data.data, cmd->data.len);
        it->data.len = cmd->data.len;
    } else if (smlc.mode & 0x8a) {
        if (smlc.mode & 2)
            smlc.mode |= 8;
        smlc.mode &= 0x7d;
        ch = it->chal = wbxml_ArenaAlloc(&it->a, 76);
        ch->type.data = smlc.rx->type;
        ch->type.len = bt_os_strlen(ch->type.data) + 1;
        if (smlc.rx->format != 0) {
            it->chal->format.data = smlc.rx->format;
            it->chal->format.len = bt_os_strlen(it->chal->format.data) + 1;
        }
        if (smlc.rx->out != 0) {
            it->chal->nonce.data = smlc.rx->out;
            it->chal->nonce.len = smlc.rx->outlen;
        }
    }
    it->cmd.data = (char *)smlc_cmdNames[cmd->type].name;
    it->cmd.len = bt_os_strlen(it->cmd.data) + 1;
    if (smlc.cb->mode <= 3)
        ok = smlc_DispatchCmd(it, cmd, status);
    if (ok == 0) {
        smlc_ItemFree(it);
        return 0;
    }
    return it;
}
