/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CFufNonTailBase {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08c7c428");
};

class CFufNonTailWrap : public CFufNonTailBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e66e20");
};

class CFufNonTailBase_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08c7bde4");
};

class CFufNonTailWrap_2 : public CFufNonTailBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e66fe0");
};

class CFufNonTailBase_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08c7bde4");
};

class CFufNonTailWrap_3 : public CFufNonTailBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e67408");
};

class CFufNonTailBase_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08c7c428");
};

class CFufNonTailWrap_4 : public CFufNonTailBase_4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e6e0a0");
};

class CFufNonTailBase_5 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08c7c438");
};

class CFufNonTailWrap_5 : public CFufNonTailBase_5 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e6e0b8");
};

class CFufNonTailBase_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08c7c438");
};

class CFufNonTailWrap_6 : public CFufNonTailBase_6 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e714cc");
};

class CFufNonTailBase_7 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08c7bde4");
};

class CFufNonTailWrap_7 : public CFufNonTailBase_7 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e75f54");
};
int CFufNonTailWrap::forward(int b, int c, int d)
{
    return CFufNonTailBase::invoke(b, c, d);
}

int CFufNonTailWrap_2::forward(int b, int c, int d)
{
    return CFufNonTailBase_2::invoke(b, c, d);
}

int CFufNonTailWrap_3::forward(int b, int c, int d)
{
    return CFufNonTailBase_3::invoke(b, c, d);
}

int CFufNonTailWrap_4::forward(int b, int c, int d)
{
    return CFufNonTailBase_4::invoke(b, c, d);
}

int CFufNonTailWrap_5::forward(int b, int c, int d)
{
    return CFufNonTailBase_5::invoke(b, c, d);
}

int CFufNonTailWrap_6::forward(int b, int c, int d)
{
    return CFufNonTailBase_6::invoke(b, c, d);
}

int CFufNonTailWrap_7::forward(int b, int c, int d)
{
    return CFufNonTailBase_7::invoke(b, c, d);
}
