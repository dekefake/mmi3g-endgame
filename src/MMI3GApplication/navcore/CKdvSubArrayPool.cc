/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class SKdvTwidInfo;
class SNameLanguages;
class STtiAnswer;
class STwidSort;
class SWayNames;

int addWay(STwidSort *, SKdvTwidInfo *, int, int, int) __asm__("FUN_08ed3e6c");
int formatWayName2(SNameLanguages *, void *, int, unsigned, SWayNames *, SWayNames *, const char *, void *) __asm__("FUN_08edd398");
int addTwid(STwidSort *twidSort, SKdvTwidInfo *kdvTwidInfo, int value, int value2) __asm__("FUN_08ed3fc0");
int formatWayName(SNameLanguages *nameLanguages, void *value, int value2, unsigned value3, SWayNames *wayNames, const char *text, STtiAnswer *ttiAnswer) __asm__("FUN_08edd728");

int addTwid(STwidSort *twidSort, SKdvTwidInfo *kdvTwidInfo, int value, int value2)
{
    return addWay(twidSort, kdvTwidInfo, value, value2, 0);
}

int formatWayName(SNameLanguages *nameLanguages, void *value, int value2, unsigned value3, SWayNames *wayNames, const char *text, STtiAnswer *ttiAnswer)
{
    return formatWayName2(nameLanguages, value, value2, value3, wayNames, 0, text, ttiAnswer);
}
