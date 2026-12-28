/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_InitListFV(void **list, const char *ident) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
int GCFStruct_AppendFV(void *gcf, void *fv) __asm__("GCFStruct_AppendFV");

int DataAccess_GcfAppend_PbTypeList(struct DataAccess *m, void *pRespGCFStruct, const char *pPbTypeListName,
                                    int enable, unsigned int types) __asm__("FUN_080bd518");

int DataAccess_GcfAppend_PbTypeList(struct DataAccess *m, void *pRespGCFStruct, const char *pPbTypeListName,
                                    int enable, unsigned int types)
{
    const char *str = 0;
    int ret = 0;
    void *list = 0;
    unsigned int i;
    unsigned int bit;

    if (m == 0 || m->owner == 0)
        ;
    else if (pRespGCFStruct == 0)
        CDispatcher_SendError2Router(m->owner,
            "DataAccess_GcfAppend_PbTypeList(), invalid parameter [pRespGCFStruct] ");
    else if (pPbTypeListName == 0)
        CDispatcher_SendError2Router(m->owner,
            "DataAccess_GcfAppend_PbTypeList(), invalid parameter [pPbTypeListName] ");
    else if (GCFStruct_InitListFV(&list, pPbTypeListName) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DataAccess_GcfAppend_PbTypeList(): function call GCFStruct_InitListFV() failed.");
    } else {
        if (enable != 0) {
            for (i = 0; i < 26; i++) {
                bit = types & 1 << i;
                if (bit != 0) {
                    switch (bit) {
                    case 0x1:
                        str = "PB_TYPE_SM";
                        break;
                    case 0x2:
                        str = "PB_TYPE_ME";
                        break;
                    case 0x4:
                        str = "PB_TYPE_LD";
                        break;
                    case 0x8:
                        str = "PB_TYPE_DC";
                        break;
                    case 0x10:
                        str = "PB_TYPE_MC";
                        break;
                    case 0x20:
                        str = "PB_TYPE_RC";
                        break;
                    case 0x40:
                        break;
                    case 0x80:
                        str = "PB_TYPE_ON";
                        break;
                    case 0x100:
                        str = "PB_TYPE_FD";
                        break;
                    case 0x200:
                        str = "PB_TYPE_EN";
                        break;
                    case 0x400:
                        str = "PB_TYPE_TA";
                        break;
                    case 0x800:
                        str = "PB_TYPE_AP";
                        break;
                    case 0x10000:
                        str = "PB_TYPE_ME";
                        break;
                    case 0x20000:
                        str = "PB_TYPE_RC";
                        break;
                    case 0x40000:
                        str = "PB_TYPE_DC";
                        break;
                    case 0x80000:
                        str = "PB_TYPE_MC";
                        break;
                    case 0x100000:
                        str = 0;
                        break;
                    case 0x200000:
                        str = "PB_TYPE_SM";
                        break;
                    case 0x400000:
                        str = 0;
                        break;
                    case 0x800000:
                        str = 0;
                        break;
                    case 0x1000000:
                        str = 0;
                        break;
                    case 0x2000000:
                        str = 0;
                        break;
                    default:
                        str = 0;
                        break;
                    }
                    if (str != 0) {
                        if (GCFStruct_AppendIdentListFV(list, str) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "DataAccess_GcfAppend_PbTypeList(): function call GCFStruct_AppendIdentListFV() failed.");
                        }
                    }
                }
            }
        }
        if (GCFStruct_AppendFV(pRespGCFStruct, list) != 0) {
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_GcfAppend_PbTypeList(): function call GCFStruct_AppendFV() failed.");
            ret = 1;
        }
    }
    return ret;
}
