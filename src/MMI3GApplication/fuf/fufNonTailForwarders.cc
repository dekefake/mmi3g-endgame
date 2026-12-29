/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CPatternValue {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08e60970");
};

class CFufNosibForwarder : public CPatternValue {
public:
    void forward(int b, int c, int d) __asm__("FUN_08e613e8");
};

class CPathRef {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08e655e0");
};

class CFufNosibForwarder_2 : public CPathRef {
public:
    void forward(int b, int c, int d) __asm__("FUN_08e663a8");
};

class CNameListBase {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08e72750");
};

class CFufNosibForwarder_3 : public CNameListBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_08e72790");
};

class CFufNosibAllocBase {
public:
    void release(int b, int c, int d) __asm__("FUN_0807e414");
};

class CFufNosibForwarder_4 : public CFufNosibAllocBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_08e72f0c");
};

class CFufNosibForwarder_5 : public CFufNosibAllocBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_08e7629c");
};
void CFufNosibForwarder::forward(int b, int c, int d)
{
    CPatternValue::destroy(b, c, d);
}

void CFufNosibForwarder_2::forward(int b, int c, int d)
{
    CPathRef::destroy(b, c, d);
}

void CFufNosibForwarder_3::forward(int b, int c, int d)
{
    CNameListBase::destroy(b, c, d);
}

void CFufNosibForwarder_4::forward(int b, int c, int d)
{
    CFufNosibAllocBase::release(b, c, d);
}

void CFufNosibForwarder_5::forward(int b, int c, int d)
{
    CFufNosibAllocBase::release(b, c, d);
}
