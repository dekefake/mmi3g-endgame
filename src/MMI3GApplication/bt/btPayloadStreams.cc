/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

struct CValueStream;

CValueStream &operator<<(CValueStream &stream, const unsigned char &value) __asm__("FUN_0805e97e");
CValueStream &operator>>(CValueStream &stream, unsigned char &value) __asm__("FUN_0805e960");
CValueStream &operator<<(CValueStream &stream, const short &value) __asm__("FUN_0805e9ba");
CValueStream &operator>>(CValueStream &stream, short &value) __asm__("FUN_0805e99c");
CValueStream &operator<<(CValueStream &stream, const int &value) __asm__("FUN_0805e9f6");
CValueStream &operator>>(CValueStream &stream, int &value) __asm__("FUN_0805e9d8");
CValueStream &operator<<(CValueStream &stream, const unsigned &value) __asm__("FUN_0805edb2");
CValueStream &operator>>(CValueStream &stream, unsigned &value) __asm__("FUN_0805ed94");
CValueStream &operator<<(CValueStream &stream, const long &value) __asm__("FUN_0806232e");
CValueStream &operator>>(CValueStream &stream, long &value) __asm__("FUN_08062310");
CValueStream &operator<<(CValueStream &stream, const CHBString &value) __asm__("FUN_08077954");
CValueStream &operator>>(CValueStream &stream, CHBString &value) __asm__("FUN_0807809c");

struct CHBStringList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0832de64");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0832e070");
    char m_data;
};

struct CSupplementaryServiceField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08f7c868");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08f7cc54");
    char m_data;
};

struct CSupplementaryServicePartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08f7c8cc");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08f7ccc8");
    char m_data;
};

struct CHBPairList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0806c720");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0806c67c");
    char m_data;
};

struct CSupplementaryServicePartB {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08f7c930");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08f7cd3c");
    char m_data;
};

struct CSupplementaryServicePartC {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08f7c994");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08f7cdb0");
    char m_data;
};

struct CSupplementaryServicePartD {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08f7c9f8");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08f7ce24");
    char m_data;
};

struct CSGDeviceDataRequestField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_084cfd58");
    CValueStream &read(CValueStream &stream) __asm__("FUN_084d0234");
    char m_data;
};

struct CSGDeviceDataRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGDeviceDataRequestPartA &value) __asm__("FUN_084d0872");
CValueStream &operator>>(CValueStream &stream, CSGDeviceDataRequestPartA &value) __asm__("FUN_084d0854");

struct CSGDeviceDataRequestPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGDeviceDataRequestPartB &value) __asm__("FUN_084d08ae");
CValueStream &operator>>(CValueStream &stream, CSGDeviceDataRequestPartB &value) __asm__("FUN_084d0890");

struct CSGDeviceDataRequestPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGDeviceDataRequestPartC &value) __asm__("FUN_084cfa1e");
CValueStream &operator>>(CValueStream &stream, CSGDeviceDataRequestPartC &value) __asm__("FUN_084cfa00");

struct CSGDeviceDataRequestPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGDeviceDataRequestPartD &value) __asm__("FUN_084cfb4a");
CValueStream &operator>>(CValueStream &stream, CSGDeviceDataRequestPartD &value) __asm__("FUN_084cfb2c");

struct CSGDeviceDataResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGDeviceDataResponseField &value) __asm__("FUN_084cfb86");
CValueStream &operator>>(CValueStream &stream, CSGDeviceDataResponseField &value) __asm__("FUN_084cfb68");

struct CSGDeviceDataResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGDeviceDataResponsePartA &value) __asm__("FUN_084cfa96");
CValueStream &operator>>(CValueStream &stream, CSGDeviceDataResponsePartA &value) __asm__("FUN_084cfa78");

struct CSGDeviceDataResponsePartB {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_084cfdbc");
    CValueStream &read(CValueStream &stream) __asm__("FUN_084d02a8");
    char m_data;
};

struct CSGDeviceDataResponsePartC {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_084cfe20");
    CValueStream &read(CValueStream &stream) __asm__("FUN_084d031c");
    char m_data;
};

struct CSGDeviceDataResponsePartD {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_084cfe84");
    CValueStream &read(CValueStream &stream) __asm__("FUN_084d0400");
    char m_data;
};

struct CSGDeviceDataResponsePartE {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_084cfee8");
    CValueStream &read(CValueStream &stream) __asm__("FUN_084d04e4");
    char m_data;
};

struct CSGObjectAccessDeviceResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGObjectAccessDeviceResponseField &value) __asm__("FUN_084c9bfa");
CValueStream &operator>>(CValueStream &stream, CSGObjectAccessDeviceResponseField &value) __asm__("FUN_084c9bdc");

struct CSGObjectAccessDeviceResponsePartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_084c9e48");
    CValueStream &read(CValueStream &stream) __asm__("FUN_084ca390");
    char m_data;
};

struct CSPHBluetoothResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHBluetoothResponseField &value) __asm__("FUN_091370e2");
CValueStream &operator>>(CValueStream &stream, CSPHBluetoothResponseField &value) __asm__("FUN_091370c4");

struct CSPHBluetoothResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHBluetoothResponsePartA &value) __asm__("FUN_0913711e");
CValueStream &operator>>(CValueStream &stream, CSPHBluetoothResponsePartA &value) __asm__("FUN_09137100");

struct CSPHBluetoothResponsePartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHBluetoothResponsePartB &value) __asm__("FUN_090755dc");
CValueStream &operator>>(CValueStream &stream, CSPHBluetoothResponsePartB &value) __asm__("FUN_090756b4");

struct CSPHBluetoothResponsePartC {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_09137394");
    CValueStream &read(CValueStream &stream) __asm__("FUN_091376a8");
    char m_data;
};

struct CSPHBluetoothResponsePartD {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_091373fc");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0913771c");
    char m_data;
};

struct CSPHBluetoothResponsePartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHBluetoothResponsePartE &value) __asm__("FUN_0913313c");
CValueStream &operator>>(CValueStream &stream, CSPHBluetoothResponsePartE &value) __asm__("FUN_09133184");

struct CSPHBluetoothResponsePartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHBluetoothResponsePartF &value) __asm__("FUN_091331cc");
CValueStream &operator>>(CValueStream &stream, CSPHBluetoothResponsePartF &value) __asm__("FUN_0913320c");

struct CSPHBluetoothResponsePartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHBluetoothResponsePartG &value) __asm__("FUN_0913324c");
CValueStream &operator>>(CValueStream &stream, CSPHBluetoothResponsePartG &value) __asm__("FUN_0913328c");

struct CSPHBluetoothResponsePartH {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHBluetoothResponsePartH &value) __asm__("FUN_091332cc");
CValueStream &operator>>(CValueStream &stream, CSPHBluetoothResponsePartH &value) __asm__("FUN_0913330c");

struct CSPHBluetoothResponsePartI {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHBluetoothResponsePartI &value) __asm__("FUN_09075302");
CValueStream &operator>>(CValueStream &stream, CSPHBluetoothResponsePartI &value) __asm__("FUN_090752e4");

struct CSPHBluetoothResponsePartJ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHBluetoothResponsePartJ &value) __asm__("FUN_0913715a");
CValueStream &operator>>(CValueStream &stream, CSPHBluetoothResponsePartJ &value) __asm__("FUN_0913713c");

struct CHBIntList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080ec7f4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080ec98c");
    char m_data;
};

struct CSPHBluetoothPrioManagementResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHBluetoothPrioManagementResponseField &value) __asm__("FUN_0913c5a2");
CValueStream &operator>>(CValueStream &stream, CSPHBluetoothPrioManagementResponseField &value) __asm__("FUN_0913c584");

struct CSPHBluetoothPrioManagementResponsePartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0913c71c");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0913c8f0");
    char m_data;
};

struct CSPHVCardExchangeRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHVCardExchangeRequestField &value) __asm__("FUN_09127c86");
CValueStream &operator>>(CValueStream &stream, CSPHVCardExchangeRequestField &value) __asm__("FUN_09127c68");

struct CHBFlagWord {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHBFlagWord &value) __asm__("FUN_08158a72");
CValueStream &operator>>(CValueStream &stream, CHBFlagWord &value) __asm__("FUN_08158a54");

struct CSPHVCardExchangeRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHVCardExchangeRequestPartA &value) __asm__("FUN_09127cc2");
CValueStream &operator>>(CValueStream &stream, CSPHVCardExchangeRequestPartA &value) __asm__("FUN_09127ca4");

struct CSPHVCardExchangeRequestPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHVCardExchangeRequestPartB &value) __asm__("FUN_091c5bfe");
CValueStream &operator>>(CValueStream &stream, CSPHVCardExchangeRequestPartB &value) __asm__("FUN_091c5be0");

struct CSPHVCardExchangeRequestPartC {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_09127268");
    CValueStream &read(CValueStream &stream) __asm__("FUN_09127338");
    char m_data;
};

struct CSPHVCardExchangeRequestPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHVCardExchangeRequestPartD &value) __asm__("FUN_091c5c3a");
CValueStream &operator>>(CValueStream &stream, CSPHVCardExchangeRequestPartD &value) __asm__("FUN_091c5c1c");

struct CSPHVCardExchangeRequestPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHVCardExchangeRequestPartE &value) __asm__("FUN_09127cfe");
CValueStream &operator>>(CValueStream &stream, CSPHVCardExchangeRequestPartE &value) __asm__("FUN_09127ce0");

struct CSPHVCardExchangeResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHVCardExchangeResponseField &value) __asm__("FUN_091c55a6");
CValueStream &operator>>(CValueStream &stream, CSPHVCardExchangeResponseField &value) __asm__("FUN_091c5588");

struct CSPHVCardExchangeResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHVCardExchangeResponsePartA &value) __asm__("FUN_0912700a");
CValueStream &operator>>(CValueStream &stream, CSPHVCardExchangeResponsePartA &value) __asm__("FUN_09126fec");

struct CSPHVCardExchangeResponsePartB {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_09127424");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0912765c");
    char m_data;
};

struct CSPHVCardExchangeResponsePartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHVCardExchangeResponsePartC &value) __asm__("FUN_09126fce");
CValueStream &operator>>(CValueStream &stream, CSPHVCardExchangeResponsePartC &value) __asm__("FUN_09126fb0");

struct CSPHVCardExchangeResponsePartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHVCardExchangeResponsePartD &value) __asm__("FUN_091c556a");
CValueStream &operator>>(CValueStream &stream, CSPHVCardExchangeResponsePartD &value) __asm__("FUN_091c554c");

struct CSPSmsForBthsResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPSmsForBthsResponseField &value) __asm__("FUN_0895e51e");
CValueStream &operator>>(CValueStream &stream, CSPSmsForBthsResponseField &value) __asm__("FUN_0895e500");

struct CSPSmsForBthsResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPSmsForBthsResponsePartA &value) __asm__("FUN_0895e55a");
CValueStream &operator>>(CValueStream &stream, CSPSmsForBthsResponsePartA &value) __asm__("FUN_0895e53c");

struct CSPSmsForBthsResponsePartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPSmsForBthsResponsePartB &value) __asm__("FUN_0895e4a6");
CValueStream &operator>>(CValueStream &stream, CSPSmsForBthsResponsePartB &value) __asm__("FUN_0895e488");

struct CSPSmsForBthsResponsePartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPSmsForBthsResponsePartC &value) __asm__("FUN_0895e4e2");
CValueStream &operator>>(CValueStream &stream, CSPSmsForBthsResponsePartC &value) __asm__("FUN_0895e4c4");

struct CSPSmsForBthsResponsePartD {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0895e6ac");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0895e8b4");
    char m_data;
};

struct CSupplementaryService {
    CHBStringList m_0;
    char m_pad1[15];
    CSupplementaryServiceField m_16;
    char m_pad17[15];
    CSupplementaryServicePartA m_32;
    char m_pad33[15];
    CHBPairList m_48;
    char m_pad49[15];
    CHBStringList m_64;
    char m_pad65[15];
    CHBPairList m_80;
    char m_pad81[15];
    CHBStringList m_96;
    char m_pad97[15];
    CSupplementaryServicePartB m_112;
    char m_pad113[15];
    CSupplementaryServicePartC m_128;
    char m_pad129[15];
    CSupplementaryServicePartD m_144;
};

struct CSGBTTelephonyResponse {
    unsigned m_0;
    unsigned m_4;
    unsigned m_8;
    CHBPairList m_12;
};

struct CSGDeviceDataRequest {
    long m_0;
    CSGDeviceDataRequestField m_4;
    char m_pad5[15];
    long m_20;
    CSGDeviceDataRequestPartA m_24;
    char m_pad25[3];
    CSGDeviceDataRequestPartB m_28;
    char m_pad29[3];
    CSGDeviceDataRequestPartC m_32;
    char m_pad33[3];
    CSGDeviceDataRequestPartD m_36;
    char m_pad37[3];
    CHBString m_40;
    CHBString m_44;
};

struct CSGDeviceDataResponse {
    unsigned m_0;
    CSGDeviceDataResponseField m_4;
    char m_pad5[3];
    unsigned m_8;
    CSGDeviceDataResponsePartA m_12;
    char m_pad13[3];
    CSGDeviceDataRequestField m_16;
    char m_pad17[15];
    CHBStringList m_32;
    char m_pad33[15];
    CSGDeviceDataResponsePartB m_48;
    char m_pad49[15];
    CSGDeviceDataResponsePartC m_64;
    char m_pad65[15];
    CSGDeviceDataResponsePartD m_80;
    char m_pad81[15];
    CSGDeviceDataResponsePartE m_96;
    char m_pad97[15];
    CHBStringList m_112;
    char m_pad113[15];
    CHBStringList m_128;
    char m_pad129[15];
    long m_144;
    CSGDeviceDataRequestPartC m_148;
    char m_pad149[3];
    long m_152;
    CSGDeviceDataRequestPartD m_156;
    char m_pad157[3];
    unsigned m_160;
};

struct CSGObjectAccessDeviceRequest {
    long m_0;
    CHBString m_4;
    long m_8;
    CHBString m_12;
    CHBString m_16;
    long m_20;
    CHBString m_24;
    CHBString m_28;
    long m_32;
    CHBString m_36;
    long m_40;
    long m_44;
    long m_48;
    CHBPairList m_52;
    char m_pad53[15];
    long m_68;
    long m_72;
    CHBPairList m_76;
    char m_pad77[15];
    CHBString m_92;
    CHBString m_96;
};

struct CSGObjectAccessDeviceResponse {
    unsigned m_0;
    CSGObjectAccessDeviceResponseField m_4;
    char m_pad5[3];
    long m_8;
    CHBStringList m_12;
    char m_pad13[15];
    CHBString m_28;
    long m_32;
    long m_36;
    CHBStringList m_40;
    char m_pad41[15];
    CHBString m_56;
    CHBString m_60;
    long m_64;
    long m_68;
    CHBStringList m_72;
    char m_pad73[15];
    CHBString m_88;
    CHBString m_92;
    long m_96;
    long m_100;
    CHBStringList m_104;
    char m_pad105[15];
    CHBString m_120;
    long m_124;
    long m_128;
    CHBStringList m_132;
    char m_pad133[15];
    long m_148;
    long m_152;
    long m_156;
    CHBStringList m_160;
    char m_pad161[15];
    CHBPairList m_176;
    char m_pad177[15];
    CHBPairList m_192;
    char m_pad193[15];
    long m_208;
    CHBStringList m_212;
    char m_pad213[15];
    CHBPairList m_228;
    char m_pad229[15];
    long m_244;
    CSGObjectAccessDeviceResponsePartA m_248;
};

struct CSGVCardRequest {
    long m_0;
    CHBStringList m_4;
};

struct CSPHBluetoothResponse {
    CSPHBluetoothResponseField m_0;
    char m_pad1[3];
    CSPHBluetoothResponsePartA m_4;
    char m_pad5[3];
    CSPHBluetoothResponsePartB m_8;
    char m_pad9[27];
    CSPHBluetoothResponsePartC m_36;
    char m_pad37[31];
    CSPHBluetoothResponsePartD m_68;
    char m_pad69[35];
    CSPHBluetoothResponsePartE m_104;
    char m_pad105[15];
    CSPHBluetoothResponsePartF m_120;
    char m_pad121[11];
    CHBString m_132;
    int m_136;
    CSPHBluetoothResponsePartG m_140;
    char m_pad141[11];
    int m_152;
    int m_156;
    CSPHBluetoothResponsePartH m_160;
    char m_pad161[11];
    CHBString m_172;
    CHBString m_176;
    CSPHBluetoothResponsePartI m_180;
    char m_pad181[3];
    CSPHBluetoothResponsePartJ m_184;
    char m_pad185[3];
    CHBIntList m_188;
    char m_pad189[15];
    long m_204;
};

struct CSPHBluetoothPrioManagementResponse {
    CSPHBluetoothPrioManagementResponseField m_0;
    char m_pad1[3];
    CHBString m_4;
    unsigned m_8;
    CSPHBluetoothPrioManagementResponsePartA m_12;
    char m_pad13[15];
    CSPHBluetoothPrioManagementResponseField m_28;
};

struct CSPHVCardExchangeRequest {
    CSPHVCardExchangeRequestField m_0;
    char m_pad1[3];
    int m_4;
    CHBFlagWord m_8;
    char m_pad9[7];
    CSPHVCardExchangeRequestPartA m_16;
    char m_pad17[3];
    int m_20;
    CHBString m_24;
    CSPHVCardExchangeRequestField m_28;
    char m_pad29[3];
    CSPHVCardExchangeRequestPartB m_32;
    char m_pad33[3];
    CSPHVCardExchangeRequestPartC m_36;
    char m_pad37[19];
    CSPHVCardExchangeRequestField m_56;
    char m_pad57[3];
    CHBString m_60;
    CSPHVCardExchangeRequestPartD m_64;
    char m_pad65[3];
    CSPHVCardExchangeRequestPartE m_68;
};

struct CSPHVCardExchangeResponse {
    CSPHVCardExchangeResponseField m_0;
    char m_pad1[3];
    CSPHVCardExchangeResponseField m_4;
    char m_pad5[3];
    CSPHVCardExchangeResponseField m_8;
    char m_pad9[3];
    int m_12;
    int m_16;
    unsigned m_20;
    int m_24;
    long m_28;
    CSPHVCardExchangeResponsePartA m_32;
    char m_pad33[3];
    CSPHVCardExchangeResponsePartB m_36;
    char m_pad37[47];
    CSPHVCardExchangeResponsePartC m_84;
    char m_pad85[3];
    int m_88;
    CHBString m_92;
    CHBString m_96;
    unsigned m_100;
    int m_104;
    int m_108;
    CSPHVCardExchangeResponsePartD m_112;
};

struct CSPSmsForBthsResponse {
    unsigned m_0;
    CSPSmsForBthsResponseField m_4;
    char m_pad5[3];
    CHBString m_8;
    CSPSmsForBthsResponsePartA m_12;
    char m_pad13[3];
    CSPSmsForBthsResponsePartB m_16;
    char m_pad17[3];
    long m_20;
    CSPSmsForBthsResponsePartC m_24;
    char m_pad25[3];
    CHBString m_28;
    CHBString m_32;
    CSPSmsForBthsResponsePartD m_36;
};

struct CSPVCardRequest {
    CHBStringList m_0;
    char m_pad1[15];
    CHBString m_16;
};

CValueStream &operator<<(CValueStream &stream, const CSupplementaryService &value) __asm__("FUN_08f7ca5c");
CValueStream &operator>>(CValueStream &stream, CSupplementaryService &value) __asm__("FUN_08f7ce98");
CValueStream &operator<<(CValueStream &stream, const CSGBTTelephonyResponse &value) __asm__("FUN_0846b56c");
CValueStream &operator>>(CValueStream &stream, CSGBTTelephonyResponse &value) __asm__("FUN_0846b450");
CValueStream &operator<<(CValueStream &stream, const CSGDeviceDataRequest &value) __asm__("FUN_084d09fc");
CValueStream &operator>>(CValueStream &stream, CSGDeviceDataRequest &value) __asm__("FUN_084d0abc");
CValueStream &operator<<(CValueStream &stream, const CSGDeviceDataResponse &value) __asm__("FUN_084cff4c");
CValueStream &operator>>(CValueStream &stream, CSGDeviceDataResponse &value) __asm__("FUN_084d0558");
CValueStream &operator<<(CValueStream &stream, const CSGObjectAccessDeviceRequest &value) __asm__("FUN_084ca93c");
CValueStream &operator>>(CValueStream &stream, CSGObjectAccessDeviceRequest &value) __asm__("FUN_084caa3c");
CValueStream &operator<<(CValueStream &stream, const CSGObjectAccessDeviceResponse &value) __asm__("FUN_084c9eb0");
CValueStream &operator>>(CValueStream &stream, CSGObjectAccessDeviceResponse &value) __asm__("FUN_084ca404");
CValueStream &operator<<(CValueStream &stream, const CSGVCardRequest &value) __asm__("FUN_084cd080");
CValueStream &operator>>(CValueStream &stream, CSGVCardRequest &value) __asm__("FUN_084cd0e8");
CValueStream &operator<<(CValueStream &stream, const CSPHBluetoothResponse &value) __asm__("FUN_09137464");
CValueStream &operator>>(CValueStream &stream, CSPHBluetoothResponse &value) __asm__("FUN_09137790");
CValueStream &operator<<(CValueStream &stream, const CSPHBluetoothPrioManagementResponse &value) __asm__("FUN_0913c780");
CValueStream &operator>>(CValueStream &stream, CSPHBluetoothPrioManagementResponse &value) __asm__("FUN_0913c964");
CValueStream &operator<<(CValueStream &stream, const CSPHVCardExchangeRequest &value) __asm__("FUN_091c5d8c");
CValueStream &operator>>(CValueStream &stream, CSPHVCardExchangeRequest &value) __asm__("FUN_091c5e7c");
CValueStream &operator<<(CValueStream &stream, const CSPHVCardExchangeResponse &value) __asm__("FUN_091c56fc");
CValueStream &operator>>(CValueStream &stream, CSPHVCardExchangeResponse &value) __asm__("FUN_091c5818");
CValueStream &operator<<(CValueStream &stream, const CSPSmsForBthsResponse &value) __asm__("FUN_0895e714");
CValueStream &operator>>(CValueStream &stream, CSPSmsForBthsResponse &value) __asm__("FUN_0895e928");
CValueStream &operator<<(CValueStream &stream, const CSPVCardRequest &value) __asm__("FUN_091c8fc4");
CValueStream &operator>>(CValueStream &stream, CSPVCardRequest &value) __asm__("FUN_091c9030");

CValueStream &operator<<(CValueStream &stream, const CSupplementaryService &value)
{
    value.m_0.write(stream);
    value.m_16.write(stream);
    value.m_32.write(stream);
    value.m_48.write(stream);
    value.m_64.write(stream);
    value.m_80.write(stream);
    value.m_96.write(stream);
    value.m_112.write(stream);
    value.m_128.write(stream);
    value.m_144.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSupplementaryService &value)
{
    value.m_0.read(stream);
    value.m_16.read(stream);
    value.m_32.read(stream);
    value.m_48.read(stream);
    value.m_64.read(stream);
    value.m_80.read(stream);
    value.m_96.read(stream);
    value.m_112.read(stream);
    value.m_128.read(stream);
    value.m_144.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGBTTelephonyResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    value.m_12.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGBTTelephonyResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    value.m_12.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGDeviceDataRequest &value)
{
    stream << value.m_0;
    value.m_4.write(stream);
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGDeviceDataRequest &value)
{
    stream >> value.m_0;
    value.m_4.read(stream);
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGDeviceDataResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    value.m_16.write(stream);
    value.m_32.write(stream);
    value.m_48.write(stream);
    value.m_64.write(stream);
    value.m_80.write(stream);
    value.m_96.write(stream);
    value.m_112.write(stream);
    value.m_128.write(stream);
    stream << value.m_144;
    stream << value.m_148;
    stream << value.m_152;
    stream << value.m_156;
    stream << value.m_160;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGDeviceDataResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    value.m_16.read(stream);
    value.m_32.read(stream);
    value.m_48.read(stream);
    value.m_64.read(stream);
    value.m_80.read(stream);
    value.m_96.read(stream);
    value.m_112.read(stream);
    value.m_128.read(stream);
    stream >> value.m_144;
    stream >> value.m_148;
    stream >> value.m_152;
    stream >> value.m_156;
    stream >> value.m_160;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGObjectAccessDeviceRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    value.m_52.write(stream);
    stream << value.m_68;
    stream << value.m_72;
    value.m_76.write(stream);
    stream << value.m_92;
    stream << value.m_96;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGObjectAccessDeviceRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    value.m_52.read(stream);
    stream >> value.m_68;
    stream >> value.m_72;
    value.m_76.read(stream);
    stream >> value.m_92;
    stream >> value.m_96;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGObjectAccessDeviceResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    value.m_12.write(stream);
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    value.m_40.write(stream);
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_68;
    value.m_72.write(stream);
    stream << value.m_88;
    stream << value.m_92;
    stream << value.m_96;
    stream << value.m_100;
    value.m_104.write(stream);
    stream << value.m_120;
    stream << value.m_124;
    stream << value.m_128;
    value.m_132.write(stream);
    stream << value.m_148;
    stream << value.m_152;
    stream << value.m_156;
    value.m_160.write(stream);
    value.m_176.write(stream);
    value.m_192.write(stream);
    stream << value.m_208;
    value.m_212.write(stream);
    value.m_228.write(stream);
    stream << value.m_244;
    value.m_248.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGObjectAccessDeviceResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    value.m_12.read(stream);
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    value.m_40.read(stream);
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_68;
    value.m_72.read(stream);
    stream >> value.m_88;
    stream >> value.m_92;
    stream >> value.m_96;
    stream >> value.m_100;
    value.m_104.read(stream);
    stream >> value.m_120;
    stream >> value.m_124;
    stream >> value.m_128;
    value.m_132.read(stream);
    stream >> value.m_148;
    stream >> value.m_152;
    stream >> value.m_156;
    value.m_160.read(stream);
    value.m_176.read(stream);
    value.m_192.read(stream);
    stream >> value.m_208;
    value.m_212.read(stream);
    value.m_228.read(stream);
    stream >> value.m_244;
    value.m_248.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGVCardRequest &value)
{
    stream << value.m_0;
    value.m_4.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGVCardRequest &value)
{
    stream >> value.m_0;
    value.m_4.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHBluetoothResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    value.m_36.write(stream);
    value.m_68.write(stream);
    stream << value.m_104;
    stream << value.m_120;
    stream << value.m_132;
    stream << value.m_136;
    stream << value.m_140;
    stream << value.m_152;
    stream << value.m_156;
    stream << value.m_160;
    stream << value.m_172;
    stream << value.m_176;
    stream << value.m_180;
    stream << value.m_184;
    value.m_188.write(stream);
    stream << value.m_204;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHBluetoothResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    value.m_36.read(stream);
    value.m_68.read(stream);
    stream >> value.m_104;
    stream >> value.m_120;
    stream >> value.m_132;
    stream >> value.m_136;
    stream >> value.m_140;
    stream >> value.m_152;
    stream >> value.m_156;
    stream >> value.m_160;
    stream >> value.m_172;
    stream >> value.m_176;
    stream >> value.m_180;
    stream >> value.m_184;
    value.m_188.read(stream);
    stream >> value.m_204;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHBluetoothPrioManagementResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    value.m_12.write(stream);
    stream << value.m_28;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHBluetoothPrioManagementResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    value.m_12.read(stream);
    stream >> value.m_28;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHVCardExchangeRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    value.m_36.write(stream);
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_68;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHVCardExchangeRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    value.m_36.read(stream);
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_68;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHVCardExchangeResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    value.m_36.write(stream);
    stream << value.m_84;
    stream << value.m_88;
    stream << value.m_92;
    stream << value.m_96;
    stream << value.m_100;
    stream << value.m_104;
    stream << value.m_108;
    stream << value.m_112;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHVCardExchangeResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    value.m_36.read(stream);
    stream >> value.m_84;
    stream >> value.m_88;
    stream >> value.m_92;
    stream >> value.m_96;
    stream >> value.m_100;
    stream >> value.m_104;
    stream >> value.m_108;
    stream >> value.m_112;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPSmsForBthsResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    value.m_36.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPSmsForBthsResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    value.m_36.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPVCardRequest &value)
{
    value.m_0.write(stream);
    stream << value.m_16;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPVCardRequest &value)
{
    value.m_0.read(stream);
    stream >> value.m_16;
    return stream;
}
