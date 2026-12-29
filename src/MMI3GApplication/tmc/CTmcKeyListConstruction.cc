/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CHBRecordColumnD2Ev=0x0805f374 _ZN11CTmcKeyListD1Ev=0x08558ef4 */

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CTmcKeyList : public CHBRecordColumn {
public:
    ~CTmcKeyList();
};

CTmcKeyList::~CTmcKeyList()
{
}
