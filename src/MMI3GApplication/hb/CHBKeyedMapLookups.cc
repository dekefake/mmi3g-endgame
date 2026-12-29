/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CHBShortKeyEntry {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int queryPrimary(int arg);
    virtual int querySecondary(int arg);
};

struct SHBKeyedEntry {
    int m_key;
    CHBShortKeyEntry *m_value;
};

class CHBPrimaryKeyMap {
public:
    int indexOfKey(const short &key) __asm__("FUN_09038ee8");
    SHBKeyedEntry *entryAt(int index) __asm__("FUN_09038c08");
};

class CHBSecondaryKeyMap {
public:
    int indexOfKey(const short &key) __asm__("FUN_09047bd4");
    SHBKeyedEntry *entryAt(int index) __asm__("FUN_09046d20");
};

class CHBPrimaryRegistry {
public:
    CHBShortKeyEntry *findEntry(short key) __asm__("FUN_09038f2c");

private:
    char m_0[32];
    CHBPrimaryKeyMap m_map;
};

CHBShortKeyEntry *CHBPrimaryRegistry::findEntry(short key)
{
    CHBShortKeyEntry *result = 0;
    int index = m_map.indexOfKey(key);
    if (index != -1)
        result = m_map.entryAt(index)->m_value;
    return result;
}

class CHBSecondaryRegistry {
public:
    CHBShortKeyEntry *findEntry(short key) __asm__("FUN_09047c18");
    int dispatchSecondary(int key) __asm__("FUN_090481d4");
    int dispatchPrimary(int key) __asm__("FUN_09048218");

private:
    CHBShortKeyEntry *lookupByInt(int key) __asm__("FUN_09047c18");

    char m_0[92];
    CHBSecondaryKeyMap m_map;
};

CHBShortKeyEntry *CHBSecondaryRegistry::findEntry(short key)
{
    CHBShortKeyEntry *result = 0;
    int index = m_map.indexOfKey(key);
    if (index != -1)
        result = m_map.entryAt(index)->m_value;
    return result;
}

int CHBSecondaryRegistry::dispatchSecondary(int key)
{
    int result = 0;
    CHBShortKeyEntry *entry = lookupByInt(key);
    if (entry)
        result = entry->querySecondary(key);
    return result;
}

int CHBSecondaryRegistry::dispatchPrimary(int key)
{
    int result = 0;
    CHBShortKeyEntry *entry = lookupByInt(key);
    if (entry)
        result = entry->queryPrimary(key);
    return result;
}

class CHBCharSetLookup {
public:
    int contains(char ch) __asm__("FUN_0903d2e4");

private:
    static int findChar(char *list, char *ch) __asm__("FUN_0874bde8");

    char m_0[72];
    char m_list[4];
};

int CHBCharSetLookup::contains(char ch)
{
    char value = ch;
    return findChar(m_list, &value) != -1;
}
