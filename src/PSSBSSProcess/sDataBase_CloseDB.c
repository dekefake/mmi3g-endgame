/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataBase {
    int f00;
    int f04;
    void *owner;
    int f0c;
    int f10;
    int state;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int DataBase_Close(void) __asm__("FUN_080a6370");

int sDataBase_CloseDB(struct DataBase *db) __asm__("FUN_080a5228");

int sDataBase_CloseDB(struct DataBase *db)
{
    int ret = 0;

    if (db == 0)
        ret = 1;
    else if (db->state == 1) {
        if (DataBase_Close() != 0) {
            ret = 1;
            CDispatcher_SendError2Router(db->owner, "sDataBase_CloseDB(), DB_BaseInit() failed.");
        } else
            db->state = 0;
    }
    return ret;
}
