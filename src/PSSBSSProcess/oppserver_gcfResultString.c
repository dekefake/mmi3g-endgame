/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

const char *oppserver_gcfResultString(unsigned result) __asm__("FUN_081c76cc");

const char *oppserver_gcfResultString(unsigned result)
{
    switch (result) {
    case 0: return "BSS_OPPSERVER_OK";
    case 1: return "BSS_OPPSERVER_ERROR_DEFAULT";
    case 2: return "BSS_OPPSERVER_ERROR_INV_PARAM";
    case 3: return "BSS_OPPSERVER_ERROR_FORBIDDEN";
    case 4: return "BSS_OPPSERVER_ERROR_SERVICE_NOT_FOUND";
    case 5: return "BSS_OPPSERVER_ERROR_BAD_REQUEST";
    case 6: return "BSS_OPPSERVER_ERROR_SERVICE_UNAVAILABLE";
    case 7: return "BSS_OPPSERVER_ERROR_DATABASE_LOCKED";
    case 8: return "BSS_OPPSERVER_ERROR_UNAUTHORIZED";
    case 9: return "BSS_OPPSERVER_ERROR_NOT_FOUND";
    case 10: return "BSS_OPPSERVER_ERROR_NOT_ACCEPTABLE";
    case 11: return "BSS_OPPSERVER_ERROR_PRECONDITION_FAILED";
    case 12: return "BSS_OPPSERVER_ERROR_NOT_IMPLEMENTED";
    case 13: return "BSS_OPPSERVER_ERROR_LINK_DISCONNECTED";
    }
    return 0;
}
