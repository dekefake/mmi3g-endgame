/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CCOMVersionListC1Ei=0x080bbb08 _ZN17CDeleteProfileJobC1Eii=0x08894be8 _ZN23CDatabaseStartupJobBaseC2Ev=0x08890920 _ZTV17CDeleteProfileJob=0x0968d4a4 */
#pragma interface

class CCOMVersionList;
class CDatabaseStartupJobBase;
class CDeleteProfileJob;

class CCOMVersionList {
public:
    CCOMVersionList(int);

    int m_0;
};

class CDatabaseStartupJobBase {
public:
    virtual ~CDatabaseStartupJobBase();
    CDatabaseStartupJobBase();
};

class CDeleteProfileJob : public CDatabaseStartupJobBase {
public:
    CDeleteProfileJob(int, int);
    virtual ~CDeleteProfileJob();

    int m_pad4[2];
    CCOMVersionList m_12;
};

CDeleteProfileJob::CDeleteProfileJob(int value, int value2)
    : m_12(value2)
{
}
