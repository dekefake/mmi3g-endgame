/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[0xa4 - 4];
    char model[0x460 - 0xa4];
    char pbSyncml[0x494 - 0x460];
    char pbPbap[0x4c8 - 0x494];
    char pbPbftp[0x4fc - 0x4c8];
    char pbFbus[0x530 - 0x4fc];
    char pbFbusl2c[0x564 - 0x530];
    char pbIrmc[4];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int DD_DAGetPhonebookInfo_Call(struct DD *m, void *pPhoneModelData, const char *pService, void *pPhonebooks,
                               unsigned *pDataAccessResult) __asm__("FUN_08086a30");

int sDeviceData_DataAccessGetPhonebooks(struct DD *m, int service) __asm__("FUN_0807bbc4");

int sDeviceData_DataAccessGetPhonebooks(struct DD *m, int service)
{
    void *pb = 0;
    const char *name = 0;
    int ret = 1;
    unsigned result = 1;

    if (m == 0)
        ret = 5;
    else {
        switch (service) {
        case 3:
            name = "DA_BTSERVICE_IRMC";
            pb = m->pbIrmc;
            break;
        case 4:
            name = "DA_BTSERVICE_FBUS";
            pb = m->pbFbus;
            break;
        case 5:
            name = "DA_BTSERVICE_FBUSL2C";
            pb = m->pbFbusl2c;
            break;
        case 6:
        case 7:
            name = "DA_BTSERVICE_PBAP";
            pb = m->pbPbap;
            break;
        case 8:
            name = "DA_BTSERVICE_SYNCML";
            pb = m->pbSyncml;
            break;
        case 9:
            name = "DA_BTSERVICE_PBFTP";
            pb = m->pbPbftp;
            break;
        default:
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_DataAccessGetPhonebooks(), invalid service type for data access service component.");
        }
        if (ret == 1) {
            if (DD_DAGetPhonebookInfo_Call(m, m->model, name, pb, &result) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DataAccessGetPhonebooks(), function call DD_DAGetPhonebookInfo_Call() failed");
            } else {
                switch (result) {
                case 1:
                    break;
                case 2:
                    ret = 2;
                    break;
                case 3:
                    ret = 2;
                    break;
                default:
                    ret = 5;
                }
            }
        }
    }
    return ret;
}
