/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CDmsRecordItemBaseC2Ev=0x0832b36c _ZN18CDmsRecordItemBaseD2Ev=0x0832b32c _ZN14CDmsRecordItemC1Ev=0x0832b3a0 _ZN14CDmsRecordItemD1Ev=0x08328cac */

class CDmsRecordItemBase {
public:
    CDmsRecordItemBase();
    ~CDmsRecordItemBase();

private:
    int m_words[3];
};

class CDmsRecordItem : public CDmsRecordItemBase {
public:
    CDmsRecordItem();
    ~CDmsRecordItem();
};

CDmsRecordItem::CDmsRecordItem()
{
}

CDmsRecordItem::~CDmsRecordItem()
{
}
