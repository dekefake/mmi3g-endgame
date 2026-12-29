/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CNavExLogdevSpeechOutputClient=0x09866828 _ZN24CDeadReckoningStatisticsC2Ev=0x0937483c _ZN30CNavExLogdevSpeechOutputClientC1Ev=0x08e2af24 */

#pragma interface

class CDeadReckoningStatistics {
public:
    CDeadReckoningStatistics();
    virtual ~CDeadReckoningStatistics();
};

class CNavExLogdevSpeechOutputClient : public CDeadReckoningStatistics {
public:
    CNavExLogdevSpeechOutputClient();
    virtual ~CNavExLogdevSpeechOutputClient();
};

CNavExLogdevSpeechOutputClient::CNavExLogdevSpeechOutputClient()
{
}
