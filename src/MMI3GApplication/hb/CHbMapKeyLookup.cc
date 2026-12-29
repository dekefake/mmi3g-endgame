/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SHbMapPairAlpha {
    void init(int key, int *value) __asm__("FUN_090468a4");
    void finish() __asm__("FUN_090468ba");
    int m_key;
    int m_pad;
    int m_value;
};

class CHbMapLookupAlpha {
public:
    int indexOfPair(SHbMapPairAlpha *pair) __asm__("FUN_090485f8");
    int indexOf(int key) __asm__("FUN_09048650");
};

int CHbMapLookupAlpha::indexOf(int key)
{
    SHbMapPairAlpha pair;
    pair.m_value = 0;
    pair.init(key, &pair.m_value);
    int index = indexOfPair(&pair);
    pair.finish();
    return index;
}

struct SHbMapPairBeta {
    void init(int key, int *value) __asm__("FUN_0904aec0");
    void finish() __asm__("FUN_0904aed6");
    int m_key;
    int m_pad;
    int m_value;
};

class CHbMapLookupBeta {
public:
    int indexOfPair(SHbMapPairBeta *pair) __asm__("FUN_0904b2f0");
    int indexOf(int key) __asm__("FUN_0904b348");
};

int CHbMapLookupBeta::indexOf(int key)
{
    SHbMapPairBeta pair;
    pair.m_value = 0;
    pair.init(key, &pair.m_value);
    int index = indexOfPair(&pair);
    pair.finish();
    return index;
}

struct SHbMapPairGamma {
    void init(int key, int *value) __asm__("FUN_093a5f66");
    void finish() __asm__("FUN_093a5f7c");
    int m_key;
    int m_pad;
    int m_value;
};

class CHbMapLookupGamma {
public:
    int indexOfPair(SHbMapPairGamma *pair) __asm__("FUN_093a6580");
    int indexOf(int key) __asm__("FUN_093a65d8");
};

int CHbMapLookupGamma::indexOf(int key)
{
    SHbMapPairGamma pair;
    pair.m_value = 0;
    pair.init(key, &pair.m_value);
    int index = indexOfPair(&pair);
    pair.finish();
    return index;
}
