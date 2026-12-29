#ifndef SWDLPAYLOAD_H
#define SWDLPAYLOAD_H

#include "CHBPayloadStream.h"
#include "SSwdlData3.h"
#include "SSwdlData4.h"

enum CSwdlUpdateVersion {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlUpdateVersion &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSwdlUpdateVersion &value);

enum ESwdlValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESwdlValue1 &value);

enum ESwdlValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESwdlValue2 &value);

enum CSwdlDevCtrlKind {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlDevCtrlKind &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSwdlDevCtrlKind &value);

enum CSwdlDevCtrlState {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlDevCtrlState &value);

enum ESwdlValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESwdlValue3 &value);

enum ESwdlValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESwdlValue4 &value);

enum CSwdlSelectionMedium {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlSelectionMedium &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSwdlSelectionMedium &value);

enum CSwdlSelectionMode {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlSelectionMode &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSwdlSelectionMode &value);

enum CSwdlSelectionResult {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlSelectionResult &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSwdlSelectionResult &value);

enum CSwdlSelectionProgress {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlSelectionProgress &value);

enum ESwdlValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESwdlValue5 &value);

enum CSwdlProgressPhase {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlProgressPhase &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSwdlProgressPhase &value);

enum CSwdlProgressStep {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlProgressStep &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSwdlProgressStep &value);

enum ESwdlValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlValue6 &value);

enum ESwdlValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESwdlValue7 &value);

enum CSwdlDeviceInfoKind {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlDeviceInfoKind &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSwdlDeviceInfoKind &value);

#endif
