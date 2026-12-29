/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class SSegmentPart;

class CNavNonTailBase {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08273eb4");
};

class CNavNonTailWrap : public CNavNonTailBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_082740a4");
};

class CNavNonTailBase_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082744b4");
};

class CNavNonTailWrap_2 : public CNavNonTailBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08277a30");
};

class CNavNonTailBase_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08279de8");
};

class CNavNonTailWrap_3 : public CNavNonTailBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08283f84");
};

class CCrossingEntry {
public:
    unsigned char angleTo(const SSegmentPart &other) const __asm__("FUN_0828b0f4");
};

class CNavNonTailWrap_4 : public CCrossingEntry {
public:
    unsigned char forward(const SSegmentPart &other) __asm__("FUN_0828b110");
};

class CNavNonTailBase_5 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082d2094");
};

class CNavNonTailWrap_5 : public CNavNonTailBase_5 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0829d540");
};

class CNavNonTailBase_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08262c00");
};

class CNavNonTailWrap_6 : public CNavNonTailBase_6 {
public:
    int forward(int b, int c, int d) __asm__("FUN_082b1a30");
};

class CNavNonTailBase_7 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08ecca9c");
};

class CNavNonTailWrap_7 : public CNavNonTailBase_7 {
public:
    int forward(int b, int c, int d) __asm__("FUN_082b2b54");
};

class CNavNonTailBase_8 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f4bc70");
};

class CNavNonTailWrap_8 : public CNavNonTailBase_8 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e99168");
};

class CNavNonTailBase_9 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08eb631c");
};

class CNavNonTailWrap_9 : public CNavNonTailBase_9 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08ec4430");
};
int CNavNonTailWrap::forward(int b, int c, int d)
{
    return CNavNonTailBase::invoke(b, c, d);
}

int CNavNonTailWrap_2::forward(int b, int c, int d)
{
    return CNavNonTailBase_2::invoke(b, c, d);
}

int CNavNonTailWrap_3::forward(int b, int c, int d)
{
    return CNavNonTailBase_3::invoke(b, c, d);
}

unsigned char CNavNonTailWrap_4::forward(const SSegmentPart &other)
{
    return angleTo(other);
}

int CNavNonTailWrap_5::forward(int b, int c, int d)
{
    return CNavNonTailBase_5::invoke(b, c, d);
}

int CNavNonTailWrap_6::forward(int b, int c, int d)
{
    return CNavNonTailBase_6::invoke(b, c, d);
}

int CNavNonTailWrap_7::forward(int b, int c, int d)
{
    return CNavNonTailBase_7::invoke(b, c, d);
}

int CNavNonTailWrap_8::forward(int b, int c, int d)
{
    return CNavNonTailBase_8::invoke(b, c, d);
}

int CNavNonTailWrap_9::forward(int b, int c, int d)
{
    return CNavNonTailBase_9::invoke(b, c, d);
}
