/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11CHBTraceKeyC1EPKc=0x080795a8 _ZN11CHBTraceKeyD1Ev=0x08079644 */
#include "CHBTrace.h"

struct SIdPair {
    int m_id;
    int m_value;
};

class CIdPairs {
public:
    int indexOfKey(const int &id) const __asm__("FUN_08074c1c");
    const SIdPair &at(int index) const __asm__("FUN_08073fec");

private:
    int m_data[4];
};

class CMostFblockRegistry {
public:
    int configuredFblockId(int id) const __asm__("FUN_08074c60");

private:
    int m_0[22];
    CIdPairs m_ids;
};

int CMostFblockRegistry::configuredFblockId(int id) const
{
    int index = m_ids.indexOfKey(id);
    int value = id;
    if (index != -1)
        value = m_ids.at(index).m_value;
    return value;
}

class CHBTraceScope;

class CHBTraceScopes {
public:
    CHBTraceScope *const &at(int index) const __asm__("FUN_0805f3e4");
    unsigned size() const { return m_size; }

private:
    unsigned m_size;
};

class CHBTraceScopeManager {
public:
    CHBTraceScope *scope(unsigned index) const __asm__("FUN_08095694");

private:
    CHBTraceScopes m_scopes;
};

extern CHBTraceScope *const defaultScope __asm__("d_093d7bfc");

CHBTraceScope *CHBTraceScopeManager::scope(unsigned index) const
{
    if (index < m_scopes.size())
        return m_scopes.at(index);
    return defaultScope;
}

class CHBDeserializer {
public:
    static CHBDeserializer *instance() __asm__("FUN_0807cd28");
    int enlist(int id, void *const &object) __asm__("FUN_0807d1d4");
};

class CHBSerializable {
public:
    int enlist() __asm__("FUN_0807d210");
};

int CHBSerializable::enlist()
{
    return CHBDeserializer::instance()->enlist((int)this, this);
}

struct CHBTraceScopeInfo;

int compareScopeNames(const char *key, const CHBTraceScopeInfo *entry, const CHBTraceInfo *info) __asm__("FUN_0809afe0");

struct CHBTraceKey {
    CHBTraceKey(const char *name);
    ~CHBTraceKey();

    int m_info[3];
    char m_name[4];
};

class CHBTraceScopeIndex {
public:
    int matches(int index, const char *name) const __asm__("FUN_0809aff8");

private:
    const CHBTraceScopeInfo *const *m_scopes;
    int m_count;
};

int CHBTraceScopeIndex::matches(int index, const char *name) const
{
    if (index >= 0 && index < m_count) {
        CHBTraceKey key(name);
        return compareScopeNames(key.m_name, m_scopes[index], (const CHBTraceInfo *)&key) == 0;
    }
    return 0;
}
