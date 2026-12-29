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

class CNavNonTailBase_8 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f4bc70");
};

class CNavNonTailWrap_8 : public CNavNonTailBase_8 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e99168");
};

int CNavNonTailWrap::forward(int b, int c, int d)
{
    return CNavNonTailBase::invoke(b, c, d);
}

unsigned char CNavNonTailWrap_4::forward(const SSegmentPart &other)
{
    return angleTo(other);
}

int CNavNonTailWrap_5::forward(int b, int c, int d)
{
    return CNavNonTailBase_5::invoke(b, c, d);
}

int CNavNonTailWrap_8::forward(int b, int c, int d)
{
    return CNavNonTailBase_8::invoke(b, c, d);
}
