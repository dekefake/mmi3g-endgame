/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CAddressbookQueryC1Ev=0x085bf2b0 _ZN17CAddressbookQueryD1Ev=0x085bd820 */
class CAddressbookQueries;
class CAddressbookQuery;

class CAddressbookQueries {
public:
    void run() __asm__("FUN_08880728");
    void execute(int offset, CAddressbookQuery &query) __asm__("FUN_088806ac");
};

class CAddressbookQuery {
public:
    CAddressbookQuery();
    ~CAddressbookQuery();

    int m_0[84];
};

void CAddressbookQueries::run()
{
    CAddressbookQuery query;
    execute(0, query);
}
