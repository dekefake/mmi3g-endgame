/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: memcpy=0x08049910 */
#pragma interface

class CSmsAddress
{
public:
    virtual ~CSmsAddress();
    int m_4;
    int m_8;
    int m_12;
    char m_digits[20];
};

class CSmsAddressEntry
{
public:
    void set(const CSmsAddress &address) __asm__("FUN_08f78b04");
    int m_0;
    CSmsAddress m_address;
};

void CSmsAddressEntry::set(const CSmsAddress &address)
{
    m_address = address;
}
