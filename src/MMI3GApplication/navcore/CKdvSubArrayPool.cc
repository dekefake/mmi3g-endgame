/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class SNameLanguages;
class STtiAnswer;
class STwidFilter;
class STwidSort;
class SWayNames;

class SKdvTwidInfo {
public:
};

class SMmiVector : public SKdvTwidInfo {
public:
};

class SKdvPoint {
public:
};

class SNavPoint : public SKdvPoint {
public:
};

int addWay(STwidSort *, SKdvTwidInfo *, int, int, int) __asm__("FUN_08ed3e6c");
int addCrossingWay(SKdvTwidInfo *, unsigned, SKdvPoint *, int, STwidSort *) __asm__("FUN_08ed3fdc");
int twidsNear(SKdvPoint *, int, int, unsigned &, int, int, STwidFilter *) __asm__("FUN_08ed4734");
int formatWayName2(SNameLanguages *, void *, int, unsigned, SWayNames *, SWayNames *, const char *, void *) __asm__("FUN_08edd398");
int addTwid(STwidSort *twidSort, SKdvTwidInfo *kdvTwidInfo, int value, int value2) __asm__("FUN_08ed3fc0");
int matchesVector(SMmiVector *mmiVector, unsigned value, SKdvPoint *kdvPoint) __asm__("FUN_08ed41ec");
int findTwids(SNavPoint *navPoint, int value, int value2, unsigned &value3, int value4, int value5) __asm__("FUN_08ed489c");
int formatWayName(SNameLanguages *nameLanguages, void *value, int value2, unsigned value3, SWayNames *wayNames, const char *text, STtiAnswer *ttiAnswer) __asm__("FUN_08edd728");

int addTwid(STwidSort *twidSort, SKdvTwidInfo *kdvTwidInfo, int value, int value2)
{
    return addWay(twidSort, kdvTwidInfo, value, value2, 0);
}

int matchesVector(SMmiVector *mmiVector, unsigned value, SKdvPoint *kdvPoint)
{
    return addCrossingWay(mmiVector, value, kdvPoint, 0, 0);
}

int findTwids(SNavPoint *navPoint, int value, int value2, unsigned &value3, int value4, int value5)
{
    return twidsNear(navPoint, value, value2, value3, value4, value5, 0);
}

int formatWayName(SNameLanguages *nameLanguages, void *value, int value2, unsigned value3, SWayNames *wayNames, const char *text, STtiAnswer *ttiAnswer)
{
    return formatWayName2(nameLanguages, value, value2, value3, wayNames, 0, text, ttiAnswer);
}
