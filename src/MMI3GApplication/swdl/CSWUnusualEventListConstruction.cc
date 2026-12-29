/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CSWUnusualEventList=0x095bda40 _ZN23CSWUnusualEventListDataD1Ev=0x086882ec _ZN19CSWUnusualEventListD0Ev=0x08688340 _ZdlPv=0x0807e414 */

#pragma interface

class CSWUnusualEventListData {
public:
    ~CSWUnusualEventListData();

    int m_0;
};

class CSWUnusualEventList {
public:
    virtual ~CSWUnusualEventList();

private:
    CSWUnusualEventListData m_4;
};

CSWUnusualEventList::~CSWUnusualEventList()
{
}
