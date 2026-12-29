/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CNavExLogdevPositioningClient=0x09867894 _ZN24CDeadReckoningStatisticsC2Ev=0x0937483c _ZN29CNavExLogdevPositioningClientC1Ev=0x08e2d8e8 */

#pragma interface

class CDeadReckoningStatistics {
public:
    CDeadReckoningStatistics();
    virtual ~CDeadReckoningStatistics();
};

class CNavExLogdevPositioningClient : public CDeadReckoningStatistics {
public:
    CNavExLogdevPositioningClient();
    virtual ~CNavExLogdevPositioningClient();
};

CNavExLogdevPositioningClient::CNavExLogdevPositioningClient()
{
}
