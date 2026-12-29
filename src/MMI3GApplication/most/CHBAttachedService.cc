/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CHBAttachedServiceC1Etti=0x08065a0e */

class CHBAttachedService {
public:
    CHBAttachedService(unsigned short contextId, unsigned short fblockKey, int state);

private:
    unsigned short m_0;
    unsigned short m_2;
};

CHBAttachedService::CHBAttachedService(unsigned short contextId, unsigned short fblockKey, int state)
    : m_0(contextId), m_2(fblockKey)
{
}
