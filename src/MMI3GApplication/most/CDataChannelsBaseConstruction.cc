/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CDataChannelsBaseBaseD2Ev=0x08c63ecc _ZN17CDataChannelsBaseD2Ev=0x08c64044 */

class CDataChannelsBaseBase {
public:
    ~CDataChannelsBaseBase();

    int m_0;
};

class CDataChannelsBase : public CDataChannelsBaseBase {
public:
    ~CDataChannelsBase();
};

CDataChannelsBase::~CDataChannelsBase()
{
}
