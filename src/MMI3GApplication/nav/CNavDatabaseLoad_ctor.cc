/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CNavDatabaseLoad=0x09892354 _ZN16CNavDatabaseLoadC1Eii=0x08ebbac8 */
#pragma interface

class CNavDatabaseLoad {
public:
    CNavDatabaseLoad(int isReduced, int priority);
    virtual ~CNavDatabaseLoad();

    void stop() __asm__("FUN_08ebba80");
    void useReducedLoad() __asm__("FUN_08ebba60");

private:
    int m_priority;
};

CNavDatabaseLoad::CNavDatabaseLoad(int isReduced, int priority)
    : m_priority(priority)
{
    if (isReduced) {
        stop();
        useReducedLoad();
    }
}
