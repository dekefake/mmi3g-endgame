/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMOSTServiceEntry {
public:
    unsigned short requestedKey() const __asm__("FUN_080855e0");
    void setRequestedKey(unsigned short key) __asm__("FUN_08096a26");

private:
    int m_0[2];
    unsigned short m_requestedKey;
};

unsigned short CHBMOSTServiceEntry::requestedKey() const
{
    return m_requestedKey;
}

void CHBMOSTServiceEntry::setRequestedKey(unsigned short key)
{
    m_requestedKey = key;
}
