/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CGExclusiveActionHandler=0x09493a28 _ZN27CExclusiveActionHandlerBaseD2Ev=0x083651f8 _ZN24CGExclusiveActionHandlerD0Ev=0x08361ce4 _ZdlPv=0x0807e414 */

#pragma interface

class CExclusiveActionHandlerBase {
public:
    virtual ~CExclusiveActionHandlerBase();

    int m_4[3];
};

class CGExclusiveActionHandler : public CExclusiveActionHandlerBase {
public:
    virtual ~CGExclusiveActionHandler();

private:
    int m_16;
};

CGExclusiveActionHandler::~CGExclusiveActionHandler()
{
    m_16 = 0;
}
