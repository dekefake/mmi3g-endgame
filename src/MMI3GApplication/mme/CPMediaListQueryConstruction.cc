/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CPMediaListQuery=0x095e5ac8 _ZN19CMediaListQueryDataC1Ev=0x08771a3c _ZN16CPMediaListQueryC1EP15CPMediaListCtrli=0x08771a54 */

#pragma interface

class CPMediaListCtrl;

class CMediaListQueryData {
public:
    CMediaListQueryData();

    int m_0;
};

class CPMediaListQuery {
public:
    CPMediaListQuery(CPMediaListCtrl *mediaListCtrl, int value);
    virtual ~CPMediaListQuery();

private:
    CPMediaListCtrl *m_4;
    CMediaListQueryData m_8;
    int m_12[9];
    int m_48;
};

CPMediaListQuery::CPMediaListQuery(CPMediaListCtrl *mediaListCtrl, int value)
    : m_4(mediaListCtrl), m_48(0)
{
}
