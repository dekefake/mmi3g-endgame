/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSsCode {
    int code;
    int mode;
};

int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");

void GPhoneSs_Parse(const char *s, struct GPhoneSsCode *o) __asm__("FUN_081a51f8");

void GPhoneSs_Parse(const char *s, struct GPhoneSsCode *o)
{
    int n = 0;

    o->code = 1;
    if (StarRec_PAL_strncmp("*#", s, 2) == 0) {
        o->mode = 2;
        n = 2;
    } else if (StarRec_PAL_strncmp("**", s, 2) == 0) {
        o->mode = 3;
        n = 2;
    } else if (StarRec_PAL_strncmp("##", s, 2) == 0) {
        o->mode = 4;
        n = 2;
    } else if (StarRec_PAL_strncmp("*", s, 1) == 0) {
        o->mode = 1;
        n = 1;
    } else if (StarRec_PAL_strncmp("#", s, 1) == 0) {
        o->mode = 0;
        n = 1;
    }
    if (StarRec_PAL_strncmp("002#", s + n, 4) == 0 || StarRec_PAL_strncmp("002*", s + n, 4) == 0)
        o->code = 18;
    else if (StarRec_PAL_strncmp("0003#", s + n, 5) == 0 || StarRec_PAL_strncmp("0003*", s + n, 5) == 0)
        o->code = 7;
    else if (StarRec_PAL_strncmp("03#", s + n, 3) == 0 || StarRec_PAL_strncmp("03*", s + n, 3) == 0)
        o->code = 8;
    else if (StarRec_PAL_strncmp("004#", s + n, 4) == 0 || StarRec_PAL_strncmp("004*", s + n, 4) == 0)
        o->code = 19;
    else if (StarRec_PAL_strncmp("042#", s + n, 4) == 0 || StarRec_PAL_strncmp("042*", s + n, 4) == 0)
        o->code = 4;
    else if (StarRec_PAL_strncmp("04#", s + n, 3) == 0 || StarRec_PAL_strncmp("04*", s + n, 3) == 0)
        o->code = 3;
    else if (StarRec_PAL_strncmp("052#", s + n, 4) == 0 || StarRec_PAL_strncmp("052*", s + n, 4) == 0)
        o->code = 6;
    else if (StarRec_PAL_strncmp("05#", s + n, 3) == 0 || StarRec_PAL_strncmp("05*", s + n, 3) == 0)
        o->code = 5;
    else if (StarRec_PAL_strcmp("*#06#", s) == 0)
        o->code = 2;
    else if (StarRec_PAL_strncmp("*#06*", s, 5) == 0)
        o->code = 28;
    else if (StarRec_PAL_strncmp("21#", s + n, 3) == 0 || StarRec_PAL_strncmp("21*", s + n, 3) == 0)
        o->code = 14;
    else if (StarRec_PAL_strcmp("*#30#", s) == 0)
        o->code = 9;
    else if (StarRec_PAL_strcmp("*#31#", s) == 0)
        o->code = 10;
    else if (StarRec_PAL_strcmp("#31#", s) == 0) {
        o->code = 10;
        o->mode = 6;
    } else if (StarRec_PAL_strcmp("*31#", s) == 0) {
        o->code = 10;
        o->mode = 5;
    } else if (StarRec_PAL_strncmp("330#", s + n, 4) == 0 || StarRec_PAL_strncmp("330*", s + n, 4) == 0)
        o->code = 25;
    else if (StarRec_PAL_strncmp("331#", s + n, 4) == 0 || StarRec_PAL_strncmp("331*", s + n, 4) == 0)
        o->code = 21;
    else if (StarRec_PAL_strncmp("332#", s + n, 4) == 0 || StarRec_PAL_strncmp("332*", s + n, 4) == 0)
        o->code = 22;
    else if (StarRec_PAL_strncmp("333#", s + n, 4) == 0 || StarRec_PAL_strncmp("333*", s + n, 4) == 0)
        o->code = 26;
    else if (StarRec_PAL_strncmp("33#", s + n, 3) == 0 || StarRec_PAL_strncmp("33*", s + n, 3) == 0)
        o->code = 20;
    else if (StarRec_PAL_strncmp("351#", s + n, 4) == 0 || StarRec_PAL_strncmp("351*", s + n, 4) == 0)
        o->code = 24;
    else if (StarRec_PAL_strncmp("353#", s + n, 4) == 0 || StarRec_PAL_strncmp("353*", s + n, 4) == 0)
        o->code = 27;
    else if (StarRec_PAL_strncmp("35#", s + n, 3) == 0 || StarRec_PAL_strncmp("35*", s + n, 3) == 0)
        o->code = 23;
    else if (StarRec_PAL_strcmp("*#43#", s) == 0)
        o->code = 11;
    else if (StarRec_PAL_strcmp("#43#", s) == 0)
        o->code = 11;
    else if (StarRec_PAL_strcmp("*43#", s) == 0)
        o->code = 11;
    else if (StarRec_PAL_strncmp("61#", s + n, 3) == 0 || StarRec_PAL_strncmp("61*", s + n, 3) == 0)
        o->code = 16;
    else if (StarRec_PAL_strncmp("62#", s + n, 3) == 0 || StarRec_PAL_strncmp("62*", s + n, 3) == 0)
        o->code = 17;
    else if (StarRec_PAL_strncmp("67#", s + n, 3) == 0 || StarRec_PAL_strncmp("67*", s + n, 3) == 0)
        o->code = 15;
    else if (StarRec_PAL_strcmp("*#76#", s) == 0)
        o->code = 12;
    else if (StarRec_PAL_strcmp("*#77#", s) == 0)
        o->code = 13;
    else if (StarRec_PAL_strcmp("*98#", s) == 0 || StarRec_PAL_strcmp("*99#", s) == 0)
        o->code = 0;
}
