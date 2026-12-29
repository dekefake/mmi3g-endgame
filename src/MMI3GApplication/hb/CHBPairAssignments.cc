/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CHBStringField {
    int assign(const CHBStringField *other) __asm__("FUN_080641d0");
    int m_ptr;
};
struct CHBVectorField {
    int assign(const CHBVectorField *other) __asm__("FUN_080b1208");
    int m_data[4];
};
struct CHBStringPairForward {
    CHBStringField m_first;
    CHBStringField m_second;
    CHBStringPairForward *assignFrom(const CHBStringPairForward *other) __asm__("FUN_0868c070");
};
CHBStringPairForward *CHBStringPairForward::assignFrom(const CHBStringPairForward *other)
{
    if (this != other) {
        m_first.assign(&other->m_first);
        m_second.assign(&other->m_second);
    }
    return this;
}

struct CHBStringPair {
    CHBStringField m_first;
    CHBStringField m_second;
    CHBStringPair *assignAudio(const CHBStringPair *other) __asm__("FUN_08f6cbc8");
    CHBStringPair *assignPhone(const CHBStringPair *other) __asm__("FUN_08f7c098");
};
CHBStringPair *CHBStringPair::assignAudio(const CHBStringPair *other)
{
    if (other != this) {
        m_first.assign(&other->m_first);
        m_second.assign(&other->m_second);
    }
    return this;
}
CHBStringPair *CHBStringPair::assignPhone(const CHBStringPair *other)
{
    if (other != this) {
        m_first.assign(&other->m_first);
        m_second.assign(&other->m_second);
    }
    return this;
}

struct CHBVectorPair {
    CHBVectorField m_first;
    CHBVectorField m_second;
    CHBVectorPair *assignBrowser(const CHBVectorPair *other) __asm__("FUN_08f6f4c8");
};
CHBVectorPair *CHBVectorPair::assignBrowser(const CHBVectorPair *other)
{
    if (other != this) {
        m_first.assign(&other->m_first);
        m_second.assign(&other->m_second);
    }
    return this;
}
