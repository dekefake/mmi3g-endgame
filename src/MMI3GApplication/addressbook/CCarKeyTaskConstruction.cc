/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CCarKeyTask=0x09682ce4 _ZN15CCarArgTaskBaseC2Ev=0x08879e24 _ZN8SABEntryC1Ev=0x085bf2b0 _ZN11CCarKeyTaskC1EP10STaskOwnerRK6SNamed=0x08879f58 */

#pragma interface

class AddressbookValueA;
class SNamed;
class STaskOwner;

class CCarArgTaskBase {
public:
    CCarArgTaskBase();
    virtual ~CCarArgTaskBase();

    int m_4[2];
};

class SABEntry {
public:
    SABEntry();
    AddressbookValueA &operator=(const SNamed &other) __asm__("FUN_085be3e0");

    int m_0;
};

class CCarKeyTask : public CCarArgTaskBase {
public:
    CCarKeyTask(STaskOwner *taskOwner, const SNamed &named);
    virtual ~CCarKeyTask();

private:
    SABEntry m_12;
};

CCarKeyTask::CCarKeyTask(STaskOwner *taskOwner, const SNamed &named)
{
    m_12 = named;
}
