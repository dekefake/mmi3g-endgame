/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZTV19CAddressbookCommand=0x09685974 _ZN19CAddressbookCommandC2Eix=0x0888c940 */
#pragma interface

class CHBString {
public:
    CHBString(const char *s);
    ~CHBString();

private:
    const char *m_data;
};

extern const char s_addrbook[] __asm__("s_096859b8");

void *getDmsFacade(const CHBString &name) __asm__("FUN_08f5b488");

class CAddressbookCommand {
public:
    CAddressbookCommand(int arg, long long id);
    virtual void vf00();

private:
    void *m_facade;
    int m_arg;
    long long m_id;
};

CAddressbookCommand::CAddressbookCommand(int arg, long long id)
    : m_facade(getDmsFacade(s_addrbook)), m_arg(arg), m_id(id)
{
}
