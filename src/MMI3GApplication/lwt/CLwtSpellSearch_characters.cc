/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: memcpy=0x08049910 */
extern "C" void *memcpy(void *target, const void *source, unsigned size);

class CLwtSpellSearch {
public:
    unsigned getCharacters(unsigned short *characters, unsigned count) __asm__("FUN_093916d8");

private:
    unsigned short m_characters[257];
    unsigned short m_count;
};

unsigned CLwtSpellSearch::getCharacters(unsigned short *characters, unsigned count)
{
    unsigned amount = m_count < count ? m_count : count;
    memcpy(characters, m_characters, amount * 2);
    return amount;
}
