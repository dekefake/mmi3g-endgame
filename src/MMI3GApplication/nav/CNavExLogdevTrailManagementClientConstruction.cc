/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV33CNavExLogdevTrailManagementClient=0x09865804 _ZN24CDeadReckoningStatisticsC2Ev=0x0937483c _ZN33CNavExLogdevTrailManagementClientC1Ev=0x08e28d6c */

#pragma interface

class CDeadReckoningStatistics {
public:
    CDeadReckoningStatistics();
    virtual ~CDeadReckoningStatistics();
};

class CNavExLogdevTrailManagementClient : public CDeadReckoningStatistics {
public:
    CNavExLogdevTrailManagementClient();
    virtual ~CNavExLogdevTrailManagementClient();
};

CNavExLogdevTrailManagementClient::CNavExLogdevTrailManagementClient()
{
}
