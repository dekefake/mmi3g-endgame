/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct ScriptState {
    char pad_0[6036];
    int f_6036;
    char pad_1798[12];
    int f_6052;
    char pad_17a8[36];
    int f_6092;
    int f_6096;
    int f_6100;
    int f_6104;
    int f_6108;
    int f_6112;
    int f_6116;
    char pad_17e8[72];
    int f_6192;
    char pad_1834[32];
    int f_6228;
    char pad_1858[20];
    int f_6252;
};

int jsHelper13(struct ScriptState ***object, int b, int c, int d) __asm__("FUN_08bd7afc");

int scriptObjectLookup6092(struct ScriptState ***object, int b, int c, int d) __asm__("FUN_08bce060");
int scriptObjectLookup6092(struct ScriptState ***object, int b, int c, int d)
{
    return jsHelper13(object, b, (**object)->f_6092, d);
}

int scriptObjectLookup6096(struct ScriptState ***object, int b, int c, int d) __asm__("FUN_08bce0b8");
int scriptObjectLookup6096(struct ScriptState ***object, int b, int c, int d)
{
    return jsHelper13(object, b, (**object)->f_6096, d);
}

int scriptObjectLookup6100(struct ScriptState ***object, int b, int c, int d) __asm__("FUN_08bce110");
int scriptObjectLookup6100(struct ScriptState ***object, int b, int c, int d)
{
    return jsHelper13(object, b, (**object)->f_6100, d);
}

int scriptObjectLookup6104(struct ScriptState ***object, int b, int c, int d) __asm__("FUN_08bce168");
int scriptObjectLookup6104(struct ScriptState ***object, int b, int c, int d)
{
    return jsHelper13(object, b, (**object)->f_6104, d);
}

int scriptObjectLookup6108(struct ScriptState ***object, int b, int c, int d) __asm__("FUN_08bce1c0");
int scriptObjectLookup6108(struct ScriptState ***object, int b, int c, int d)
{
    return jsHelper13(object, b, (**object)->f_6108, d);
}

int scriptObjectLookup6112(struct ScriptState ***object, int b, int c, int d) __asm__("FUN_08bce218");
int scriptObjectLookup6112(struct ScriptState ***object, int b, int c, int d)
{
    return jsHelper13(object, b, (**object)->f_6112, d);
}

int scriptObjectLookup6116(struct ScriptState ***object, int b, int c, int d) __asm__("FUN_08bce270");
int scriptObjectLookup6116(struct ScriptState ***object, int b, int c, int d)
{
    return jsHelper13(object, b, (**object)->f_6116, d);
}

int scriptObjectLookup6192(struct ScriptState ***object, int b, int c, int d) __asm__("FUN_08bd49fc");
int scriptObjectLookup6192(struct ScriptState ***object, int b, int c, int d)
{
    return jsHelper13(object, b, (**object)->f_6192, d);
}

int scriptObjectLookup6228(struct ScriptState ***object, int b, int c, int d) __asm__("FUN_08bdd254");
int scriptObjectLookup6228(struct ScriptState ***object, int b, int c, int d)
{
    return jsHelper13(object, b, (**object)->f_6228, d);
}

int scriptObjectLookup6252(struct ScriptState ***object, int b, int c, int d) __asm__("FUN_08be0b8c");
int scriptObjectLookup6252(struct ScriptState ***object, int b, int c, int d)
{
    return jsHelper13(object, b, (**object)->f_6252, d);
}

int scriptObjectLookup6036(struct ScriptState ***object, int b, int c, int d) __asm__("FUN_08c3cda4");
int scriptObjectLookup6036(struct ScriptState ***object, int b, int c, int d)
{
    return jsHelper13(object, b, (**object)->f_6036, d);
}

int scriptObjectLookup6052(struct ScriptState ***object, int b, int c, int d) __asm__("FUN_08c3ce94");
int scriptObjectLookup6052(struct ScriptState ***object, int b, int c, int d)
{
    return jsHelper13(object, b, (**object)->f_6052, d);
}
