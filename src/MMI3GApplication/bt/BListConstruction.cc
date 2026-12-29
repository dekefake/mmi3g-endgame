/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CBListBaseD2Ev=0x0881facc _ZN5BListD1Ev=0x0881fae4 */

class CBListBase {
public:
    ~CBListBase();

    int m_0;
};

class BList : public CBListBase {
public:
    ~BList();
};

BList::~BList()
{
}
