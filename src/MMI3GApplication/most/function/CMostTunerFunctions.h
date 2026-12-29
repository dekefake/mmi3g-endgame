#ifndef CMOSTTUNERFUNCTIONS_H
#define CMOSTTUNERFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncMethodTrigger.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBLogFuncPropDynamicArrayOfRecord.h"
#include "../CHBLogFuncPropRecord.h"
#include "../CHBParaBoolField.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"
#include "CHBParaBool.h"

class CMostTunerProperty101 : public CHBLogFuncMethodUnclassified {
public:
    CMostTunerProperty101();
    virtual ~CMostTunerProperty101();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
};

class CMostTunerProperty102 : public CHBLogFuncMethodUnclassified {
public:
    CMostTunerProperty102();
    virtual ~CMostTunerProperty102();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

class CMostTunerProperty103 : public CHBLogFuncMethodUnclassified {
public:
    CMostTunerProperty103();
    virtual ~CMostTunerProperty103();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostTunerSequence201 : public CHBLogFuncPropRecord {
public:
    CMostTunerSequence201();
    virtual ~CMostTunerSequence201();
    virtual void reset();

    CHBParaString m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaBoolField m_parameter6;
    CHBParaTag m_parameter7;
};

class CMostTunerProperty204 : public CHBLogFuncPropSingle {
public:
    CMostTunerProperty204();
    virtual ~CMostTunerProperty204();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostTunerProperty205 : public CHBLogFuncPropSingle {
public:
    CMostTunerProperty205();
    virtual ~CMostTunerProperty205();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostTunerProperty206 : public CHBLogFuncPropSingle {
public:
    CMostTunerProperty206();
    virtual ~CMostTunerProperty206();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostTunerProperty450 : public CHBLogFuncPropSingle {
public:
    CMostTunerProperty450();
    virtual ~CMostTunerProperty450();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CMostTunerProperty451 : public CHBLogFuncPropSingle {
public:
    CMostTunerProperty451();
    virtual ~CMostTunerProperty451();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CMostTunerProperty452 : public CHBLogFuncPropSingle {
public:
    CMostTunerProperty452();
    virtual ~CMostTunerProperty452();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostTunerProperty453 : public CHBLogFuncMethodTrigger {
public:
    CMostTunerProperty453();
    virtual ~CMostTunerProperty453();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
};

class CMostTunerProperty454 : public CHBLogFuncMethodTrigger {
public:
    CMostTunerProperty454();
    virtual ~CMostTunerProperty454();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
};

class CMostTunerProperty455 : public CHBLogFuncPropSingle {
public:
    CMostTunerProperty455();
    virtual ~CMostTunerProperty455();
    virtual void reset();

    CHBParaString m_parameter;
};

class CMostTunerProperty456 : public CHBLogFuncPropSingle {
public:
    CMostTunerProperty456();
    virtual ~CMostTunerProperty456();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CMostTunerProperty459 : public CHBLogFuncPropSingle {
public:
    CMostTunerProperty459();
    virtual ~CMostTunerProperty459();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CMostTunerProperty45a : public CHBLogFuncPropUnclassified {
public:
    CMostTunerProperty45a();
    virtual ~CMostTunerProperty45a();
    virtual void reset();

    CHBParaString m_parameter1;
    CHBParaString m_parameter2;
};

class CMostTunerPropertyc01 : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyc01();
    virtual ~CMostTunerPropertyc01();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostTunerPropertyc05 : public CHBLogFuncPropSingle {
public:
    CMostTunerPropertyc05();
    virtual ~CMostTunerPropertyc05();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostTunerSequencec06 : public CHBLogFuncPropRecord {
public:
    CMostTunerSequencec06();
    virtual ~CMostTunerSequencec06();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaTag m_parameter8;
    CHBParaTag m_parameter9;
    CHBParaTag m_parameter10;
    CHBParaTag m_parameter11;
    CHBParaTag m_parameter12;
    CHBParaTag m_parameter13;
};

class CMostTunerPropertyc08 : public CHBLogFuncPropSingle {
public:
    CMostTunerPropertyc08();
    virtual ~CMostTunerPropertyc08();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostTunerPropertyc09 : public CHBLogFuncPropSingle {
public:
    CMostTunerPropertyc09();
    virtual ~CMostTunerPropertyc09();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostTunerPropertyc16 : public CHBLogFuncPropSingle {
public:
    CMostTunerPropertyc16();
    virtual ~CMostTunerPropertyc16();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostTunerPropertyc20 : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyc20();
    virtual ~CMostTunerPropertyc20();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CMostTunerPropertyc21 : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyc21();
    virtual ~CMostTunerPropertyc21();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
};

class CMostTunerSequencec31 : public CHBLogFuncPropRecord {
public:
    CMostTunerSequencec31();
    virtual ~CMostTunerSequencec31();
    virtual void reset();

    CHBParaString m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaString m_parameter3;
    CHBParaString m_parameter4;
    CHBParaString m_parameter5;
    CHBParaString m_parameter6;
    CHBParaString m_parameter7;
    CHBParaTag m_parameter8;
    CHBParaString m_parameter9;
    CHBParaString m_parameter10;
    CHBParaString m_parameter11;
    CHBParaStream m_parameter12;
};

class CMostTunerPropertyc35 : public CHBLogFuncPropSingle {
public:
    CMostTunerPropertyc35();
    virtual ~CMostTunerPropertyc35();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CMostTunerPropertyc36 : public CHBLogFuncMethodTrigger {
public:
    CMostTunerPropertyc36();
    virtual ~CMostTunerPropertyc36();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
};

class CMostTunerPropertyc50 : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyc50();
    virtual ~CMostTunerPropertyc50();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CMostTunerPropertyc51 : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyc51();
    virtual ~CMostTunerPropertyc51();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
};

class CMostTunerPropertyc80 : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyc80();
    virtual ~CMostTunerPropertyc80();
    virtual void reset();

    CHBParaBoolField m_parameter;
};

class CMostTunerPropertyc81 : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyc81();
    virtual ~CMostTunerPropertyc81();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostTunerPropertyca0 : public CHBLogFuncPropSingle {
public:
    CMostTunerPropertyca0();
    virtual ~CMostTunerPropertyca0();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CMostTunerPropertyca1 : public CHBLogFuncPropSingle {
public:
    CMostTunerPropertyca1();
    virtual ~CMostTunerPropertyca1();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostTunerPropertyca2 : public CHBLogFuncMethodUnclassified {
public:
    CMostTunerPropertyca2();
    virtual ~CMostTunerPropertyca2();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostTunerPropertyca4 : public CHBLogFuncPropSingle {
public:
    CMostTunerPropertyca4();
    virtual ~CMostTunerPropertyca4();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostTunerPropertycb0 : public CHBLogFuncPropSingle {
public:
    CMostTunerPropertycb0();
    virtual ~CMostTunerPropertycb0();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostTunerPropertycb1 : public CHBLogFuncMethodUnclassified {
public:
    CMostTunerPropertycb1();
    virtual ~CMostTunerPropertycb1();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaBool m_parameter2;
};

class CMostTunerPropertycb2 : public CHBLogFuncPropSingle {
public:
    CMostTunerPropertycb2();
    virtual ~CMostTunerPropertycb2();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CMostTunerPropertycb3 : public CHBLogFuncMethodUnclassified {
public:
    CMostTunerPropertycb3();
    virtual ~CMostTunerPropertycb3();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
};

class CMostTunerPropertycb4 : public CHBLogFuncPropSingle {
public:
    CMostTunerPropertycb4();
    virtual ~CMostTunerPropertycb4();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CMostTunerPropertyccc : public CHBLogFuncPropSingle {
public:
    CMostTunerPropertyccc();
    virtual ~CMostTunerPropertyccc();
    virtual void reset();

    CHBParaBoolField m_parameter;
};

class CMostTunerPropertyccd : public CHBLogFuncPropSingle {
public:
    CMostTunerPropertyccd();
    virtual ~CMostTunerPropertyccd();
    virtual void reset();

    CHBParaBoolField m_parameter;
};

class CMostTunerSequencee03 : public CHBLogFuncPropRecord {
public:
    CMostTunerSequencee03();
    virtual ~CMostTunerSequencee03();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaBool m_parameter2;
    CHBParaBool m_parameter3;
    CHBParaTag m_parameter4;
};

class CMostTunerSequencee04 : public CHBLogFuncPropRecord {
public:
    CMostTunerSequencee04();
    virtual ~CMostTunerSequencee04();
    virtual void reset();

    CHBParaBool m_parameter1;
    CHBParaString m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaString m_parameter4;
    CHBParaString m_parameter5;
    CHBParaString m_parameter6;
    CHBParaTag m_parameter7;
};

class CMostTunerPropertye05 : public CHBLogFuncPropSingle {
public:
    CMostTunerPropertye05();
    virtual ~CMostTunerPropertye05();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostTunerPropertye06 : public CHBLogFuncMethodUnclassified {
public:
    CMostTunerPropertye06();
    virtual ~CMostTunerPropertye06();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CMostTunerPropertyf00 : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyf00();
    virtual ~CMostTunerPropertyf00();
    virtual void reset();

    CHBParaString m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostTunerPropertyf01 : public CHBLogFuncPropSingle {
public:
    CMostTunerPropertyf01();
    virtual ~CMostTunerPropertyf01();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CMostTunerPropertyf02 : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyf02();
    virtual ~CMostTunerPropertyf02();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostTunerPropertyf03 : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyf03();
    virtual ~CMostTunerPropertyf03();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostTunerPropertyf04 : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyf04();
    virtual ~CMostTunerPropertyf04();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostTunerPropertyf05 : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyf05();
    virtual ~CMostTunerPropertyf05();
    virtual void reset();

    CHBParaString m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaBool m_parameter4;
};

class CMostTunerPropertyf06 : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyf06();
    virtual ~CMostTunerPropertyf06();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
};

class CMostTunerPropertyf09 : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyf09();
    virtual ~CMostTunerPropertyf09();
    virtual void reset();

    CHBParaStream m_parameter;
};

class CMostTunerPropertyf0a : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyf0a();
    virtual ~CMostTunerPropertyf0a();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostTunerSequencef0c : public CHBLogFuncPropRecord {
public:
    CMostTunerSequencef0c();
    virtual ~CMostTunerSequencef0c();
    virtual void reset();

    CHBParaString m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaBoolField m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaTag m_parameter8;
    CHBParaTag m_parameter9;
    CHBParaBool m_parameter10;
    CHBParaBool m_parameter11;
    CHBParaTag m_parameter12;
    CHBParaTag m_parameter13;
    CHBParaTag m_parameter14;
    CHBParaString m_parameter15;
    CHBParaString m_parameter16;
    CHBParaString m_parameter17;
    CHBParaString m_parameter18;
};

class CMostTunerPropertyf0d : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyf0d();
    virtual ~CMostTunerPropertyf0d();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaBool m_parameter2;
    CHBParaBool m_parameter3;
    CHBParaBool m_parameter4;
    CHBParaBool m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaTag m_parameter8;
    CHBParaTag m_parameter9;
};

class CMostTunerPropertyf0e : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyf0e();
    virtual ~CMostTunerPropertyf0e();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaTag m_parameter8;
    CHBParaTag m_parameter9;
    CHBParaTag m_parameter10;
    CHBParaTag m_parameter11;
    CHBParaTag m_parameter12;
    CHBParaTag m_parameter13;
    CHBParaTag m_parameter14;
    CHBParaTag m_parameter15;
};

class CMostTunerPropertyf0f : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyf0f();
    virtual ~CMostTunerPropertyf0f();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CMostTunerPropertyf10 : public CHBLogFuncPropSingle {
public:
    CMostTunerPropertyf10();
    virtual ~CMostTunerPropertyf10();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostTunerPropertyf11 : public CHBLogFuncPropSingle {
public:
    CMostTunerPropertyf11();
    virtual ~CMostTunerPropertyf11();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CMostTunerPropertyf12 : public CHBLogFuncMethodUnclassified {
public:
    CMostTunerPropertyf12();
    virtual ~CMostTunerPropertyf12();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
};

class CMostTunerPropertyf13 : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyf13();
    virtual ~CMostTunerPropertyf13();
    virtual void reset();

    CHBParaString m_parameter;
};

class CMostTunerPropertyf14 : public CHBLogFuncPropSingle {
public:
    CMostTunerPropertyf14();
    virtual ~CMostTunerPropertyf14();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostTunerPropertyf16 : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyf16();
    virtual ~CMostTunerPropertyf16();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaBoolField m_parameter2;
};

class CMostTunerPropertyfa0 : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyfa0();
    virtual ~CMostTunerPropertyfa0();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMostTunerPropertyfa1 : public CHBLogFuncPropSingle {
public:
    CMostTunerPropertyfa1();
    virtual ~CMostTunerPropertyfa1();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CMostTunerPropertyf1c : public CHBLogFuncPropSingle {
public:
    CMostTunerPropertyf1c();
    virtual ~CMostTunerPropertyf1c();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CMostTunerPropertyf1d : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CMostTunerPropertyf1d();
    virtual ~CMostTunerPropertyf1d();
    virtual void reset();
};

class CMostTunerPropertyf22 : public CHBLogFuncPropUnclassified {
public:
    CMostTunerPropertyf22();
    virtual ~CMostTunerPropertyf22();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

#endif
