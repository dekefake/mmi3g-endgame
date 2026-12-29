/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBParaNumber {
public:
    int isInRange(int current) __asm__("FUN_0809d74c");

    int m_0[3];
};

class CHBParaNumberInfo {
public:
    unsigned char size() const __asm__("FUN_0809c500");
};

class CHBParaTag : public CHBParaNumber {
public:
    int isInRange(int current) __asm__("FUN_0809d934");
    unsigned char size() const __asm__("FUN_0809d94c");

private:
    CHBParaNumberInfo *m_12;
};

int CHBParaTag::isInRange(int current)
{
    return CHBParaNumber::isInRange(1);
}

unsigned char CHBParaTag::size() const
{
    return m_12->size();
}
