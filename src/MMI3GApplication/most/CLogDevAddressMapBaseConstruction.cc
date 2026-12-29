/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CLogDevPendingMapBaseD2Ev=0x0808da64 _ZN21CLogDevAddressMapBaseD2Ev=0x0808de58 */

class CLogDevPendingMapBase {
public:
    ~CLogDevPendingMapBase();

    int m_0;
};

class CLogDevAddressMapBase : public CLogDevPendingMapBase {
public:
    ~CLogDevAddressMapBase();
};

CLogDevAddressMapBase::~CLogDevAddressMapBase()
{
}
