/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStringList {
public:
    CHBStringList &operator=(const CHBStringList &other) __asm__("FUN_080b1208");

    char m_0;
};

class CDmsRequestEntry {
public:
    CHBStringList &invoke(const CHBStringList &other) __asm__("FUN_08315d98");

private:
    int m_pad[16];
    CHBStringList m_target;
};

CHBStringList &CDmsRequestEntry::invoke(const CHBStringList &other)
{
    return m_target.operator=(other);
}
