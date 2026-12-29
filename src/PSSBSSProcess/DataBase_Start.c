/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int *DataBase_GetDb(void) __asm__("FUN_080a63b4");
int Unidb_ObjectExists(int id, const char *name, int type) __asm__("FUN_080b47bc");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int Unidb_Exec(int id, const char *sql, char **err) __asm__("FUN_080b46d4");
void DataBase_FreeResult(char **res) __asm__("FUN_080a6438");
int DataBase_StopPlugins(void) __asm__("FUN_080abc48");

extern int database_state __asm__("d_0839f498");

int DataBase_Start(void) __asm__("FUN_080acafc");

static inline int sDataBase_CreateSysTables(void)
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
    } else if (Unidb_ObjectExists(*db, "sys_base_phonebook_type", 0) != 103) {
        if (Unidb_Exec(*db, "BEGIN IMMEDIATE TRANSACTION _PB_BASE_PLUGIN_CREATE_SYSTABLES", &err) != 0) {
            ret = 4;
            DataBase_FreeResult(&err);
        } else
            began = 1;
        if (ret == 0) {
            if (Unidb_ObjectExists(*db, "sys_base_phonebook_type", 0) != 103) {
                StarRec_PAL_sprintf(sql, "CREATE TABLE %s (%s integer PRIMARY KEY AUTOINCREMENT, %s varchar(30));",
                    "sys_base_phonebook_type", "ID", "TYPE");
                if (Unidb_Exec(*db, sql, &err) != 0) {
                    ret = 4;
                    DataBase_FreeResult(&err);
                }
            }
            if (ret == 0) {
                if (Unidb_ObjectExists(*db, "sys_base_phonebooks", 0) != 103) {
                    StarRec_PAL_sprintf(sql,
                        "CREATE TABLE %s (%s integer PRIMARY KEY AUTOINCREMENT, %s integer NOT NULL, %s integer NOT NULL, %s integer NOT NULL, ENTRY_DATE DATETIME );",
                        "sys_base_phonebooks", "ID", "PB_TYPE_ID", "PHONE_ID",
                                        "BKGRND_DWNLD");
                    if (Unidb_Exec(*db, sql, &err) != 0) {
                        ret = 4;
                        DataBase_FreeResult(&err);
                    } else {
                        StarRec_PAL_sprintf(sql,
                            "CREATE TRIGGER insert_SB_PBT_entrydate AFTER INSERT ON %s BEGIN UPDATE %s SET ENTRY_DATE = DATETIME('NOW') where rowid = new.rowid; end; ",
                            "sys_base_phonebooks", "sys_base_phonebooks");
                        if (Unidb_Exec(*db, sql, &err) != 0) {
                            ret = 3;
                            DataBase_FreeResult(&err);
                        }
                    }
                }
                if (ret == 0 && Unidb_ObjectExists(*db, "sys_base_phonebook_entries", 0) != 103) {
                    StarRec_PAL_sprintf(sql,
                        "CREATE TABLE %s (%s integer PRIMARY KEY AUTOINCREMENT, %s integer NOT NULL, %s integer NOT NULL, %s varchar(%d), %s varchar(%d), %s varchar(10), %s varchar(10), %s integer, %s varchar(%d));",
                        "sys_base_phonebook_entries", "ID", "PB_ID", "DEVPB_ID", "NAME", 64,
                                        "NUMBER", 40, "NR_TYPE", "CAT", "CLASS", "SOUND", 64);
                    if (Unidb_Exec(*db, sql, &err) != 0) {
                        ret = 3;
                        DataBase_FreeResult(&err);
                    }
                }
                if (ret == 0) {
                    if (Unidb_ObjectExists(*db, "sys_base_phones", 0) != 103) {
                        StarRec_PAL_sprintf(sql,
                            "CREATE TABLE %s (%s integer PRIMARY KEY AUTOINCREMENT, %s varchar(30) NOT NULL, %s varchar(30) NOT NULL, ENTRY_DATE DATETIME);",
                            "sys_base_phones", "ID", "SIM_ID", "DEV_ID");
                        if (Unidb_Exec(*db, sql, &err) != 0) {
                            ret = 3;
                            DataBase_FreeResult(&err);
                        } else {
                            StarRec_PAL_sprintf(sql,
                                "CREATE TRIGGER insert_SB_PT_entrydate AFTER INSERT ON %s BEGIN UPDATE %s SET ENTRY_DATE = DATETIME('NOW') WHERE rowid = new.rowid; end;",
                                "sys_base_phones", "sys_base_phones");
                            if (Unidb_Exec(*db, sql, &err) != 0) {
                                ret = 3;
                                DataBase_FreeResult(&err);
                            }
                        }
                    }
                    if (ret == 0) {
                        if (Unidb_ObjectExists(*db, "sys_base_phones_delete_trigger", 1) != 103) {
                            StarRec_PAL_sprintf(sql,
                                "CREATE TRIGGER %s BEFORE DELETE ON %s BEGIN DELETE FROM %s WHERE %s = (SELECT %s from %s WHERE rowid = old.rowid); end; ",
                                "sys_base_phones_delete_trigger", "sys_base_phones", "sys_base_phonebooks", "PHONE_ID", "ID",
                                                "sys_base_phones");
                            if (Unidb_Exec(*db, sql, &err) != 0) {
                                ret = 3;
                                DataBase_FreeResult(&err);
                            }
                        }
                        if (ret == 0) {
                            if (Unidb_ObjectExists(*db, "sys_base_phonebook_delete_trigger", 1) != 103) {
                                StarRec_PAL_sprintf(sql,
                                    "CREATE TRIGGER %s BEFORE DELETE ON %s BEGIN DELETE FROM %s WHERE %s = (SELECT %s from %s WHERE rowid = old.rowid); end; ",
                                    "sys_base_phonebook_delete_trigger", "sys_base_phonebooks", "sys_base_phonebook_entries", "PB_ID", "ID",
                                                    "sys_base_phonebooks");
                                if (Unidb_Exec(*db, sql, &err) != 0) {
                                    ret = 3;
                                    DataBase_FreeResult(&err);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (db != 0 && began == 1) {
        if (ret == 0) {
            if (Unidb_Exec(*db, "COMMIT TRANSACTION _PB_BASE_PLUGIN_CREATE_SYSTABLES", &err) != 0) {
                ret = 4;
                DataBase_FreeResult(&err);
            }
        } else if (Unidb_Exec(*db, "ROLLBACK TRANSACTION _PB_BASE_PLUGIN_CREATE_SYSTABLES", &err) != 0) {
            ret = 4;
            DataBase_FreeResult(&err);
        }
    }
    return ret;
}

int DataBase_Start(void)
{
    int ret = 0;

    if (database_state == 0) {
        ret = sDataBase_CreateSysTables();
        if (ret == 0) {
            ret = DataBase_StopPlugins();
            if (ret != 0)
                database_state = 0;
            else
                database_state = 1;
        } else
            database_state = 0;
    } else
        ret = 4;
    return ret;
}
