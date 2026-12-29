/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int *DataBase_GetDb(void) __asm__("FUN_080a63b4");
int Unidb_ObjectExists(int id, const char *name, int type) __asm__("FUN_080b47bc");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int Unidb_Exec(int id, const char *sql, char **err) __asm__("FUN_080b46d4");
void DataBase_FreeResult(char **res) __asm__("FUN_080a6438");

extern int MtagPlugin_state __asm__("d_0839eecc");

int MtagPlugin_Start(void) __asm__("FUN_080a6ac4");

static inline int sMtagPlugin_CreateSysTables(void)
{
    int ret;
    char sql[1024];
    char *err;
    int began;
    int *db;

    ret = 0;
    err = 0;
    began = 0;
    db = DataBase_GetDb();
    if (db == 0) {
        ret = 3;
    } else if (Unidb_ObjectExists(*db, "sys_mtag_phonebooks", 0) != 103) {
        if (Unidb_Exec(*db, "BEGIN IMMEDIATE TRANSACTION _MTAG_PLUGIN_CREATE_SYSTABLES", &err) != 0) {
            ret = 4;
            DataBase_FreeResult(&err);
        } else
            began = 1;
        if (ret == 0) {
            StarRec_PAL_sprintf(sql,
                "CREATE TABLE %s (%s integer PRIMARY KEY AUTOINCREMENT, %s integer NOT NULL, ENTRY_DATE DATETIME );",
                "sys_mtag_phonebooks", "ID", "PB_TYPE_ID");
            if (Unidb_Exec(*db, sql, &err) != 0) {
                ret = 4;
                DataBase_FreeResult(&err);
            } else {
                StarRec_PAL_sprintf(sql,
                    "CREATE TRIGGER %s AFTER INSERT ON %s BEGIN UPDATE %s SET ENTRY_DATE = DATETIME('NOW') where rowid = new.rowid; end; ",
                    "sys_mtag_phonebook_insert_entrydate_trigger", "sys_mtag_phonebooks", "sys_mtag_phonebooks");
                if (Unidb_Exec(*db, sql, &err) != 0) {
                    ret = 3;
                    DataBase_FreeResult(&err);
                }
            }
            if (ret == 0) {
                if (Unidb_ObjectExists(*db, "sys_mtag_phonebooks_delete_trigger", 1) != 103) {
                    StarRec_PAL_sprintf(sql,
                        "CREATE TRIGGER %s BEFORE DELETE ON %s BEGIN DELETE FROM %s WHERE %s = (SELECT %s FROM %s WHERE rowid = old.rowid); end; ",
                        "sys_mtag_phonebooks_delete_trigger", "sys_mtag_phonebooks", "sys_mtag_phonebook_entries", "PB_ID",
                                        "ID", "sys_mtag_phonebooks");
                    if (Unidb_Exec(*db, sql, &err) != 0) {
                        ret = 3;
                        DataBase_FreeResult(&err);
                    }
                }
                if (ret == 0) {
                    if (Unidb_ObjectExists(*db, "sys_mtag_pb_type", 0) != 103) {
                        StarRec_PAL_sprintf(sql, "CREATE TABLE %s (%s integer PRIMARY KEY AUTOINCREMENT, %s varchar(%d));",
                            "sys_mtag_pb_type", "ID", "CREATION_TYPE", 15);
                        if (Unidb_Exec(*db, sql, &err) != 0) {
                            ret = 4;
                            DataBase_FreeResult(&err);
                        }
                    }
                    if (ret == 0) {
                        if (Unidb_ObjectExists(*db, "sys_mtag_phonebook_entries", 0) != 103) {
                            StarRec_PAL_sprintf(sql,
                                "CREATE TABLE %s (%s integer PRIMARY KEY AUTOINCREMENT, %s integer, %s integer, %s integer NOT NULL, %s integer NOT NULL, %s integer NOT NULL );",
                                "sys_mtag_phonebook_entries", "ID", "TAG", "MTAG", "PB_ENTRY_ID", "DEVPB_ID",
                                                "PB_ID");
                            if (Unidb_Exec(*db, sql, &err) != 0) {
                                ret = 4;
                                DataBase_FreeResult(&err);
                            }
                        }
                    }
                }
            }
        }
    }
    if (db != 0 && began == 1) {
        if (ret == 0) {
            if (Unidb_Exec(*db, "COMMIT TRANSACTION _MTAG_PLUGIN_CREATE_SYSTABLES", &err) != 0) {
                ret = 4;
                DataBase_FreeResult(&err);
            }
        } else if (Unidb_Exec(*db, "ROLLBACK TRANSACTION _MTAG_PLUGIN_CREATE_SYSTABLES", &err) != 0) {
            ret = 4;
            DataBase_FreeResult(&err);
        }
    }
    return ret;
}

int MtagPlugin_Start(void)
{
    int ret = 0;

    if (MtagPlugin_state == 0) {
        ret = sMtagPlugin_CreateSysTables();
        if (ret != 0)
            MtagPlugin_state = 0;
        else
            MtagPlugin_state = 1;
    } else
        ret = 4;
    return ret;
}
