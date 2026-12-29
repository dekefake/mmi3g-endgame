/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CDmsClientListBaseBaseD2Ev=0x08f60418 _ZN18CDmsClientListBaseD2Ev=0x08f60480 */

class CDmsClientListBaseBase {
public:
    ~CDmsClientListBaseBase();

    int m_0;
};

class CDmsClientListBase : public CDmsClientListBaseBase {
public:
    ~CDmsClientListBase();
};

CDmsClientListBase::~CDmsClientListBase()
{
}
