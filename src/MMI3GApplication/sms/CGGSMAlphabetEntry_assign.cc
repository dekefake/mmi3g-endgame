/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: memcpy=0x08049910 */

struct SGSMAlphabetCode {
    char m_data[4];
};

class CGGSMAlphabetEntry {
public:
    CGGSMAlphabetEntry &operator=(const CGGSMAlphabetEntry &other) __asm__("FUN_08f7b000");

private:
    int m_character;
    SGSMAlphabetCode m_code;
};

CGGSMAlphabetEntry &CGGSMAlphabetEntry::operator=(const CGGSMAlphabetEntry &other)
{
    if (this != &other) {
        m_character = other.m_character;
        m_code = other.m_code;
    }
    return *this;
}
