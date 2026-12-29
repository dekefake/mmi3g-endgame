/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CGQdbJobSetLocaleData=0x094ffb58 _ZN9CQdbEventC2ERKS_=0x083eb074 _ZN21CGQdbJobSetLocaleDataC1ERKS_=0x083e9a70 */

#pragma interface

class CQdbEvent {
public:
    CQdbEvent(const CQdbEvent &other);
    virtual ~CQdbEvent();

    int m_4;
};

class CGQdbJobSetLocaleData : public CQdbEvent {
public:
    CGQdbJobSetLocaleData(const CGQdbJobSetLocaleData &other);
    virtual ~CGQdbJobSetLocaleData();

private:
    int m_8;
};

CGQdbJobSetLocaleData::CGQdbJobSetLocaleData(const CGQdbJobSetLocaleData &other)
    : CQdbEvent(other)
{
    m_8 = other.m_8;
}
