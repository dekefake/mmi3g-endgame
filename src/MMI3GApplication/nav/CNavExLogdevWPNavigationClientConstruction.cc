/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CNavExLogdevWPNavigationClient=0x0986510c _ZN24CDeadReckoningStatisticsC2Ev=0x0937483c _ZN30CNavExLogdevWPNavigationClientC1Ev=0x08e27ff0 */

#pragma interface

class CDeadReckoningStatistics {
public:
    CDeadReckoningStatistics();
    virtual ~CDeadReckoningStatistics();
};

class CNavExLogdevWPNavigationClient : public CDeadReckoningStatistics {
public:
    CNavExLogdevWPNavigationClient();
    virtual ~CNavExLogdevWPNavigationClient();
};

CNavExLogdevWPNavigationClient::CNavExLogdevWPNavigationClient()
{
}
