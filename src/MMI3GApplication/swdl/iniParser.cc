/* cflags: -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -fno-omit-frame-pointer -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN13CSwdlIniTokenC1Ev=0x086ede50 _ZN11CSwdlStringC1EPKc=0x08609af8 _ZN11CSwdlStringC2EPKc=0x08609af8 _ZN11CSwdlStringD1Ev=0x08609ae0 _ZN11CSwdlStringD2Ev=0x08609ae0 memcpy=0x08049910 __stackavail=0x0804a080 */
#include "CSwdlString.h"

class CSwdlIniFile;

class CSwdlIniToken : public CSwdlString {
public:
    CSwdlIniToken();
    CSwdlIniToken(const char *text) : CSwdlString(text) {}
};

typedef CSwdlIniToken YYSTYPE;

extern "C" void *memcpy(void *to, const void *from, unsigned size);
extern "C" unsigned __stackavail(void);

extern const char emptyText[] __asm__("d_095cfac0");
extern const char stackOverflow[] __asm__("d_095cfac4");
extern const char parseError[] __asm__("d_095cfadc");
extern const signed char yytranslate[] __asm__("d_095cf998");
extern const short yyr1[] __asm__("d_095cf924");
extern const short yyr2[] __asm__("d_095cf938");
extern const short yydefact[] __asm__("d_095cf94c");
extern const short yydefgoto[] __asm__("d_095cf90c");
extern const short yypact[] __asm__("d_095cfaa0");
extern const short yypgoto[] __asm__("d_095cf918");
extern const short yytable[] __asm__("d_095cf96c");
extern const short yycheck[] __asm__("d_095cf982");
extern const int emptyWord[] __asm__("d_095cfac0");
extern const int overflowWord[] __asm__("d_095cfac4");

enum { YYINITDEPTH = 200, YYMAXDEPTH = 10000 };
enum { YYFINAL = 15, YYFLAG = 32768, YYLAST = 10, YYNTBASE = 9, YYEMPTY = -2, YYEOF = 0, YYTERROR = 1 };

void yyerror(const char *text) __asm__("FUN_086e1b9c");
int yylex(YYSTYPE *value, CSwdlIniFile *file) __asm__("FUN_086e1b64");
void addSection(CSwdlIniFile *file, const char *name) __asm__("FUN_086e2308");
void addEntry(CSwdlIniFile *file, const char *key, const char *value) __asm__("FUN_086e2084");
int yyparse(CSwdlIniFile *file) __asm__("FUN_086ede64");

int yyparse(CSwdlIniFile *file)
{
    int yystate;
    int yyn;
    short *yyssp;
    YYSTYPE *yyvsp;
    int yyerrstatus;
    int yychar1 = 0;
    short yyssa[YYINITDEPTH];
    YYSTYPE yyvsa[YYINITDEPTH];
    short *yyss = yyssa;
    YYSTYPE *yyvs = yyvsa;
    int yystacksize = YYINITDEPTH;
    int yychar;
    YYSTYPE yylval;
    YYSTYPE yyval;
    int yylen;
    yylval = YYSTYPE(emptyText);
    yyval = YYSTYPE(emptyText);
    yyssp = yyss;
    yyvsp = yyvs;
    yystate = 0;
    yyerrstatus = 0;
    yychar = YYEMPTY;
    __asm__("" : "+r"(yystate));
    goto yysetstate;

yynewstate:
    yyssp++;

yysetstate:
    *yyssp = yystate;
    while (0)
        ;
    if (yyssp >= yyss + yystacksize - 1) {
        YYSTYPE *yyvs1 = yyvs;
        short *yyss1 = yyss;
        int size = yyssp - yyss + 1;
        if (yystacksize >= YYMAXDEPTH) {
            yyerror(stackOverflow);
            return 2;
        }
        yystacksize *= 2;
        if (yystacksize > YYMAXDEPTH)
            yystacksize = YYMAXDEPTH;
        register int hold __asm__("r8");
        unsigned bytes = yystacksize * sizeof(*yyssp);
        {
            unsigned left = __stackavail();
            register const int *word __asm__("r7") = emptyWord;
            hold = *word;
            if (bytes < left) {
                *(int *)word = hold;
                yyss = (short *)__builtin_alloca(bytes);
            } else
                yyss = 0;
        }
        memcpy((char *)yyss, (char *)yyss1, size * (unsigned)sizeof(*yyssp));
        unsigned valueBytes = yystacksize * sizeof(*yyvsp);
        {
            unsigned left = __stackavail();
            hold = overflowWord[0];
            if (valueBytes < left) {
                *(int *)overflowWord = hold;
                yyvs = (YYSTYPE *)__builtin_alloca(valueBytes);
            } else
                yyvs = 0;
        }
        memcpy((char *)yyvs, (char *)yyvs1, size * (unsigned)sizeof(*yyvsp));
        yyssp = yyss + size - 1;
        yyvsp = yyvs + size - 1;
        if (yyssp >= yyss + yystacksize - 1)
            return 1;
    }
    yyn = yypact[yystate];
    if (yyn == YYFLAG)
        goto yydefault;
    if (yychar == YYEMPTY)
        yychar = yylex(&yylval, file);
    if (yychar <= 0) {
        yychar1 = 0;
        yychar = YYEOF;
    } else
        yychar1 = (unsigned)yychar <= 263 ? yytranslate[yychar] : 15;
    yyn += yychar1;
    if (yyn < 0 || yyn > YYLAST || yycheck[yyn] != yychar1)
        goto yydefault;
    yyn = yytable[yyn];
    if (yyn < 0) {
        if (yyn == YYFLAG)
            goto yyerrlab;
        yyn = -yyn;
        goto yyreduce;
    } else if (yyn == 0)
        goto yyerrlab;
    if (yyn == YYFINAL)
        return 0;
    if (yychar != YYEOF)
        yychar = YYEMPTY;
    *++yyvsp = yylval;
    if (yyerrstatus)
        yyerrstatus--;
    yystate = yyn;
    goto yynewstate;

yydefault:
    yyn = yydefact[yystate];
    if (yyn == 0)
        goto yyerrlab;

yyreduce:
    yylen = yyr2[yyn];
    if (yylen > 0)
        yyval = yyvsp[1 - yylen];
    switch (yyn) {
    case 4:
        addSection(file, yyvsp[0].c_str());
        break;
    case 7:
        addEntry(file, yyvsp[-2].c_str(), yyvsp[0].c_str());
        break;
    }
    yyvsp -= yylen;
    yyssp -= yylen;
    *++yyvsp = yyval;
    yyn = yyr1[yyn];
    yystate = yypgoto[yyn - YYNTBASE] + *yyssp;
    if (yystate >= 0 && yystate <= YYLAST && yycheck[yystate] == *yyssp)
        yystate = yytable[yystate];
    else
        yystate = yydefgoto[yyn - YYNTBASE];
    goto yynewstate;

yyerrlab:
    if (!yyerrstatus)
        yyerror(parseError);
    else if (yyerrstatus == 3) {
        if (yychar == YYEOF)
            return 1;
        yychar = YYEMPTY;
    }
    yyerrstatus = 3;
    goto yyerrhandle;

yyerrpop:
    if (yyssp == yyss)
        return 1;
    yyvsp--;
    yystate = *--yyssp;

yyerrhandle:
    yyn = yypact[yystate];
    if (yyn == YYFLAG)
        goto yyerrpop;
    yyn += YYTERROR;
    if (yyn < 0 || yyn > YYLAST || yycheck[yyn] != YYTERROR)
        goto yyerrpop;
    yyn = yytable[yyn];
    if (yyn < 0) {
        if (yyn == YYFLAG)
            goto yyerrpop;
        yyn = -yyn;
        goto yyreduce;
    } else if (yyn == 0)
        goto yyerrpop;
    if (yyn == YYFINAL)
        return 0;
    *++yyvsp = yylval;
    yystate = yyn;
    goto yynewstate;
}
