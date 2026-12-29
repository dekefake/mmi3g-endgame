/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

extern const char s_startsctok[] __asm__("s_09464d34");

void get_dbm_status(const char *) __asm__("FUN_082b6768");
int isIdleJob() __asm__("FUN_082b6e48");
int isDatabaseFree() __asm__("FUN_082b6e74");

int isDatabaseFree()
{
    get_dbm_status(s_startsctok);
    return isIdleJob();
}
