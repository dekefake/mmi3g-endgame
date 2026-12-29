/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CMostHandleD1Ev=0x08defd54 */

class CMostHandle {
public:
    ~CMostHandle();

private:
    int m_0;
};

CMostHandle::~CMostHandle()
{
    m_0 = 32767;
}
