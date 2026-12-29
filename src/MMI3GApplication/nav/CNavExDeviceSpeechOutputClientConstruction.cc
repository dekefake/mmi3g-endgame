/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CNavExDeviceSpeechOutputClient=0x098635c4 _ZN19CNavEventStatisticsC2Ev=0x09374ae8 _ZN30CNavExDeviceSpeechOutputClientC1Ev=0x08e22948 */

#pragma interface

class CNavEventStatistics {
public:
    CNavEventStatistics();
    virtual ~CNavEventStatistics();
};

class CNavExDeviceSpeechOutputClient : public CNavEventStatistics {
public:
    CNavExDeviceSpeechOutputClient();
    virtual ~CNavExDeviceSpeechOutputClient();
};

CNavExDeviceSpeechOutputClient::CNavExDeviceSpeechOutputClient()
{
}
