/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SMostMapPairAlpha {
    void init(int key, int *value) __asm__("FUN_09037260");
    void finish() __asm__("FUN_09037276");
    int m_key;
    int m_pad;
    int m_value;
};

class CMostMapLookupAlpha {
public:
    int indexOfPair(SMostMapPairAlpha *pair) __asm__("FUN_09037b60");
    int indexOf(int key) __asm__("FUN_09037bb8");
};

int CMostMapLookupAlpha::indexOf(int key)
{
    SMostMapPairAlpha pair;
    pair.m_value = 0;
    pair.init(key, &pair.m_value);
    int index = indexOfPair(&pair);
    pair.finish();
    return index;
}

struct SMostMapPairBeta {
    void init(int key, int *value) __asm__("FUN_09038b54");
    void finish() __asm__("FUN_09038b6a");
    int m_key;
    int m_pad;
    int m_value;
};

class CMostMapLookupBeta {
public:
    int indexOfPair(SMostMapPairBeta *pair) __asm__("FUN_09038e90");
    int indexOf(int key) __asm__("FUN_09038ee8");
};

int CMostMapLookupBeta::indexOf(int key)
{
    SMostMapPairBeta pair;
    pair.m_value = 0;
    pair.init(key, &pair.m_value);
    int index = indexOfPair(&pair);
    pair.finish();
    return index;
}

struct SMostMapPairGamma {
    void init(int key, int *value) __asm__("FUN_0874a770");
    void finish() __asm__("FUN_0874a786");
    int m_key;
    int m_pad;
    int m_value;
};

class CMostMapLookupGamma {
public:
    int indexOfPair(SMostMapPairGamma *pair) __asm__("FUN_09043890");
    int indexOf(int key) __asm__("FUN_090438e8");
};

int CMostMapLookupGamma::indexOf(int key)
{
    SMostMapPairGamma pair;
    pair.m_value = 0;
    pair.init(key, &pair.m_value);
    int index = indexOfPair(&pair);
    pair.finish();
    return index;
}

struct SMostMapPairDelta {
    void init(int key, int *value) __asm__("FUN_09046880");
    void finish() __asm__("FUN_09046896");
    int m_key;
    int m_pad;
    int m_value;
};

class CMostMapLookupDelta {
public:
    int indexOfPair(SMostMapPairDelta *pair) __asm__("FUN_09047b7c");
    int indexOf(int key) __asm__("FUN_09047bd4");
};

int CMostMapLookupDelta::indexOf(int key)
{
    SMostMapPairDelta pair;
    pair.m_value = 0;
    pair.init(key, &pair.m_value);
    int index = indexOfPair(&pair);
    pair.finish();
    return index;
}
