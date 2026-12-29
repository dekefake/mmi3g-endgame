/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

struct CFufTypePair {
    CFufTypePair(const CFufTypePair &other);
    int m_values[2];
};

class CFufPairSource {
public:
    virtual void v0();
    virtual void v1();
    virtual CFufTypePair getPair();
};

class CFufPairProxy {
public:
    CFufTypePair getFirstPair() __asm__("FUN_08e64f78");
    CFufTypePair getSecondPair() __asm__("FUN_08e652cc");

private:
    int m_0;
    CFufPairSource *m_source;
};

CFufTypePair CFufPairProxy::getFirstPair()
{
    return m_source->getPair();
}

CFufTypePair CFufPairProxy::getSecondPair()
{
    return m_source->getPair();
}

class CFufPredicateTarget {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int checkSecondary();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual int checkPrimary();
};

bool isPrimaryActive(CFufPredicateTarget *target) __asm__("FUN_08e5a660");
bool isPrimaryActive(CFufPredicateTarget *target)
{
    return target->checkPrimary() != 0;
}

bool isSecondaryActive(CFufPredicateTarget *target) __asm__("FUN_08f522a8");
bool isSecondaryActive(CFufPredicateTarget *target)
{
    return target->checkSecondary() != 0;
}

CFufTypePair createPair1(int arg) __asm__("FUN_08e748c8");
CFufTypePair createPair2(int arg) __asm__("FUN_08e74938");
CFufTypePair createPair3(int arg) __asm__("FUN_08e749a8");
CFufTypePair createPair4(int arg) __asm__("FUN_08e74a18");
CFufTypePair createPair5(int arg) __asm__("FUN_08e74a88");
CFufTypePair createPair6(int arg) __asm__("FUN_08e748c8");
CFufTypePair createPair7(int arg) __asm__("FUN_08e74938");

CFufTypePair forwardPair1(void *self, int arg) __asm__("FUN_08e748f4");
CFufTypePair forwardPair1(void *self, int arg)
{
    return createPair1(arg);
}
CFufTypePair forwardPair2(void *self, int arg) __asm__("FUN_08e74964");
CFufTypePair forwardPair2(void *self, int arg)
{
    return createPair2(arg);
}
CFufTypePair forwardPair3(void *self, int arg) __asm__("FUN_08e749d4");
CFufTypePair forwardPair3(void *self, int arg)
{
    return createPair3(arg);
}
CFufTypePair forwardPair4(void *self, int arg) __asm__("FUN_08e74a44");
CFufTypePair forwardPair4(void *self, int arg)
{
    return createPair4(arg);
}
CFufTypePair forwardPair5(void *self, int arg) __asm__("FUN_08e74ab4");
CFufTypePair forwardPair5(void *self, int arg)
{
    return createPair5(arg);
}
CFufTypePair forwardPair6(void *self, int arg) __asm__("FUN_08e75a38");
CFufTypePair forwardPair6(void *self, int arg)
{
    return createPair6(arg);
}
CFufTypePair forwardPair7(void *self, int arg) __asm__("FUN_08e75a58");
CFufTypePair forwardPair7(void *self, int arg)
{
    return createPair7(arg);
}
