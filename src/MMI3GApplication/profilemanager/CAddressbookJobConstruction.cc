/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CAddressbookJob=0x0968a464 _ZN18CAddressbookActionD2Ev=0x08879dc4 _ZN15CAddressbookJobD1Ev=0x0889096c _ZN15CAddressbookJobD0Ev=0x0889098c _ZdlPv=0x0807e414 */

#pragma interface

class CAddressbookAction {
public:
    virtual ~CAddressbookAction();
};

class CAddressbookJob : public CAddressbookAction {
public:
    virtual ~CAddressbookJob();
};

CAddressbookJob::~CAddressbookJob()
{
}
