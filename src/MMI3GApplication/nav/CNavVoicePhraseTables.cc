/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int zfsAppendToken(void *self, const char *s) __asm__("FUN_082ac340");
int zfsAppendDistance(void *self, int b, void *tabA, void *tabB) __asm__("FUN_082ac384");

int zfsNlAppendPartA(void *self, int k, int b) __asm__("FUN_082dbdc8");
int zfsNlAppendPartB(void *self, int b) __asm__("FUN_082dc020");
int zfsItAppendPartA(void *self, int k, int b) __asm__("FUN_082dd6d4");
int zfsItAppendPartB(void *self, int b) __asm__("FUN_082dd724");
int zfsDkAppendPartA(void *self, int k, int b) __asm__("FUN_082e3ee0");
int zfsDkAppendPartB(void *self, int b) __asm__("FUN_082e40e0");

extern const char g_zfsPauseNl[] __asm__("s_094728cc");
extern char g_zfsDistTabNlA[] __asm__("d_09472c34");
extern char g_zfsDistTabNlB[] __asm__("d_09472c0c");

extern const char g_zfsPauseIt[] __asm__("s_09473dcc");
extern char g_zfsDistTabItA[] __asm__("d_094741ec");
extern char g_zfsDistTabItB[] __asm__("d_094741c4");

extern const char g_zfsPauseDk[] __asm__("s_09479cc8");
extern char g_zfsDistTabDkA[] __asm__("d_09479cfc");
extern char g_zfsDistTabDkB[] __asm__("d_09479cd4");

struct CZfsPromptComposer {
    int m_vtable;
    short m_code;
    int composeNl(int b, unsigned flags) __asm__("FUN_082dc06c");
    int composeIt(int b, unsigned flags) __asm__("FUN_082dd790");
    int composeDk(int b, unsigned flags) __asm__("FUN_082e4a6c");
};

int CZfsPromptComposer::composeNl(int b, unsigned flags)
{
    int r = 0;
    if (flags & 1)
        r = zfsNlAppendPartA(this, m_code, b) > 0;
    if (flags & 2) {
        if (r)
            zfsAppendToken(this, g_zfsPauseNl);
        r = zfsNlAppendPartB(this, b) > 0;
    }
    if (flags & 4) {
        if (r)
            zfsAppendToken(this, g_zfsPauseNl);
        zfsAppendDistance(this, b, g_zfsDistTabNlA, g_zfsDistTabNlB);
    }
    return 1;
}

int CZfsPromptComposer::composeIt(int b, unsigned flags)
{
    int r = 0;
    if (flags & 1)
        r = zfsItAppendPartA(this, m_code, b) > 0;
    if (flags & 2) {
        if (r)
            zfsAppendToken(this, g_zfsPauseIt);
        r = zfsItAppendPartB(this, b) > 0;
    }
    if (flags & 4) {
        if (r)
            zfsAppendToken(this, g_zfsPauseIt);
        zfsAppendDistance(this, b, g_zfsDistTabItA, g_zfsDistTabItB);
    }
    return 1;
}

int CZfsPromptComposer::composeDk(int b, unsigned flags)
{
    int r = 0;
    if (flags & 1)
        r = zfsDkAppendPartA(this, m_code, b) > 0;
    if (flags & 2) {
        if (r)
            zfsAppendToken(this, g_zfsPauseDk);
        r = zfsDkAppendPartB(this, b) > 0;
    }
    if (flags & 4) {
        if (r)
            zfsAppendToken(this, g_zfsPauseDk);
        zfsAppendDistance(this, b, g_zfsDistTabDkA, g_zfsDistTabDkB);
    }
    return 1;
}

extern const char g_zfsMetaNlEmpty[] __asm__("d_09471a18");
extern const char g_zfsMetaNlName[] __asm__("s_09471a1c");
extern const char g_zfsMetaNlMajor[] __asm__("d_09471a38");
extern const char g_zfsMetaNlMinor[] __asm__("d_09471a3c");
extern const char g_zfsMetaNlPatch[] __asm__("d_09471a40");
extern const char g_zfsMetaNlBuild[] __asm__("s_09471a44");
extern const char g_zfsMetaNlDate[] __asm__("s_09471a4c");

extern const char g_zfsMetaItEmpty[] __asm__("d_09472d58");
extern const char g_zfsMetaItName[] __asm__("s_09472d5c");
extern const char g_zfsMetaItMajor[] __asm__("d_09472d68");
extern const char g_zfsMetaItMinor[] __asm__("d_09472d6c");
extern const char g_zfsMetaItPatch[] __asm__("d_09472d70");
extern const char g_zfsMetaItBuild[] __asm__("s_09472d74");
extern const char g_zfsMetaItDate[] __asm__("s_09472d7c");

extern const char g_zfsMetaEnGbEmpty[] __asm__("d_094743e8");
extern const char g_zfsMetaEnGbName[] __asm__("s_094743ec");
extern const char g_zfsMetaEnGbMajor[] __asm__("d_094743f8");
extern const char g_zfsMetaEnGbMinor[] __asm__("d_094743fc");
extern const char g_zfsMetaEnGbPatch[] __asm__("d_09474400");
extern const char g_zfsMetaEnGbBuild[] __asm__("s_09474404");
extern const char g_zfsMetaEnGbDate[] __asm__("s_0947440c");

extern const char g_zfsMetaFrEmpty[] __asm__("d_09475ab8");
extern const char g_zfsMetaFrName[] __asm__("s_09475abc");
extern const char g_zfsMetaFrMajor[] __asm__("d_09475acc");
extern const char g_zfsMetaFrMinor[] __asm__("d_09475ad0");
extern const char g_zfsMetaFrPatch[] __asm__("d_09475ad4");
extern const char g_zfsMetaFrBuild[] __asm__("s_09475ad8");
extern const char g_zfsMetaFrDate[] __asm__("s_09475ae0");

extern const char g_zfsMetaEsEmpty[] __asm__("d_09477218");
extern const char g_zfsMetaEsName[] __asm__("s_0947721c");
extern const char g_zfsMetaEsMajor[] __asm__("d_09477228");
extern const char g_zfsMetaEsMinor[] __asm__("d_0947722c");
extern const char g_zfsMetaEsPatch[] __asm__("d_09477230");
extern const char g_zfsMetaEsBuild[] __asm__("s_09477234");
extern const char g_zfsMetaEsDate[] __asm__("s_0947723c");

const char *zfsGetInfoNl(int field, int mode) __asm__("FUN_082db380");
const char *zfsGetInfoNl(int field, int mode)
{
    if (field == 0) {
        if (mode == 2)
            return (const char *)1;
    }
    switch (field) {
    case 1:
        return g_zfsMetaNlName;
    case 2:
        return g_zfsMetaNlMajor;
    case 3:
        return g_zfsMetaNlMinor;
    case 4:
        return g_zfsMetaNlPatch;
    case 5:
        return g_zfsMetaNlPatch;
    case 6:
        return g_zfsMetaNlBuild;
    case 7:
        return g_zfsMetaNlDate;
    }
    return g_zfsMetaNlEmpty;
}

const char *zfsGetInfoIt(int field, int mode) __asm__("FUN_082dcb44");
const char *zfsGetInfoIt(int field, int mode)
{
    if (field == 0) {
        if (mode == 2)
            return (const char *)1;
    }
    switch (field) {
    case 1:
        return g_zfsMetaItName;
    case 2:
        return g_zfsMetaItMajor;
    case 3:
        return g_zfsMetaItMinor;
    case 4:
        return g_zfsMetaItPatch;
    case 5:
        return g_zfsMetaItPatch;
    case 6:
        return g_zfsMetaItBuild;
    case 7:
        return g_zfsMetaItDate;
    }
    return g_zfsMetaItEmpty;
}

const char *zfsGetInfoEnGb(int field, int mode) __asm__("FUN_082de348");
const char *zfsGetInfoEnGb(int field, int mode)
{
    if (field == 0) {
        if (mode == 2)
            return (const char *)1;
    }
    switch (field) {
    case 1:
        return g_zfsMetaEnGbName;
    case 2:
        return g_zfsMetaEnGbMajor;
    case 3:
        return g_zfsMetaEnGbMinor;
    case 4:
        return g_zfsMetaEnGbPatch;
    case 5:
        return g_zfsMetaEnGbPatch;
    case 6:
        return g_zfsMetaEnGbBuild;
    case 7:
        return g_zfsMetaEnGbDate;
    }
    return g_zfsMetaEnGbEmpty;
}

const char *zfsGetInfoFr(int field, int mode) __asm__("FUN_082dfed0");
const char *zfsGetInfoFr(int field, int mode)
{
    if (field == 0) {
        if (mode == 2)
            return (const char *)1;
    }
    switch (field) {
    case 1:
        return g_zfsMetaFrName;
    case 2:
        return g_zfsMetaFrMajor;
    case 3:
        return g_zfsMetaFrMinor;
    case 4:
        return g_zfsMetaFrPatch;
    case 5:
        return g_zfsMetaFrPatch;
    case 6:
        return g_zfsMetaFrBuild;
    case 7:
        return g_zfsMetaFrDate;
    }
    return g_zfsMetaFrEmpty;
}

const char *zfsGetInfoEs(int field, int mode) __asm__("FUN_082e192c");
const char *zfsGetInfoEs(int field, int mode)
{
    if (field == 0) {
        if (mode == 2)
            return (const char *)1;
    }
    switch (field) {
    case 1:
        return g_zfsMetaEsName;
    case 2:
        return g_zfsMetaEsMajor;
    case 3:
        return g_zfsMetaEsMinor;
    case 4:
        return g_zfsMetaEsPatch;
    case 5:
        return g_zfsMetaEsPatch;
    case 6:
        return g_zfsMetaEsBuild;
    case 7:
        return g_zfsMetaEsDate;
    }
    return g_zfsMetaEsEmpty;
}

void *rusGetPhraseKey(void *ctx) __asm__("FUN_082cc91c");
void *rusFindPhraseEntry(void *key) __asm__("FUN_082d5008");
const char *rusLookupManeuverText(void *entry, void *ctx) __asm__("FUN_082ee968");
const char *rusLookupExtraText(void *entry, void *ctx) __asm__("FUN_082ee9bc");
int rusStrcmp(const char *a, const char *b) __asm__("FUN_0804bcd4");
void navVoiceLog(int level, const char *fmt, ...) __asm__("FUN_082aba08");

extern const char g_rusHashSentinel[] __asm__("d_0946c2d0");
extern const char g_rusErrManeuverText[] __asm__("s_0946c2d4");
extern const char g_rusErrExtraText[] __asm__("s_0946c2ec");
extern const char g_rusEmptyResult[] __asm__("d_0946c274");

const char *rusGetManeuverText(void *ctx) __asm__("FUN_082d50a0");
const char *rusGetManeuverText(void *ctx)
{
    void *entry = rusFindPhraseEntry(rusGetPhraseKey(ctx));
    if (entry) {
        const char *text = rusLookupManeuverText(entry, ctx);
        if (rusStrcmp(text, g_rusHashSentinel) != 0)
            return text;
    }
    navVoiceLog(2, g_rusErrManeuverText);
    return g_rusEmptyResult;
}

const char *rusGetExtraText(void *ctx) __asm__("FUN_082d5108");
const char *rusGetExtraText(void *ctx)
{
    void *entry = rusFindPhraseEntry(rusGetPhraseKey(ctx));
    if (entry) {
        const char *text = rusLookupExtraText(entry, ctx);
        if (rusStrcmp(text, g_rusHashSentinel) != 0)
            return text;
    }
    navVoiceLog(2, g_rusErrExtraText);
    return g_rusEmptyResult;
}

void rusCopyPhraseOut(void *dst, const char *s) __asm__("FUN_082cd150");
void rusFallbackPhraseA(void *ctx, void *dst) __asm__("FUN_082cf9b8");
void rusFallbackPhraseB(void *ctx, void *dst) __asm__("FUN_082d1410");

extern const char g_rusRightPromptA[] __asm__("s_09468e28");
extern const char g_rusRightPromptB[] __asm__("s_09468e30");
extern const char g_rusLeftPromptA[] __asm__("s_09468e38");
extern const char g_rusLeftPromptB[] __asm__("s_09468e40");
extern const char g_rusDestPromptA[] __asm__("s_09468e74");
extern const char g_rusDestPromptB[] __asm__("d_09468e7c");
extern const char g_rusViaPromptA[] __asm__("s_09468e80");
extern const char g_rusViaPromptB[] __asm__("s_09468e9c");
extern const char g_rusDefaultEmpty[] __asm__("d_09468c70");

struct CRusGuidanceCtx {
    int m_pad0;
    int m_code;
    char m_pad1[188];
    int m_turnSide;
    int m_pad2;
    int m_destType;
    void formatTurnSide(void *dst) __asm__("FUN_082cd518");
    void formatDestType(void *dst) __asm__("FUN_082cd634");
    void formatTollRoad(void *dst) __asm__("FUN_082d0468");
    void formatSeasonRestriction(void *dst) __asm__("FUN_082d0574");
    void formatCarTrain(void *dst) __asm__("FUN_082d05d8");
    void formatFerry(void *dst) __asm__("FUN_082d063c");
    void formatManeuverGroup60(void *dst) __asm__("FUN_082d09ec");
    void formatManeuverGroup40(void *dst) __asm__("FUN_082d0c64");
    void formatDestStreetGroup(void *dst) __asm__("FUN_082cf31c");
    void formatTurnGroup21(void *dst) __asm__("FUN_082cf530");
    void formatSquareGroup76(void *dst) __asm__("FUN_082d07fc");
    void formatRouteWarningGroup(void *dst) __asm__("FUN_082cf1e0");
    void formatLaneGroup33(void *dst) __asm__("FUN_082cf3b0");
    void formatHighwayGroup27(void *dst) __asm__("FUN_082cf4ac");
    void formatDirectionGroup10(void *dst) __asm__("FUN_082cf66c");
    void formatGuidanceGroup1(void *dst) __asm__("FUN_082cf6f0");
    void formatWarningGroup140(void *dst) __asm__("FUN_082d04cc");
    void formatRoundaboutGroup92(void *dst) __asm__("FUN_082d06a0");
    void formatExitGroup68(void *dst) __asm__("FUN_082d0a50");
    void formatExitGroup15(void *dst) __asm__("FUN_082d0dfc");
};

void CRusGuidanceCtx::formatTurnSide(void *dst)
{
    switch (m_turnSide) {
    case 1:
        rusCopyPhraseOut(dst, m_code ? g_rusRightPromptA : g_rusRightPromptB);
        return;
    case 2:
        rusCopyPhraseOut(dst, m_code ? g_rusLeftPromptA : g_rusLeftPromptB);
        return;
    }
    rusCopyPhraseOut(dst, g_rusDefaultEmpty);
}

void CRusGuidanceCtx::formatDestType(void *dst)
{
    switch (m_destType) {
    case 1:
        rusCopyPhraseOut(dst, m_code ? g_rusDestPromptA : g_rusDestPromptB);
        return;
    case 2:
        rusCopyPhraseOut(dst, m_code ? g_rusViaPromptA : g_rusViaPromptB);
        return;
    }
    rusCopyPhraseOut(dst, g_rusDefaultEmpty);
}

extern const char g_rusEmptyA[] __asm__("d_09469134");
extern const char g_rusEmptyB[] __asm__("d_09469f3c");

extern const char g_rusTollSoon[] __asm__("s_09469db0");
extern const char g_rusTollMid[] __asm__("d_09469dd0");
extern const char g_rusTollWarn[] __asm__("s_09469de8");
extern const char g_rusSeasonMid[] __asm__("d_09469f40");
extern const char g_rusSeasonWarn[] __asm__("s_09469f88");
extern const char g_rusTrainSoon[] __asm__("s_09469fd8");
extern const char g_rusTrainMid[] __asm__("d_09469fec");
extern const char g_rusTrainWarn[] __asm__("s_09469ffc");
extern const char g_rusFerrySoon[] __asm__("s_0946a014");
extern const char g_rusFerryMid[] __asm__("d_0946a024");
extern const char g_rusFerryWarn[] __asm__("d_0946a02c");
extern const char g_rusGroup60A[] __asm__("d_0946a368");
extern const char g_rusGroup60B[] __asm__("d_0946a38c");
extern const char g_rusGroup40A[] __asm__("s_0946a400");
extern const char g_rusGroup40B[] __asm__("s_0946a444");
extern const char g_rusGroup40C[] __asm__("s_0946a454");

void CRusGuidanceCtx::formatTollRoad(void *dst)
{
    switch (m_code) {
    case 117:
        rusCopyPhraseOut(dst, g_rusTollSoon);
        return;
    case 118:
        rusCopyPhraseOut(dst, g_rusTollMid);
        return;
    case 119:
    case 120:
        rusCopyPhraseOut(dst, g_rusTollWarn);
        return;
    }
    rusFallbackPhraseB(this, dst);
}

void CRusGuidanceCtx::formatSeasonRestriction(void *dst)
{
    switch (m_code) {
    case 125:
        rusCopyPhraseOut(dst, g_rusEmptyB);
        return;
    case 126:
        rusCopyPhraseOut(dst, g_rusSeasonMid);
        return;
    case 127:
    case 128:
        rusCopyPhraseOut(dst, g_rusSeasonWarn);
        return;
    }
    rusFallbackPhraseB(this, dst);
}

void CRusGuidanceCtx::formatCarTrain(void *dst)
{
    switch (m_code) {
    case 121:
        rusCopyPhraseOut(dst, g_rusTrainSoon);
        return;
    case 122:
        rusCopyPhraseOut(dst, g_rusTrainMid);
        return;
    case 123:
    case 124:
        rusCopyPhraseOut(dst, g_rusTrainWarn);
        return;
    }
    rusFallbackPhraseB(this, dst);
}

void CRusGuidanceCtx::formatFerry(void *dst)
{
    switch (m_code) {
    case 113:
        rusCopyPhraseOut(dst, g_rusFerrySoon);
        return;
    case 114:
        rusCopyPhraseOut(dst, g_rusFerryMid);
        return;
    case 115:
    case 116:
        rusCopyPhraseOut(dst, g_rusFerryWarn);
        return;
    }
    rusFallbackPhraseB(this, dst);
}

void CRusGuidanceCtx::formatManeuverGroup60(void *dst)
{
    switch (m_code) {
    case 60:
    case 63:
        rusCopyPhraseOut(dst, g_rusEmptyB);
        return;
    case 61:
        rusCopyPhraseOut(dst, g_rusGroup60A);
        return;
    case 62:
        rusCopyPhraseOut(dst, g_rusGroup60B);
        return;
    }
    rusFallbackPhraseB(this, dst);
}

void CRusGuidanceCtx::formatManeuverGroup40(void *dst)
{
    switch (m_code) {
    case 40:
        rusCopyPhraseOut(dst, g_rusGroup40A);
        return;
    case 43:
        rusCopyPhraseOut(dst, g_rusGroup40B);
        return;
    case 41:
    case 42:
        rusCopyPhraseOut(dst, g_rusGroup40C);
        return;
    }
    rusFallbackPhraseB(this, dst);
}

extern const char g_rusDestStr45[] __asm__("d_09469368");
extern const char g_rusDestStr46[] __asm__("d_09469390");
extern const char g_rusDestStr47[] __asm__("d_094693b0");
extern const char g_rusDestStr48[] __asm__("d_094693e4");
extern const char g_rusDestStr49[] __asm__("d_09469400");
extern const char g_rusDestStr50[] __asm__("s_0946941c");

extern const char g_rusTurn21[] __asm__("d_09469604");
extern const char g_rusTurn22[] __asm__("d_09469640");
extern const char g_rusTurn23[] __asm__("d_09469664");
extern const char g_rusTurn24[] __asm__("d_09469688");
extern const char g_rusTurn25[] __asm__("d_094696ac");
extern const char g_rusTurn26[] __asm__("d_094696c0");

extern const char g_rusSquare76[] __asm__("s_0946a190");
extern const char g_rusSquare77[] __asm__("d_0946a1f0");
extern const char g_rusSquare78[] __asm__("s_0946a218");
extern const char g_rusSquare79[] __asm__("d_0946a244");
extern const char g_rusSquare80[] __asm__("s_0946a274");
extern const char g_rusSquare81[] __asm__("s_0946a2a8");

void CRusGuidanceCtx::formatDestStreetGroup(void *dst)
{
    switch (m_code) {
    case 45:
        rusCopyPhraseOut(dst, g_rusDestStr45);
        return;
    case 46:
        rusCopyPhraseOut(dst, g_rusDestStr46);
        return;
    case 47:
        rusCopyPhraseOut(dst, g_rusDestStr47);
        return;
    case 48:
        rusCopyPhraseOut(dst, g_rusDestStr48);
        return;
    case 49:
        rusCopyPhraseOut(dst, g_rusDestStr49);
        return;
    case 50:
        rusCopyPhraseOut(dst, g_rusDestStr50);
        return;
    }
    rusFallbackPhraseA(this, dst);
}

void CRusGuidanceCtx::formatTurnGroup21(void *dst)
{
    switch (m_code) {
    case 21:
        rusCopyPhraseOut(dst, g_rusTurn21);
        return;
    case 22:
        rusCopyPhraseOut(dst, g_rusTurn22);
        return;
    case 23:
        rusCopyPhraseOut(dst, g_rusTurn23);
        return;
    case 24:
        rusCopyPhraseOut(dst, g_rusTurn24);
        return;
    case 25:
        rusCopyPhraseOut(dst, g_rusTurn25);
        return;
    case 26:
        rusCopyPhraseOut(dst, g_rusTurn26);
        return;
    }
    rusFallbackPhraseA(this, dst);
}

void CRusGuidanceCtx::formatSquareGroup76(void *dst)
{
    switch (m_code) {
    case 76:
        rusCopyPhraseOut(dst, g_rusSquare76);
        return;
    case 77:
        rusCopyPhraseOut(dst, g_rusSquare77);
        return;
    case 78:
        rusCopyPhraseOut(dst, g_rusSquare78);
        return;
    case 79:
        rusCopyPhraseOut(dst, g_rusSquare79);
        return;
    case 80:
        rusCopyPhraseOut(dst, g_rusSquare80);
        return;
    case 81:
        rusCopyPhraseOut(dst, g_rusSquare81);
        return;
    }
    rusFallbackPhraseB(this, dst);
}

extern const char g_rusWarnFerry[] __asm__("s_09469138");
extern const char g_rusWarnTrain[] __asm__("s_0946915c");
extern const char g_rusWarnToll[] __asm__("s_09469188");
extern const char g_rusWarnRestrict[] __asm__("s_094691bc");
extern const char g_rusWarnVignette[] __asm__("s_094691f0");
extern const char g_rusWarnCalcFail[] __asm__("s_09469228");
extern const char g_rusWarnAlt[] __asm__("s_09469264");

void CRusGuidanceCtx::formatRouteWarningGroup(void *dst)
{
    switch (m_code) {
    case 55:
        rusCopyPhraseOut(dst, g_rusWarnFerry);
        return;
    case 56:
        rusCopyPhraseOut(dst, g_rusWarnTrain);
        return;
    case 57:
    case 58:
    case 60:
    case 61:
    case 63:
    case 64:
        rusCopyPhraseOut(dst, g_rusEmptyA);
        return;
    case 59:
        rusCopyPhraseOut(dst, g_rusWarnToll);
        return;
    case 62:
        rusCopyPhraseOut(dst, g_rusWarnRestrict);
        return;
    case 65:
        rusCopyPhraseOut(dst, g_rusWarnVignette);
        return;
    case 66:
        rusCopyPhraseOut(dst, g_rusEmptyA);
        return;
    case 67:
        rusCopyPhraseOut(dst, g_rusWarnCalcFail);
        return;
    case 68:
        rusCopyPhraseOut(dst, g_rusWarnAlt);
        return;
    }
    rusFallbackPhraseA(this, dst);
}

extern const char g_rusLane33[] __asm__("s_0946943c");
extern const char g_rusLane34[] __asm__("s_09469450");
extern const char g_rusLane35[] __asm__("s_09469470");
extern const char g_rusLane36[] __asm__("s_09469480");
extern const char g_rusLane37[] __asm__("s_094694a0");
extern const char g_rusLane38[] __asm__("s_094694c0");
extern const char g_rusLane39[] __asm__("s_094694d8");
extern const char g_rusLane40[] __asm__("s_09469504");
extern const char g_rusLane41[] __asm__("s_09469534");
extern const char g_rusLane42[] __asm__("s_09469554");
extern const char g_rusLane44[] __asm__("s_09469568");
extern const char g_rusLane43[] __asm__("s_09469580");

void CRusGuidanceCtx::formatLaneGroup33(void *dst)
{
    switch (m_code) {
    case 33:
        rusCopyPhraseOut(dst, g_rusLane33);
        return;
    case 34:
        rusCopyPhraseOut(dst, g_rusLane34);
        return;
    case 35:
        rusCopyPhraseOut(dst, g_rusLane35);
        return;
    case 36:
        rusCopyPhraseOut(dst, g_rusLane36);
        return;
    case 37:
        rusCopyPhraseOut(dst, g_rusLane37);
        return;
    case 38:
        rusCopyPhraseOut(dst, g_rusLane38);
        return;
    case 39:
        rusCopyPhraseOut(dst, g_rusLane39);
        return;
    case 40:
        rusCopyPhraseOut(dst, g_rusLane40);
        return;
    case 41:
        rusCopyPhraseOut(dst, g_rusLane41);
        return;
    case 42:
        rusCopyPhraseOut(dst, g_rusLane42);
        return;
    case 44:
        rusCopyPhraseOut(dst, g_rusLane44);
        return;
    case 43:
        rusCopyPhraseOut(dst, g_rusLane43);
        return;
    }
    rusFallbackPhraseA(this, dst);
}

extern const char g_rusHwy27[] __asm__("s_094695ac");
extern const char g_rusHwy28[] __asm__("s_094695c4");
extern const char g_rusHwy29[] __asm__("s_094695d8");
extern const char g_rusHwy30[] __asm__("s_094695f0");

void CRusGuidanceCtx::formatHighwayGroup27(void *dst)
{
    switch (m_code) {
    case 27:
        rusCopyPhraseOut(dst, g_rusHwy27);
        return;
    case 28:
        rusCopyPhraseOut(dst, g_rusHwy28);
        return;
    case 29:
        rusCopyPhraseOut(dst, g_rusHwy29);
        return;
    case 30:
        rusCopyPhraseOut(dst, g_rusHwy30);
        return;
    case 31:
    case 32:
        rusCopyPhraseOut(dst, g_rusEmptyA);
        return;
    }
    rusFallbackPhraseA(this, dst);
}

extern const char g_rusDir10[] __asm__("d_094696d4");
extern const char g_rusDir11[] __asm__("d_094696e4");
extern const char g_rusDir12[] __asm__("s_094696f8");
extern const char g_rusDir13[] __asm__("d_0946971c");
extern const char g_rusDir14[] __asm__("d_09469738");

void CRusGuidanceCtx::formatDirectionGroup10(void *dst)
{
    switch (m_code) {
    case 10:
        rusCopyPhraseOut(dst, g_rusDir10);
        return;
    case 11:
        rusCopyPhraseOut(dst, g_rusDir11);
        return;
    case 12:
        rusCopyPhraseOut(dst, g_rusDir12);
        return;
    case 13:
        rusCopyPhraseOut(dst, g_rusDir13);
        return;
    case 14:
        rusCopyPhraseOut(dst, g_rusDir14);
        return;
    }
    rusFallbackPhraseA(this, dst);
}

extern const char g_rusGuid1[] __asm__("s_09469748");
extern const char g_rusGuid2[] __asm__("s_09469768");
extern const char g_rusGuid3[] __asm__("s_0946978c");
extern const char g_rusGuid4[] __asm__("s_094697b8");
extern const char g_rusGuid5[] __asm__("s_0946983c");
extern const char g_rusGuid9[] __asm__("s_094698a8");

void CRusGuidanceCtx::formatGuidanceGroup1(void *dst)
{
    switch (m_code) {
    case 1:
        rusCopyPhraseOut(dst, g_rusGuid1);
        return;
    case 2:
        rusCopyPhraseOut(dst, g_rusGuid2);
        return;
    case 3:
        rusCopyPhraseOut(dst, g_rusGuid3);
        return;
    case 4:
        rusCopyPhraseOut(dst, g_rusGuid4);
        return;
    case 5:
        rusCopyPhraseOut(dst, g_rusGuid5);
        return;
    case 9:
        rusCopyPhraseOut(dst, g_rusGuid9);
        return;
    case 6:
    case 7:
    case 8:
        rusCopyPhraseOut(dst, g_rusEmptyA);
        return;
    }
    rusFallbackPhraseA(this, dst);
}

extern const char g_rusWarn140[] __asm__("s_09469e08");
extern const char g_rusWarn141[] __asm__("d_09469e58");
extern const char g_rusWarn142[] __asm__("s_09469ea0");
extern const char g_rusWarn143[] __asm__("s_09469ef0");

void CRusGuidanceCtx::formatWarningGroup140(void *dst)
{
    switch (m_code) {
    case 140:
        rusCopyPhraseOut(dst, g_rusWarn140);
        return;
    case 141:
        rusCopyPhraseOut(dst, g_rusWarn141);
        return;
    case 142:
        rusCopyPhraseOut(dst, g_rusWarn142);
        return;
    case 143:
        rusCopyPhraseOut(dst, g_rusWarn143);
        return;
    case 144:
    case 145:
    case 146:
        rusCopyPhraseOut(dst, g_rusEmptyB);
        return;
    }
    rusFallbackPhraseB(this, dst);
}

extern const char g_rusRb93[] __asm__("d_0946a03c");
extern const char g_rusRb95[] __asm__("d_0946a04c");
extern const char g_rusRb97[] __asm__("d_0946a058");
extern const char g_rusRb98[] __asm__("d_0946a09c");
extern const char g_rusRb99[] __asm__("d_0946a0d0");
extern const char g_rusRb101[] __asm__("s_0946a104");
extern const char g_rusRb102[] __asm__("d_0946a138");
extern const char g_rusRb103[] __asm__("d_0946a164");
extern const char g_rusRb106[] __asm__("d_0946a1b0");
extern const char g_rusRb107[] __asm__("d_0946a1d0");

void CRusGuidanceCtx::formatRoundaboutGroup92(void *dst)
{
    switch (m_code) {
    case 92:
    case 96:
        rusCopyPhraseOut(dst, g_rusEmptyB);
        return;
    case 93:
    case 94:
        rusCopyPhraseOut(dst, g_rusRb93);
        return;
    case 95:
        rusCopyPhraseOut(dst, g_rusRb95);
        return;
    case 97:
        rusCopyPhraseOut(dst, g_rusRb97);
        return;
    case 98:
        rusCopyPhraseOut(dst, g_rusRb98);
        return;
    case 99:
        rusCopyPhraseOut(dst, g_rusRb99);
        return;
    case 100:
        rusCopyPhraseOut(dst, g_rusRb99);
        return;
    case 101:
        rusCopyPhraseOut(dst, g_rusRb101);
        return;
    case 102:
        rusCopyPhraseOut(dst, g_rusRb102);
        return;
    case 103:
        rusCopyPhraseOut(dst, g_rusRb103);
        return;
    case 104:
        rusCopyPhraseOut(dst, g_rusRb103);
        return;
    case 105:
        rusCopyPhraseOut(dst, g_rusSquare76);
        return;
    case 106:
        rusCopyPhraseOut(dst, g_rusRb106);
        return;
    case 107:
        rusCopyPhraseOut(dst, g_rusRb107);
        return;
    case 108:
        rusCopyPhraseOut(dst, g_rusRb107);
        return;
    }
    rusFallbackPhraseB(this, dst);
}

extern const char g_rusExit68[] __asm__("d_0946a394");
extern const char g_rusExit69[] __asm__("s_0946a3a4");
extern const char g_rusExit70[] __asm__("d_0946a3ac");
extern const char g_rusExit71[] __asm__("d_0946a3b4");
extern const char g_rusExit72[] __asm__("d_0946a3c4");
extern const char g_rusExit73[] __asm__("d_0946a3d4");
extern const char g_rusExit74[] __asm__("d_0946a3e8");
extern const char g_rusExit75[] __asm__("d_0946a3f0");
extern const char g_rusExit16[] __asm__("s_0946a548");

void CRusGuidanceCtx::formatExitGroup68(void *dst)
{
    switch (m_code) {
    case 68:
        rusCopyPhraseOut(dst, g_rusExit68);
        return;
    case 69:
        rusCopyPhraseOut(dst, g_rusExit69);
        return;
    case 70:
        rusCopyPhraseOut(dst, g_rusExit70);
        return;
    case 71:
        rusCopyPhraseOut(dst, g_rusExit71);
        return;
    case 72:
        rusCopyPhraseOut(dst, g_rusExit72);
        return;
    case 73:
        rusCopyPhraseOut(dst, g_rusExit73);
        return;
    case 74:
        rusCopyPhraseOut(dst, g_rusExit74);
        return;
    case 75:
        rusCopyPhraseOut(dst, g_rusExit75);
        return;
    }
    rusFallbackPhraseB(this, dst);
}

void CRusGuidanceCtx::formatExitGroup15(void *dst)
{
    switch (m_code) {
    case 15:
        rusCopyPhraseOut(dst, g_rusExit68);
        return;
    case 16:
        rusCopyPhraseOut(dst, g_rusExit16);
        return;
    case 17:
        rusCopyPhraseOut(dst, g_rusExit70);
        return;
    case 18:
        rusCopyPhraseOut(dst, g_rusExit71);
        return;
    case 19:
        rusCopyPhraseOut(dst, g_rusExit72);
        return;
    case 20:
        rusCopyPhraseOut(dst, g_rusExit73);
        return;
    case 21:
        rusCopyPhraseOut(dst, g_rusExit74);
        return;
    case 22:
        rusCopyPhraseOut(dst, g_rusExit75);
        return;
    }
    rusFallbackPhraseB(this, dst);
}

struct CNavPhraseSlot {
    int first;
    int second;
};

void rusFillPhraseRangeA(CNavPhraseSlot *arr, int from, int to, CNavPhraseSlot val) __asm__("FUN_082cf7e8");
void rusFillPhraseRangeA(CNavPhraseSlot *arr, int from, int to, CNavPhraseSlot val)
{
    if (arr)
        for (int i = from; i <= to; i++)
            arr[i] = val;
}

void rusFillPhraseRangeB(CNavPhraseSlot *arr, int from, int to, CNavPhraseSlot val) __asm__("FUN_082d10d0");
void rusFillPhraseRangeB(CNavPhraseSlot *arr, int from, int to, CNavPhraseSlot val)
{
    if (arr)
        for (int i = from; i <= to; i++)
            arr[i] = val;
}

extern int g_rusTableInitFlagA __asm__("d_09a32f48");
extern long long g_rusTableA[] __asm__("d_09cd0988");
void rusInitTableA(long long *tab) __asm__("FUN_082cf818");

long long rusGetTableEntryA(int idx) __asm__("FUN_082cf95c");
long long rusGetTableEntryA(int idx)
{
    if (g_rusTableInitFlagA) {
        g_rusTableInitFlagA = 0;
        rusInitTableA(g_rusTableA);
    }
    return g_rusTableA[idx];
}

extern int g_rusTableInitFlagB __asm__("d_09a32f4c");
extern long long g_rusTableB[] __asm__("d_09cd0be0");
void rusInitTableB(long long *tab) __asm__("FUN_082d1100");

long long rusGetTableEntryB(int idx) __asm__("FUN_082d13d0");
long long rusGetTableEntryB(int idx)
{
    if (g_rusTableInitFlagB) {
        g_rusTableInitFlagB = 0;
        rusInitTableB(g_rusTableB);
    }
    return g_rusTableB[idx];
}
