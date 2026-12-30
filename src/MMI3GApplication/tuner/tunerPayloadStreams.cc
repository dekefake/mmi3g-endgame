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

struct CHddMgrIntResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHddMgrIntResponseField &value) __asm__("FUN_0852d126");
CValueStream &operator>>(CValueStream &stream, CHddMgrIntResponseField &value) __asm__("FUN_0852d108");

struct CHddMgrIntResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHddMgrIntResponsePartA &value) __asm__("FUN_0852d19e");
CValueStream &operator>>(CValueStream &stream, CHddMgrIntResponsePartA &value) __asm__("FUN_0852d180");

struct CHddMgrIntResponsePartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHddMgrIntResponsePartB &value) __asm__("FUN_08539d44");
CValueStream &operator>>(CValueStream &stream, CHddMgrIntResponsePartB &value) __asm__("FUN_08539d78");

struct CHddMgrIntResponsePartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHddMgrIntResponsePartC &value) __asm__("FUN_08539ce4");
CValueStream &operator>>(CValueStream &stream, CHddMgrIntResponsePartC &value) __asm__("FUN_08539d14");

struct CHddMgrIntResponsePartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHddMgrIntResponsePartD &value) __asm__("FUN_08539e4c");
CValueStream &operator>>(CValueStream &stream, CHddMgrIntResponsePartD &value) __asm__("FUN_08539f28");

struct CHddMgrIntResponsePartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHddMgrIntResponsePartE &value) __asm__("FUN_0853a17c");
CValueStream &operator>>(CValueStream &stream, CHddMgrIntResponsePartE &value) __asm__("FUN_0853a1d0");

struct CHddMgrIntResponsePartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHddMgrIntResponsePartF &value) __asm__("FUN_0852d1da");
CValueStream &operator>>(CValueStream &stream, CHddMgrIntResponsePartF &value) __asm__("FUN_0852d1bc");

struct CHddMgrIntResponsePartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHddMgrIntResponsePartG &value) __asm__("FUN_0852d252");
CValueStream &operator>>(CValueStream &stream, CHddMgrIntResponsePartG &value) __asm__("FUN_0852d234");

struct CHddMgrIntResponsePartH {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0852d4f0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0852d87c");
    char m_data;
};

struct CHddMgrIntResponsePartI {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHddMgrIntResponsePartI &value) __asm__("FUN_0853a004");
CValueStream &operator>>(CValueStream &stream, CHddMgrIntResponsePartI &value) __asm__("FUN_0853a03c");

struct CHddMgrIntResponsePartJ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHddMgrIntResponsePartJ &value) __asm__("FUN_0852d0ea");
CValueStream &operator>>(CValueStream &stream, CHddMgrIntResponsePartJ &value) __asm__("FUN_0852d0cc");

struct CHddMgrIntResponsePartK {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHddMgrIntResponsePartK &value) __asm__("FUN_0853a074");
CValueStream &operator>>(CValueStream &stream, CHddMgrIntResponsePartK &value) __asm__("FUN_0853a0c4");

struct CHddMgrIntResponsePartL {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHddMgrIntResponsePartL &value) __asm__("FUN_0852d216");
CValueStream &operator>>(CValueStream &stream, CHddMgrIntResponsePartL &value) __asm__("FUN_0852d1f8");

struct CHddMgrIntResponsePartM {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHddMgrIntResponsePartM &value) __asm__("FUN_0853a114");
CValueStream &operator>>(CValueStream &stream, CHddMgrIntResponsePartM &value) __asm__("FUN_0853a148");

struct CHddMgrIntResponsePartN {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHddMgrIntResponsePartN &value) __asm__("FUN_0852d162");
CValueStream &operator>>(CValueStream &stream, CHddMgrIntResponsePartN &value) __asm__("FUN_0852d144");

struct CHddMgrIntResponsePartO {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CHddMgrIntResponsePartO &value) __asm__("FUN_0852d28e");
CValueStream &operator>>(CValueStream &stream, CHddMgrIntResponsePartO &value) __asm__("FUN_0852d270");

struct CHddMgrIntResponsePartP {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0852d558");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0852d9c0");
    char m_data;
};

struct CSGAMFMTunerEngineeringPayloadField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerEngineeringPayloadField &value) __asm__("FUN_08f6c994");
CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerEngineeringPayloadField &value) __asm__("FUN_08f6c9d4");

struct CSGAMFMTunerEngineeringPayloadPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerEngineeringPayloadPartA &value) __asm__("FUN_08445032");
CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerEngineeringPayloadPartA &value) __asm__("FUN_08445014");

struct CSGAMFMTunerEngineeringPayloadPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerEngineeringPayloadPartB &value) __asm__("FUN_08444ff6");
CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerEngineeringPayloadPartB &value) __asm__("FUN_08444fd8");

struct CSGAMFMTunerEngineeringPayloadPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerEngineeringPayloadPartC &value) __asm__("FUN_0844506e");
CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerEngineeringPayloadPartC &value) __asm__("FUN_08445050");

struct CTunerEntry {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_084451e0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_084454b8");
    char m_data;
};

struct CSGAMFMTunerEngineeringPayloadPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerEngineeringPayloadPartD &value) __asm__("FUN_0807d92c");
CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerEngineeringPayloadPartD &value) __asm__("FUN_0807daf4");

struct CSGAMFMTunerPayloadField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerPayloadField &value) __asm__("FUN_084461d8");
CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerPayloadField &value) __asm__("FUN_0844620c");

struct CSGAMFMTunerPayloadPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerPayloadPartA &value) __asm__("FUN_08447f9a");
CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerPayloadPartA &value) __asm__("FUN_08447f7c");

struct CSGAMFMTunerPayloadPartB {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08448210");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08448648");
    char m_data;
};

struct CSGAMFMTunerPayloadPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerPayloadPartC &value) __asm__("FUN_08f6d018");
CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerPayloadPartC &value) __asm__("FUN_08f6d054");

struct CSGAMFMTunerPayloadPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerPayloadPartD &value) __asm__("FUN_084462a0");
CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerPayloadPartD &value) __asm__("FUN_084462e8");

struct CSGAMFMTunerPayloadPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerPayloadPartE &value) __asm__("FUN_08447fd6");
CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerPayloadPartE &value) __asm__("FUN_08447fb8");

struct CSGAMFMTunerPayloadPartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerPayloadPartF &value) __asm__("FUN_08446148");
CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerPayloadPartF &value) __asm__("FUN_08446190");

struct CSGAMFMTunerPayloadPartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerPayloadPartG &value) __asm__("FUN_08447f5e");
CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerPayloadPartG &value) __asm__("FUN_08447f40");

struct CSGAMFMTunerPayloadPartH {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerPayloadPartH &value) __asm__("FUN_08f6cf00");
CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerPayloadPartH &value) __asm__("FUN_08f6ced0");

struct CSGAMFMTunerPayloadPartI {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerPayloadPartI &value) __asm__("FUN_08447eaa");
CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerPayloadPartI &value) __asm__("FUN_08447e8c");

struct CSGAMFMTunerPayloadPartJ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerPayloadPartJ &value) __asm__("FUN_08447ee6");
CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerPayloadPartJ &value) __asm__("FUN_08447ec8");

struct CSGAMFMTunerPayloadPartK {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerPayloadPartK &value) __asm__("FUN_08f6cdf8");
CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerPayloadPartK &value) __asm__("FUN_08f6cd64");

struct CSGAMFMTunerPayloadPartL {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerPayloadPartL &value) __asm__("FUN_08447f22");
CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerPayloadPartL &value) __asm__("FUN_08447f04");

struct CSGBluetoothDeviceRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDeviceRequestField &value) __asm__("FUN_08f6e6e4");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDeviceRequestField &value) __asm__("FUN_08f6e770");

struct CSGBluetoothDeviceRequestPartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0848b7d0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0848bb1c");
    char m_data;
};

struct CSGBluetoothDeviceResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDeviceResponseField &value) __asm__("FUN_0848b3aa");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDeviceResponseField &value) __asm__("FUN_0848b38c");

struct CSGBluetoothDeviceResponsePartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0848b704");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0848b9dc");
    char m_data;
};

struct CSGBluetoothDeviceResponsePartB {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0848b76c");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0848b690");
    char m_data;
};

struct CSGBluetoothDeviceResponsePartC {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080625e4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080627b4");
    char m_data;
};

struct CSGBluetoothDeviceResponsePartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDeviceResponsePartD &value) __asm__("FUN_0848b3e6");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDeviceResponsePartD &value) __asm__("FUN_0848b3c8");

struct CSGBluetoothDeviceResponsePartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDeviceResponsePartE &value) __asm__("FUN_0848b422");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDeviceResponsePartE &value) __asm__("FUN_0848b404");

struct CSGBluetoothDataField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDataField &value) __asm__("FUN_08fb3fd6");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDataField &value) __asm__("FUN_08fb3fb8");

struct CSGBluetoothDataPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDataPartA &value) __asm__("FUN_08fb4012");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDataPartA &value) __asm__("FUN_08fb3ff4");

struct CSGBluetoothDataPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDataPartB &value) __asm__("FUN_08f6ed38");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDataPartB &value) __asm__("FUN_08f6ed4c");

struct CSGBluetoothDataPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDataPartC &value) __asm__("FUN_08fb4102");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDataPartC &value) __asm__("FUN_08fb40e4");

struct CSGBluetoothDataPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDataPartD &value) __asm__("FUN_08fb404e");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDataPartD &value) __asm__("FUN_08fb4030");

struct CSGBluetoothDataPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDataPartE &value) __asm__("FUN_08fb0004");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDataPartE &value) __asm__("FUN_08fb0044");

struct CSGBluetoothDataPartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDataPartF &value) __asm__("FUN_08fb408a");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDataPartF &value) __asm__("FUN_08fb406c");

struct CSGBluetoothDataPartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDataPartG &value) __asm__("FUN_08fb0084");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDataPartG &value) __asm__("FUN_08fb00bc");

struct CSGBluetoothDataPartH {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08fb4448");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08fb4700");
    char m_data;
};

struct CSGBluetoothDataPartI {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDataPartI &value) __asm__("FUN_08fb00f4");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDataPartI &value) __asm__("FUN_08fb0134");

struct CSGBluetoothDataPartJ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDataPartJ &value) __asm__("FUN_08fb413e");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDataPartJ &value) __asm__("FUN_08fb4120");

struct CSGBluetoothDataPartK {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDataPartK &value) __asm__("FUN_08fb41b6");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDataPartK &value) __asm__("FUN_08fb4198");

struct CSGBluetoothDataPartL {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDataPartL &value) __asm__("FUN_08fb41f2");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDataPartL &value) __asm__("FUN_08fb41d4");

struct CSGBluetoothDataPartM {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDataPartM &value) __asm__("FUN_0810f3ba");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDataPartM &value) __asm__("FUN_0810f39c");

struct CSGBluetoothDataPartN {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDataPartN &value) __asm__("FUN_08f6d92c");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDataPartN &value) __asm__("FUN_08f6e3ec");

struct CSGBluetoothDataPartO {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDataPartO &value) __asm__("FUN_08f6d83c");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDataPartO &value) __asm__("FUN_08f6dd60");

struct CSGBluetoothDataPartP {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDataPartP &value) __asm__("FUN_08fb40c6");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDataPartP &value) __asm__("FUN_08fb40a8");

struct CSGBluetoothDataPartQ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDataPartQ &value) __asm__("FUN_08fb417a");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDataPartQ &value) __asm__("FUN_08fb415c");

struct CSPHAMFMTunerResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHAMFMTunerResponseField &value) __asm__("FUN_09073770");
CValueStream &operator>>(CValueStream &stream, CSPHAMFMTunerResponseField &value) __asm__("FUN_09073708");

struct CSPHAMFMTunerResponsePartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_087e14bc");
    CValueStream &read(CValueStream &stream) __asm__("FUN_087e29ac");
    char m_data;
};

struct CSPHAMFMTunerResponsePartB {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0912cdf4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0912cfc4");
    char m_data;
};

struct CSPHAMFMTunerResponsePartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHAMFMTunerResponsePartC &value) __asm__("FUN_09073854");
CValueStream &operator>>(CValueStream &stream, CSPHAMFMTunerResponsePartC &value) __asm__("FUN_09073820");

struct CSPHAMFMTunerResponsePartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHAMFMTunerResponsePartD &value) __asm__("FUN_0912ca2e");
CValueStream &operator>>(CValueStream &stream, CSPHAMFMTunerResponsePartD &value) __asm__("FUN_0912ca10");

struct CSPHAMFMTunerResponsePartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHAMFMTunerResponsePartE &value) __asm__("FUN_0912cb96");
CValueStream &operator>>(CValueStream &stream, CSPHAMFMTunerResponsePartE &value) __asm__("FUN_0912cb78");

struct CSPHAMFMTunerResponsePartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHAMFMTunerResponsePartF &value) __asm__("FUN_0912cbd2");
CValueStream &operator>>(CValueStream &stream, CSPHAMFMTunerResponsePartF &value) __asm__("FUN_0912cbb4");

struct CSPHAMFMTunerResponsePartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHAMFMTunerResponsePartG &value) __asm__("FUN_09073a3c");
CValueStream &operator>>(CValueStream &stream, CSPHAMFMTunerResponsePartG &value) __asm__("FUN_090739c8");

struct CSPHAMFMTunerResponsePartH {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHAMFMTunerResponsePartH &value) __asm__("FUN_09073ccc");
CValueStream &operator>>(CValueStream &stream, CSPHAMFMTunerResponsePartH &value) __asm__("FUN_09073f48");

struct CSPHAMFMTunerResponsePartI {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHAMFMTunerResponsePartI &value) __asm__("FUN_0912ca6a");
CValueStream &operator>>(CValueStream &stream, CSPHAMFMTunerResponsePartI &value) __asm__("FUN_0912ca4c");

struct CSPHAMFMTunerResponsePartJ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHAMFMTunerResponsePartJ &value) __asm__("FUN_0912caa6");
CValueStream &operator>>(CValueStream &stream, CSPHAMFMTunerResponsePartJ &value) __asm__("FUN_0912ca88");

struct CSPHAMFMTunerResponsePartK {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHAMFMTunerResponsePartK &value) __asm__("FUN_0912cae2");
CValueStream &operator>>(CValueStream &stream, CSPHAMFMTunerResponsePartK &value) __asm__("FUN_0912cac4");

struct CSPHAMFMTunerResponsePartL {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHAMFMTunerResponsePartL &value) __asm__("FUN_0912cb1e");
CValueStream &operator>>(CValueStream &stream, CSPHAMFMTunerResponsePartL &value) __asm__("FUN_0912cb00");

struct CSPHAMFMTunerResponsePartM {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHAMFMTunerResponsePartM &value) __asm__("FUN_0912cb5a");
CValueStream &operator>>(CValueStream &stream, CSPHAMFMTunerResponsePartM &value) __asm__("FUN_0912cb3c");

struct CSPHDABTunerEngineeringAttributesField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerEngineeringAttributesField &value) __asm__("FUN_0916fac6");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerEngineeringAttributesField &value) __asm__("FUN_0916faa8");

struct CSPHDABTunerEngineeringAttributesPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerEngineeringAttributesPartA &value) __asm__("FUN_0916fb7a");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerEngineeringAttributesPartA &value) __asm__("FUN_0916fb5c");

struct CSPHDABTunerEngineeringAttributesPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerEngineeringAttributesPartB &value) __asm__("FUN_0916fbb6");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerEngineeringAttributesPartB &value) __asm__("FUN_0916fb98");

struct CSPHDABTunerEngineeringAttributesPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerEngineeringAttributesPartC &value) __asm__("FUN_0916fbf2");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerEngineeringAttributesPartC &value) __asm__("FUN_0916fbd4");

struct CSPHDABTunerEngineeringAttributesPartD {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_09170164");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0917036c");
    char m_data;
};

struct CSPHDABTunerEngineeringAttributesPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerEngineeringAttributesPartE &value) __asm__("FUN_0916fb02");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerEngineeringAttributesPartE &value) __asm__("FUN_0916fae4");

struct CSPHDABTunerEngineeringAttributesPartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerEngineeringAttributesPartF &value) __asm__("FUN_0916fce2");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerEngineeringAttributesPartF &value) __asm__("FUN_0916fcc4");

struct CSPHDABTunerEngineeringAttributesPartG {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0916fed0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_09170008");
    char m_data;
};

struct CSPHDABTunerEngineeringAttributesPartH {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0916ff38");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0917007c");
    char m_data;
};

struct CSPHDABTunerEngineeringAttributesPartI {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0916ffa0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_091700f0");
    char m_data;
};

struct CSPHDABTunerEngineeringAttributesPartJ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerEngineeringAttributesPartJ &value) __asm__("FUN_0916fb3e");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerEngineeringAttributesPartJ &value) __asm__("FUN_0916fb20");

struct CSPHDABTunerAttributesField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerAttributesField &value) __asm__("FUN_090760f4");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerAttributesField &value) __asm__("FUN_090760d0");

struct CSPHDABTunerAttributesPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerAttributesPartA &value) __asm__("FUN_09076c20");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerAttributesPartA &value) __asm__("FUN_09076ce8");

struct CSPHDABTunerAttributesPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerAttributesPartB &value) __asm__("FUN_0907627c");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerAttributesPartB &value) __asm__("FUN_09076228");

struct CSPHDABTunerAttributesPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerAttributesPartC &value) __asm__("FUN_090767a4");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerAttributesPartC &value) __asm__("FUN_09076770");

struct CSPHDABTunerAttributesPartD {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0916b934");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0916bad4");
    char m_data;
};

struct CSPHDABTunerAttributesPartE {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0916b99c");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0916bb48");
    char m_data;
};

struct CSPHDABTunerAttributesPartF {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0916ba04");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0916bbbc");
    char m_data;
};

struct CSPHDABTunerAttributesPartG {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0916bca4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0916bf10");
    char m_data;
};

struct CSPHDABTunerAttributesPartH {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0916ba6c");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0916bc30");
    char m_data;
};

struct CSPHDABTunerAttributesPartI {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerAttributesPartI &value) __asm__("FUN_09076698");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerAttributesPartI &value) __asm__("FUN_0907663c");

struct CSPHDABTunerAttributesPartJ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerAttributesPartJ &value) __asm__("FUN_0916b5b6");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerAttributesPartJ &value) __asm__("FUN_0916b598");

struct CSPHDABTunerAttributesPartK {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerAttributesPartK &value) __asm__("FUN_0916b66a");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerAttributesPartK &value) __asm__("FUN_0916b64c");

struct CSPHDABTunerAttributesPartL {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerAttributesPartL &value) __asm__("FUN_0916b5f2");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerAttributesPartL &value) __asm__("FUN_0916b5d4");

struct CSPHDABTunerAttributesPartM {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerAttributesPartM &value) __asm__("FUN_0916b6e2");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerAttributesPartM &value) __asm__("FUN_0916b6c4");

struct CSPHDABTunerAttributesPartN {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerAttributesPartN &value) __asm__("FUN_0916b62e");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerAttributesPartN &value) __asm__("FUN_0916b610");

struct CSPHDABTunerAttributesPartO {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerAttributesPartO &value) __asm__("FUN_09076950");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerAttributesPartO &value) __asm__("FUN_090768b0");

struct CSPHDABTunerAttributesPartP {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerAttributesPartP &value) __asm__("FUN_0916b6a6");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerAttributesPartP &value) __asm__("FUN_0916b688");

struct CSPHDABTunerAttributesPartQ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerAttributesPartQ &value) __asm__("FUN_0916b4c6");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerAttributesPartQ &value) __asm__("FUN_0916b4a8");

struct CSPHDABTunerAttributesPartR {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerAttributesPartR &value) __asm__("FUN_0916b502");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerAttributesPartR &value) __asm__("FUN_0916b4e4");

struct CSPHDABTunerAttributesPartS {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerAttributesPartS &value) __asm__("FUN_0916b53e");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerAttributesPartS &value) __asm__("FUN_0916b520");

struct CSPHDABTunerAttributesPartT {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerAttributesPartT &value) __asm__("FUN_0916b57a");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerAttributesPartT &value) __asm__("FUN_0916b55c");

struct CSPHDisplayManagementRequestField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0917c7d0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0917c9d8");
    char m_data;
};

struct CSPHDisplayManagementRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDisplayManagementRequestPartA &value) __asm__("FUN_088d340e");
CValueStream &operator>>(CValueStream &stream, CSPHDisplayManagementRequestPartA &value) __asm__("FUN_088d33f0");

struct CSPHDisplayManagementRequestPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHDisplayManagementRequestPartB &value) __asm__("FUN_0917c25e");
CValueStream &operator>>(CValueStream &stream, CSPHDisplayManagementRequestPartB &value) __asm__("FUN_0917c240");

struct CSPHTIMTunerEngineeringResponseField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_091bb5b4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_091bb738");
    char m_data;
};

struct CSPHTVTunerAttributesField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerAttributesField &value) __asm__("FUN_091c1ffa");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerAttributesField &value) __asm__("FUN_091c1fdc");

struct CSPHTVTunerAttributesPartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_091c2564");
    CValueStream &read(CValueStream &stream) __asm__("FUN_091c24f0");
    char m_data;
};

struct CSPHTVTunerAttributesPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerAttributesPartB &value) __asm__("FUN_0907cc74");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerAttributesPartB &value) __asm__("FUN_0907cd70");

struct CSPHTVTunerAttributesPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerAttributesPartC &value) __asm__("FUN_091c2126");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerAttributesPartC &value) __asm__("FUN_091c2108");

struct CSPHTVTunerAttributesPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerAttributesPartD &value) __asm__("FUN_0907c732");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerAttributesPartD &value) __asm__("FUN_0907c714");

struct CSPHTVTunerAttributesPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerAttributesPartE &value) __asm__("FUN_0907c7aa");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerAttributesPartE &value) __asm__("FUN_0907c78c");

struct CSPHTVTunerAttributesPartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerAttributesPartF &value) __asm__("FUN_0907c76e");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerAttributesPartF &value) __asm__("FUN_0907c750");

struct CSPHTVTunerAttributesPartG {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerAttributesPartG &value) __asm__("FUN_091c2072");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerAttributesPartG &value) __asm__("FUN_091c2054");

struct CSPHTVTunerAttributesPartH {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerAttributesPartH &value) __asm__("FUN_091c219e");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerAttributesPartH &value) __asm__("FUN_091c2180");

struct CSPHTVTunerAttributesPartI {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerAttributesPartI &value) __asm__("FUN_091c21da");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerAttributesPartI &value) __asm__("FUN_091c21bc");

struct CSPHTVTunerAttributesPartJ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerAttributesPartJ &value) __asm__("FUN_091c20ae");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerAttributesPartJ &value) __asm__("FUN_091c2090");

struct CSPHTVTunerAttributesPartK {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerAttributesPartK &value) __asm__("FUN_091c20ea");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerAttributesPartK &value) __asm__("FUN_091c20cc");

struct CHBStringList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0832de64");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0832e070");
    char m_data;
};

struct CSPHTVTunerAttributesPartL {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerAttributesPartL &value) __asm__("FUN_091c2162");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerAttributesPartL &value) __asm__("FUN_091c2144");

struct CSPHTVTunerAttributesPartM {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerAttributesPartM &value) __asm__("FUN_091c2216");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerAttributesPartM &value) __asm__("FUN_091c21f8");

struct CSPHTVTunerAttributesPartN {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_091c25cc");
    CValueStream &read(CValueStream &stream) __asm__("FUN_091c2970");
    char m_data;
};

struct CSPHTVTunerAttributesPartO {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerAttributesPartO &value) __asm__("FUN_0907d438");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerAttributesPartO &value) __asm__("FUN_0907d484");

struct CTmcStatusCode {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CTmcStatusCode &value) __asm__("FUN_080ee4d2");
CValueStream &operator>>(CValueStream &stream, CTmcStatusCode &value) __asm__("FUN_080ee4b4");

struct CSPHTVTunerAttributesPartP {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_091c2634");
    CValueStream &read(CValueStream &stream) __asm__("FUN_091c2ab0");
    char m_data;
};

struct CSPHTVTunerAttributesPartQ {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerAttributesPartQ &value) __asm__("FUN_091c2036");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerAttributesPartQ &value) __asm__("FUN_091c2018");

struct CSPHTVTunerRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerRequestField &value) __asm__("FUN_0907c6f6");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerRequestField &value) __asm__("FUN_0907c6d8");

struct CSPHTVTunerRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerRequestPartA &value) __asm__("FUN_091c31a6");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerRequestPartA &value) __asm__("FUN_091c3188");

struct CSPHTVTunerRequestPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerRequestPartB &value) __asm__("FUN_091c31e2");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerRequestPartB &value) __asm__("FUN_091c31c4");

struct CSPHTVTunerRequestPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerRequestPartC &value) __asm__("FUN_091c312e");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerRequestPartC &value) __asm__("FUN_091c3110");

struct CSPHTVTunerRequestPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerRequestPartD &value) __asm__("FUN_091c316a");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerRequestPartD &value) __asm__("FUN_091c314c");

struct CtemicbluetoothdiagnoseserviceRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CtemicbluetoothdiagnoseserviceRequestField &value) __asm__("FUN_089cbc6a");
CValueStream &operator>>(CValueStream &stream, CtemicbluetoothdiagnoseserviceRequestField &value) __asm__("FUN_089cbc4c");

struct CHBPairList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0806c720");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0806c67c");
    char m_data;
};

struct CtemicbluetoothdiagnoseserviceResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CtemicbluetoothdiagnoseserviceResponseField &value) __asm__("FUN_089cb72a");
CValueStream &operator>>(CValueStream &stream, CtemicbluetoothdiagnoseserviceResponseField &value) __asm__("FUN_089cb70c");

struct CtemicbluetoothdiagnoseserviceResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CtemicbluetoothdiagnoseserviceResponsePartA &value) __asm__("FUN_089cb766");
CValueStream &operator>>(CValueStream &stream, CtemicbluetoothdiagnoseserviceResponsePartA &value) __asm__("FUN_089cb748");

struct CHddMgrIntResponse {
    CHddMgrIntResponseField m_0;
    char m_pad1[3];
    CHddMgrIntResponsePartA m_4;
    char m_pad5[3];
    CHddMgrIntResponsePartB m_8;
    char m_pad9[7];
    CHddMgrIntResponsePartC m_16;
    char m_pad17[7];
    CHddMgrIntResponsePartD m_24;
    char m_pad25[291];
    unsigned m_316;
    long m_320;
    CHddMgrIntResponsePartE m_324;
    char m_pad325[19];
    CHddMgrIntResponsePartF m_344;
    char m_pad345[3];
    CHddMgrIntResponsePartG m_348;
    char m_pad349[3];
    CHddMgrIntResponsePartH m_352;
    char m_pad353[51];
    CHddMgrIntResponsePartI m_404;
    char m_pad405[11];
    CHddMgrIntResponsePartJ m_416;
    char m_pad417[3];
    CHddMgrIntResponsePartK m_420;
    char m_pad421[23];
    CHddMgrIntResponsePartJ m_444;
    char m_pad445[3];
    unsigned m_448;
    CHddMgrIntResponsePartL m_452;
    char m_pad453[3];
    CHddMgrIntResponsePartJ m_456;
    char m_pad457[3];
    CHddMgrIntResponsePartM m_460;
    char m_pad461[27];
    CHddMgrIntResponsePartM m_488;
    char m_pad489[27];
    CHddMgrIntResponsePartM m_516;
    char m_pad517[27];
    CHddMgrIntResponsePartN m_544;
    char m_pad545[3];
    long m_548;
    CHddMgrIntResponsePartO m_552;
    char m_pad553[3];
    long m_556;
    CHddMgrIntResponsePartP m_560;
};

struct CSGAMFMTunerEngineeringPayload {
    CSGAMFMTunerEngineeringPayloadField m_0;
    char m_pad1[31];
    unsigned m_32;
    unsigned char m_36;
    char m_pad37[3];
    CSGAMFMTunerEngineeringPayloadPartA m_40;
    char m_pad41[3];
    unsigned char m_44;
    unsigned char m_45;
    unsigned char m_46;
    char m_pad47[1];
    int m_48;
    CSGAMFMTunerEngineeringPayloadPartB m_52;
    char m_pad53[3];
    unsigned char m_56;
    char m_pad57[3];
    unsigned m_60;
    unsigned char m_64;
    CSGAMFMTunerEngineeringPayloadPartC m_65;
    char m_pad66[10];
    unsigned m_76;
    CTunerEntry m_80;
    char m_pad81[15];
    CSGAMFMTunerEngineeringPayloadPartD m_96;
};

struct CSGAMFMTunerPayload {
    CSGAMFMTunerPayloadField m_0;
    char m_pad1[51];
    CSGAMFMTunerPayloadPartA m_52;
    char m_pad53[3];
    CSGAMFMTunerPayloadPartA m_56;
    char m_pad57[3];
    CSGAMFMTunerPayloadPartB m_60;
    char m_pad61[59];
    unsigned m_120;
    unsigned char m_124;
    unsigned char m_125;
    char m_pad126[2];
    CHBString m_128;
    CSGAMFMTunerPayloadPartB m_132;
    char m_pad133[59];
    CSGAMFMTunerPayloadPartC m_192;
    char m_pad193[63];
    CSGAMFMTunerPayloadPartD m_256;
    char m_pad257[19];
    CSGAMFMTunerPayloadPartE m_276;
    char m_pad277[3];
    short m_280;
    char m_pad282[2];
    CSGAMFMTunerPayloadPartF m_284;
    char m_pad285[79];
    CSGAMFMTunerPayloadPartG m_364;
    char m_pad365[3];
    CSGAMFMTunerPayloadPartH m_368;
    char m_pad369[7];
    CSGAMFMTunerPayloadPartI m_376;
    char m_pad377[7];
    short m_384;
    char m_pad386[2];
    CSGAMFMTunerPayloadPartJ m_388;
    char m_pad389[3];
    CSGAMFMTunerPayloadPartK m_392;
    char m_pad393[47];
    CSGAMFMTunerPayloadPartL m_440;
};

struct CSGBluetoothDeviceRequest {
    CSGBluetoothDeviceRequestField m_0;
    char m_pad1[19];
    short m_20;
    char m_pad22[2];
    CSGBluetoothDeviceRequestPartA m_24;
    char m_pad25[19];
    CHBString m_44;
};

struct CSGBluetoothDeviceResponse {
    CSGBluetoothDeviceResponseField m_0;
    char m_pad1[3];
    CSGBluetoothDeviceResponseField m_4;
    char m_pad5[3];
    CSGBluetoothDeviceResponsePartA m_8;
    char m_pad9[35];
    CSGBluetoothDeviceResponsePartB m_44;
    char m_pad45[15];
    CSGBluetoothDeviceResponsePartC m_60;
    char m_pad61[15];
    CSGBluetoothDeviceRequestField m_76;
    char m_pad77[19];
    CSGBluetoothDeviceResponsePartD m_96;
    char m_pad97[3];
    CSGBluetoothDeviceRequestPartA m_100;
    char m_pad101[19];
    CHBString m_120;
    CSGBluetoothDeviceResponsePartE m_124;
};

struct CSGBluetoothData {
    CSGBluetoothDataField m_0;
    char m_pad1[3];
    CSGBluetoothDeviceRequestField m_4;
    char m_pad5[19];
    CSGBluetoothDataPartA m_24;
    char m_pad25[3];
    CHBString m_28;
    CSGBluetoothDataPartB m_32;
    char m_pad33[3];
    CSGBluetoothDataPartC m_36;
    char m_pad37[3];
    CSGBluetoothDataPartD m_40;
    char m_pad41[3];
    CSGBluetoothDataPartE m_44;
    char m_pad45[15];
    CSGBluetoothDataPartE m_60;
    char m_pad61[15];
    CSGBluetoothDataPartF m_76;
    char m_pad77[3];
    CSGBluetoothDataPartG m_80;
    char m_pad81[11];
    CSGBluetoothDataPartH m_92;
    char m_pad93[39];
    CSGBluetoothDataPartI m_132;
    char m_pad133[27];
    unsigned m_160;
    CSGBluetoothDataPartJ m_164;
    char m_pad165[3];
    CSGBluetoothDataPartK m_168;
    char m_pad169[3];
    unsigned m_172;
    CSGBluetoothDataPartL m_176;
    char m_pad177[3];
    unsigned m_180;
    unsigned m_184;
    unsigned m_188;
    unsigned m_192;
    unsigned m_196;
    CSGBluetoothDataPartM m_200;
    char m_pad201[3];
    unsigned m_204;
    CSGBluetoothDataPartN m_208;
    char m_pad209[91];
    CSGBluetoothDataPartO m_300;
    char m_pad301[79];
    CSGBluetoothDataPartP m_380;
    char m_pad381[3];
    CSGBluetoothDeviceRequestField m_384;
    char m_pad385[19];
    short m_404;
    char m_pad406[2];
    unsigned m_408;
    unsigned m_412;
    CSGBluetoothDataPartQ m_416;
    char m_pad417[3];
    unsigned m_420;
    CSGBluetoothDataPartH m_424;
};

struct CSPHAMFMTunerResponse {
    CSPHAMFMTunerResponseField m_0;
    char m_pad1[15];
    CSPHAMFMTunerResponsePartA m_16;
    char m_pad17[27];
    CSGBluetoothDeviceResponsePartC m_44;
    char m_pad45[15];
    CSGBluetoothDeviceResponsePartC m_60;
    char m_pad61[15];
    CSPHAMFMTunerResponsePartB m_76;
    char m_pad77[31];
    CSPHAMFMTunerResponsePartC m_108;
    char m_pad109[7];
    unsigned m_116;
    CSPHAMFMTunerResponsePartD m_120;
    char m_pad121[3];
    short m_124;
    char m_pad126[2];
    CSPHAMFMTunerResponsePartE m_128;
    char m_pad129[3];
    CSPHAMFMTunerResponsePartF m_132;
    char m_pad133[3];
    CSPHAMFMTunerResponsePartG m_136;
    char m_pad137[27];
    CSPHAMFMTunerResponsePartH m_164;
    char m_pad165[59];
    CSPHAMFMTunerResponsePartI m_224;
    char m_pad225[3];
    CSPHAMFMTunerResponsePartJ m_228;
    char m_pad229[3];
    CSPHAMFMTunerResponsePartK m_232;
    char m_pad233[3];
    CSPHAMFMTunerResponsePartL m_236;
    char m_pad237[3];
    CSPHAMFMTunerResponsePartM m_240;
};

struct CSPHDABTunerEngineeringAttributes {
    CSPHDABTunerEngineeringAttributesField m_0;
    char m_pad1[3];
    CSPHDABTunerEngineeringAttributesPartA m_4;
    char m_pad5[11];
    CSPHDABTunerEngineeringAttributesPartA m_16;
    char m_pad17[11];
    unsigned char m_28;
    unsigned char m_29;
    char m_pad30[2];
    unsigned m_32;
    CSPHDABTunerEngineeringAttributesPartB m_36;
    char m_pad37[11];
    CSPHDABTunerEngineeringAttributesPartC m_48;
    char m_pad49[7];
    CSPHDABTunerEngineeringAttributesPartD m_56;
    char m_pad57[23];
    unsigned m_80;
    unsigned m_84;
    unsigned m_88;
    unsigned m_92;
    CSPHDABTunerEngineeringAttributesPartE m_96;
    char m_pad97[3];
    CSPHDABTunerEngineeringAttributesPartF m_100;
    char m_pad101[7];
    unsigned m_108;
    CSPHDABTunerEngineeringAttributesPartG m_112;
    char m_pad113[19];
    CSPHDABTunerEngineeringAttributesPartH m_132;
    char m_pad133[23];
    CSPHDABTunerEngineeringAttributesPartI m_156;
    char m_pad157[59];
    unsigned char m_216;
    char m_pad217[1];
    short m_218;
    CSPHDABTunerEngineeringAttributesPartJ m_220;
    char m_pad221[3];
    short m_224;
    char m_pad226[2];
    unsigned m_228;
    short m_232;
    char m_pad234[2];
    CSGBluetoothDeviceResponsePartC m_236;
};

struct CSPHDABTunerAttributes {
    CSPHDABTunerAttributesField m_0;
    char m_pad1[15];
    CSPHDABTunerAttributesPartA m_16;
    char m_pad17[35];
    CSPHDABTunerAttributesPartB m_52;
    char m_pad53[27];
    CSPHDABTunerAttributesPartC m_80;
    char m_pad81[7];
    CSPHDABTunerAttributesPartD m_88;
    char m_pad89[27];
    CSPHDABTunerAttributesPartE m_116;
    char m_pad117[47];
    CSPHDABTunerAttributesPartF m_164;
    char m_pad165[39];
    CSPHDABTunerAttributesPartG m_204;
    char m_pad205[59];
    CSPHDABTunerAttributesPartH m_264;
    char m_pad265[19];
    CSPHDABTunerAttributesPartI m_284;
    char m_pad285[15];
    CSPHDABTunerAttributesPartJ m_300;
    char m_pad301[3];
    unsigned char m_304;
    char m_pad305[3];
    unsigned m_308;
    CSPHDABTunerAttributesPartK m_312;
    char m_pad313[3];
    CSPHDABTunerAttributesPartL m_316;
    char m_pad317[3];
    short m_320;
    char m_pad322[2];
    CSPHDABTunerAttributesPartM m_324;
    char m_pad325[3];
    CSPHDABTunerAttributesPartN m_328;
    char m_pad329[3];
    short m_332;
    char m_pad334[2];
    CSPHDABTunerAttributesPartO m_336;
    char m_pad337[39];
    CSPHDABTunerAttributesPartP m_376;
    char m_pad377[3];
    CHBString m_380;
    CSPHDABTunerAttributesPartQ m_384;
    char m_pad385[3];
    CSPHDABTunerAttributesPartR m_388;
    char m_pad389[3];
    CSPHDABTunerAttributesPartS m_392;
    char m_pad393[3];
    CSPHDABTunerAttributesPartT m_396;
};

struct CSPHDisplayManagementRequest {
    CSPHDisplayManagementRequestField m_0;
    char m_pad1[31];
    long m_32;
    long m_36;
    CSPHDisplayManagementRequestPartA m_40;
    char m_pad41[3];
    long m_44;
    long m_48;
    long m_52;
    long m_56;
    CHBString m_60;
    CSPHDisplayManagementRequestPartB m_64;
    char m_pad65[3];
    long m_68;
    long m_72;
};

struct CSPHTIMTunerEngineeringResponse {
    CSPHTIMTunerEngineeringResponseField m_0;
    char m_pad1[19];
    unsigned m_20;
};

struct CSPHTVTunerAttributes {
    CSPHTVTunerAttributesField m_0;
    char m_pad1[3];
    CSPHTVTunerAttributesPartA m_4;
    char m_pad5[27];
    CSPHTVTunerAttributesPartB m_32;
    char m_pad33[79];
    CSPHTVTunerAttributesPartC m_112;
    char m_pad113[3];
    CSPHTVTunerAttributesPartD m_116;
    char m_pad117[3];
    CSPHTVTunerAttributesPartE m_120;
    char m_pad121[3];
    CSPHTVTunerAttributesPartF m_124;
    char m_pad125[3];
    CSPHTVTunerAttributesPartG m_128;
    char m_pad129[3];
    CSPHTVTunerAttributesPartH m_132;
    char m_pad133[3];
    CSPHTVTunerAttributesPartI m_136;
    char m_pad137[3];
    CSPHTVTunerAttributesPartJ m_140;
    char m_pad141[3];
    CSPHTVTunerAttributesPartK m_144;
    char m_pad145[3];
    CHBStringList m_148;
    char m_pad149[15];
    CHBStringList m_164;
    char m_pad165[15];
    CSPHTVTunerAttributesPartL m_180;
    char m_pad181[3];
    CSPHTVTunerAttributesPartL m_184;
    char m_pad185[3];
    CSPHTVTunerAttributesPartM m_188;
    char m_pad189[3];
    CSPHTVTunerAttributesPartN m_192;
    char m_pad193[39];
    CSPHTVTunerAttributesPartO m_232;
    char m_pad233[79];
    CTmcStatusCode m_312;
    char m_pad313[3];
    CSPHTVTunerAttributesPartJ m_316;
    char m_pad317[3];
    CHBString m_320;
    short m_324;
    char m_pad326[2];
    CSPHTVTunerAttributesPartP m_328;
    char m_pad329[43];
    unsigned m_372;
    CTmcStatusCode m_376;
    char m_pad377[3];
    CSPHTVTunerAttributesPartQ m_380;
};

struct CSPHTVTunerRequest {
    int m_0;
    CSPHTVTunerRequestField m_4;
    char m_pad5[3];
    CSPHTVTunerRequestPartA m_8;
    char m_pad9[3];
    CSPHTVTunerRequestPartB m_12;
    char m_pad13[3];
    CSPHTVTunerAttributesPartC m_16;
    char m_pad17[3];
    CSPHTVTunerAttributesPartE m_20;
    char m_pad21[3];
    CSPHTVTunerAttributesPartF m_24;
    char m_pad25[3];
    CSPHTVTunerAttributesPartD m_28;
    char m_pad29[3];
    unsigned m_32;
    unsigned m_36;
    CSPHTVTunerAttributesPartH m_40;
    char m_pad41[3];
    CSPHTVTunerAttributesPartI m_44;
    char m_pad45[3];
    CHBStringList m_48;
    char m_pad49[15];
    CSPHTVTunerAttributesPartL m_64;
    char m_pad65[3];
    CSPHTVTunerAttributesPartM m_68;
    char m_pad69[3];
    CTmcStatusCode m_72;
    char m_pad73[3];
    CSPHTVTunerRequestPartC m_76;
    char m_pad77[3];
    CSPHTVTunerRequestPartD m_80;
};

struct CtemicbluetoothdiagnoseserviceRequest {
    CtemicbluetoothdiagnoseserviceRequestField m_0;
    char m_pad1[3];
    CHBPairList m_4;
};

struct CtemicbluetoothdiagnoseserviceResponse {
    CHBString m_0;
    CtemicbluetoothdiagnoseserviceResponseField m_4;
    char m_pad5[3];
    CtemicbluetoothdiagnoseserviceResponsePartA m_8;
    char m_pad9[3];
    CHBPairList m_12;
    char m_pad13[15];
    CHBPairList m_28;
};

CValueStream &operator<<(CValueStream &stream, const CHddMgrIntResponse &value) __asm__("FUN_0852d5c0");
CValueStream &operator>>(CValueStream &stream, CHddMgrIntResponse &value) __asm__("FUN_0852da34");
CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerEngineeringPayload &value) __asm__("FUN_08445240");
CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerEngineeringPayload &value) __asm__("FUN_08445528");
CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerPayload &value) __asm__("FUN_08448278");
CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerPayload &value) __asm__("FUN_084486bc");
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDeviceRequest &value) __asm__("FUN_0848c0b4");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDeviceRequest &value) __asm__("FUN_0848c138");
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDeviceResponse &value) __asm__("FUN_0848b838");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothDeviceResponse &value) __asm__("FUN_0848bb90");
CValueStream &operator<<(CValueStream &stream, const CSGBluetoothData &value) __asm__("FUN_08fb44b0");
CValueStream &operator>>(CValueStream &stream, CSGBluetoothData &value) __asm__("FUN_08fb4774");
CValueStream &operator<<(CValueStream &stream, const CSPHAMFMTunerResponse &value) __asm__("FUN_0912ce5c");
CValueStream &operator>>(CValueStream &stream, CSPHAMFMTunerResponse &value) __asm__("FUN_0912d038");
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerEngineeringAttributes &value) __asm__("FUN_091701cc");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerEngineeringAttributes &value) __asm__("FUN_091703e0");
CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerAttributes &value) __asm__("FUN_0916bd0c");
CValueStream &operator>>(CValueStream &stream, CSPHDABTunerAttributes &value) __asm__("FUN_0916bf84");
CValueStream &operator<<(CValueStream &stream, const CSPHDisplayManagementRequest &value) __asm__("FUN_0917c838");
CValueStream &operator>>(CValueStream &stream, CSPHDisplayManagementRequest &value) __asm__("FUN_0917ca4c");
CValueStream &operator<<(CValueStream &stream, const CSPHTIMTunerEngineeringResponse &value) __asm__("FUN_091bb61c");
CValueStream &operator>>(CValueStream &stream, CSPHTIMTunerEngineeringResponse &value) __asm__("FUN_091bb7ac");
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerAttributes &value) __asm__("FUN_091c269c");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerAttributes &value) __asm__("FUN_091c2b24");
CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerRequest &value) __asm__("FUN_091c3304");
CValueStream &operator>>(CValueStream &stream, CSPHTVTunerRequest &value) __asm__("FUN_091c3448");
CValueStream &operator<<(CValueStream &stream, const CtemicbluetoothdiagnoseserviceRequest &value) __asm__("FUN_089cbe94");
CValueStream &operator>>(CValueStream &stream, CtemicbluetoothdiagnoseserviceRequest &value) __asm__("FUN_089cbd8c");
CValueStream &operator<<(CValueStream &stream, const CtemicbluetoothdiagnoseserviceResponse &value) __asm__("FUN_089cb8bc");
CValueStream &operator>>(CValueStream &stream, CtemicbluetoothdiagnoseserviceResponse &value) __asm__("FUN_089cba38");

CValueStream &operator<<(CValueStream &stream, const CHddMgrIntResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_16;
    stream << value.m_24;
    stream << value.m_316;
    stream << value.m_320;
    stream << value.m_324;
    stream << value.m_344;
    stream << value.m_348;
    value.m_352.write(stream);
    stream << value.m_404;
    stream << value.m_416;
    stream << value.m_420;
    stream << value.m_444;
    stream << value.m_448;
    stream << value.m_452;
    stream << value.m_456;
    stream << value.m_460;
    stream << value.m_488;
    stream << value.m_516;
    stream << value.m_544;
    stream << value.m_548;
    stream << value.m_552;
    stream << value.m_556;
    value.m_560.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CHddMgrIntResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_16;
    stream >> value.m_24;
    stream >> value.m_316;
    stream >> value.m_320;
    stream >> value.m_324;
    stream >> value.m_344;
    stream >> value.m_348;
    value.m_352.read(stream);
    stream >> value.m_404;
    stream >> value.m_416;
    stream >> value.m_420;
    stream >> value.m_444;
    stream >> value.m_448;
    stream >> value.m_452;
    stream >> value.m_456;
    stream >> value.m_460;
    stream >> value.m_488;
    stream >> value.m_516;
    stream >> value.m_544;
    stream >> value.m_548;
    stream >> value.m_552;
    stream >> value.m_556;
    value.m_560.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerEngineeringPayload &value)
{
    stream << value.m_0;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_45;
    stream << value.m_46;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_65;
    stream << value.m_76;
    value.m_80.write(stream);
    stream << value.m_96;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerEngineeringPayload &value)
{
    stream >> value.m_0;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_45;
    stream >> value.m_46;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_65;
    stream >> value.m_76;
    value.m_80.read(stream);
    stream >> value.m_96;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGAMFMTunerPayload &value)
{
    stream << value.m_0;
    stream << value.m_52;
    stream << value.m_56;
    value.m_60.write(stream);
    stream << value.m_120;
    stream << value.m_124;
    stream << value.m_125;
    stream << value.m_128;
    value.m_132.write(stream);
    stream << value.m_192;
    stream << value.m_256;
    stream << value.m_276;
    stream << value.m_280;
    stream << value.m_284;
    stream << value.m_364;
    stream << value.m_368;
    stream << value.m_376;
    stream << value.m_384;
    stream << value.m_388;
    stream << value.m_392;
    stream << value.m_440;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGAMFMTunerPayload &value)
{
    stream >> value.m_0;
    stream >> value.m_52;
    stream >> value.m_56;
    value.m_60.read(stream);
    stream >> value.m_120;
    stream >> value.m_124;
    stream >> value.m_125;
    stream >> value.m_128;
    value.m_132.read(stream);
    stream >> value.m_192;
    stream >> value.m_256;
    stream >> value.m_276;
    stream >> value.m_280;
    stream >> value.m_284;
    stream >> value.m_364;
    stream >> value.m_368;
    stream >> value.m_376;
    stream >> value.m_384;
    stream >> value.m_388;
    stream >> value.m_392;
    stream >> value.m_440;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDeviceRequest &value)
{
    stream << value.m_0;
    stream << value.m_20;
    value.m_24.write(stream);
    stream << value.m_44;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGBluetoothDeviceRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_20;
    value.m_24.read(stream);
    stream >> value.m_44;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGBluetoothDeviceResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    value.m_8.write(stream);
    value.m_44.write(stream);
    value.m_60.write(stream);
    stream << value.m_76;
    stream << value.m_96;
    value.m_100.write(stream);
    stream << value.m_120;
    stream << value.m_124;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGBluetoothDeviceResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    value.m_8.read(stream);
    value.m_44.read(stream);
    value.m_60.read(stream);
    stream >> value.m_76;
    stream >> value.m_96;
    value.m_100.read(stream);
    stream >> value.m_120;
    stream >> value.m_124;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGBluetoothData &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_60;
    stream << value.m_76;
    stream << value.m_80;
    value.m_92.write(stream);
    stream << value.m_132;
    stream << value.m_160;
    stream << value.m_164;
    stream << value.m_168;
    stream << value.m_172;
    stream << value.m_176;
    stream << value.m_180;
    stream << value.m_184;
    stream << value.m_188;
    stream << value.m_192;
    stream << value.m_196;
    stream << value.m_200;
    stream << value.m_204;
    stream << value.m_208;
    stream << value.m_300;
    stream << value.m_380;
    stream << value.m_384;
    stream << value.m_404;
    stream << value.m_408;
    stream << value.m_412;
    stream << value.m_416;
    stream << value.m_420;
    value.m_424.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGBluetoothData &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_60;
    stream >> value.m_76;
    stream >> value.m_80;
    value.m_92.read(stream);
    stream >> value.m_132;
    stream >> value.m_160;
    stream >> value.m_164;
    stream >> value.m_168;
    stream >> value.m_172;
    stream >> value.m_176;
    stream >> value.m_180;
    stream >> value.m_184;
    stream >> value.m_188;
    stream >> value.m_192;
    stream >> value.m_196;
    stream >> value.m_200;
    stream >> value.m_204;
    stream >> value.m_208;
    stream >> value.m_300;
    stream >> value.m_380;
    stream >> value.m_384;
    stream >> value.m_404;
    stream >> value.m_408;
    stream >> value.m_412;
    stream >> value.m_416;
    stream >> value.m_420;
    value.m_424.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHAMFMTunerResponse &value)
{
    stream << value.m_0;
    value.m_16.write(stream);
    value.m_44.write(stream);
    value.m_60.write(stream);
    value.m_76.write(stream);
    stream << value.m_108;
    stream << value.m_116;
    stream << value.m_120;
    stream << value.m_124;
    stream << value.m_128;
    stream << value.m_132;
    stream << value.m_136;
    stream << value.m_164;
    stream << value.m_224;
    stream << value.m_228;
    stream << value.m_232;
    stream << value.m_236;
    stream << value.m_240;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHAMFMTunerResponse &value)
{
    stream >> value.m_0;
    value.m_16.read(stream);
    value.m_44.read(stream);
    value.m_60.read(stream);
    value.m_76.read(stream);
    stream >> value.m_108;
    stream >> value.m_116;
    stream >> value.m_120;
    stream >> value.m_124;
    stream >> value.m_128;
    stream >> value.m_132;
    stream >> value.m_136;
    stream >> value.m_164;
    stream >> value.m_224;
    stream >> value.m_228;
    stream >> value.m_232;
    stream >> value.m_236;
    stream >> value.m_240;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerEngineeringAttributes &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_16;
    stream << value.m_28;
    stream << value.m_29;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_48;
    value.m_56.write(stream);
    stream << value.m_80;
    stream << value.m_84;
    stream << value.m_88;
    stream << value.m_92;
    stream << value.m_96;
    stream << value.m_100;
    stream << value.m_108;
    value.m_112.write(stream);
    value.m_132.write(stream);
    value.m_156.write(stream);
    stream << value.m_216;
    stream << value.m_218;
    stream << value.m_220;
    stream << value.m_224;
    stream << value.m_228;
    stream << value.m_232;
    value.m_236.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHDABTunerEngineeringAttributes &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_16;
    stream >> value.m_28;
    stream >> value.m_29;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_48;
    value.m_56.read(stream);
    stream >> value.m_80;
    stream >> value.m_84;
    stream >> value.m_88;
    stream >> value.m_92;
    stream >> value.m_96;
    stream >> value.m_100;
    stream >> value.m_108;
    value.m_112.read(stream);
    value.m_132.read(stream);
    value.m_156.read(stream);
    stream >> value.m_216;
    stream >> value.m_218;
    stream >> value.m_220;
    stream >> value.m_224;
    stream >> value.m_228;
    stream >> value.m_232;
    value.m_236.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHDABTunerAttributes &value)
{
    stream << value.m_0;
    stream << value.m_16;
    stream << value.m_52;
    stream << value.m_80;
    value.m_88.write(stream);
    value.m_116.write(stream);
    value.m_164.write(stream);
    value.m_204.write(stream);
    value.m_264.write(stream);
    stream << value.m_284;
    stream << value.m_300;
    stream << value.m_304;
    stream << value.m_308;
    stream << value.m_312;
    stream << value.m_316;
    stream << value.m_320;
    stream << value.m_324;
    stream << value.m_328;
    stream << value.m_332;
    stream << value.m_336;
    stream << value.m_376;
    stream << value.m_380;
    stream << value.m_384;
    stream << value.m_388;
    stream << value.m_392;
    stream << value.m_396;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHDABTunerAttributes &value)
{
    stream >> value.m_0;
    stream >> value.m_16;
    stream >> value.m_52;
    stream >> value.m_80;
    value.m_88.read(stream);
    value.m_116.read(stream);
    value.m_164.read(stream);
    value.m_204.read(stream);
    value.m_264.read(stream);
    stream >> value.m_284;
    stream >> value.m_300;
    stream >> value.m_304;
    stream >> value.m_308;
    stream >> value.m_312;
    stream >> value.m_316;
    stream >> value.m_320;
    stream >> value.m_324;
    stream >> value.m_328;
    stream >> value.m_332;
    stream >> value.m_336;
    stream >> value.m_376;
    stream >> value.m_380;
    stream >> value.m_384;
    stream >> value.m_388;
    stream >> value.m_392;
    stream >> value.m_396;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHDisplayManagementRequest &value)
{
    value.m_0.write(stream);
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_72;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHDisplayManagementRequest &value)
{
    value.m_0.read(stream);
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_72;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHTIMTunerEngineeringResponse &value)
{
    value.m_0.write(stream);
    stream << value.m_20;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHTIMTunerEngineeringResponse &value)
{
    value.m_0.read(stream);
    stream >> value.m_20;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerAttributes &value)
{
    stream << value.m_0;
    value.m_4.write(stream);
    stream << value.m_32;
    stream << value.m_112;
    stream << value.m_116;
    stream << value.m_120;
    stream << value.m_124;
    stream << value.m_128;
    stream << value.m_132;
    stream << value.m_136;
    stream << value.m_140;
    stream << value.m_144;
    value.m_148.write(stream);
    value.m_164.write(stream);
    stream << value.m_180;
    stream << value.m_184;
    stream << value.m_188;
    value.m_192.write(stream);
    stream << value.m_232;
    stream << value.m_312;
    stream << value.m_316;
    stream << value.m_320;
    stream << value.m_324;
    value.m_328.write(stream);
    stream << value.m_372;
    stream << value.m_376;
    stream << value.m_380;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHTVTunerAttributes &value)
{
    stream >> value.m_0;
    value.m_4.read(stream);
    stream >> value.m_32;
    stream >> value.m_112;
    stream >> value.m_116;
    stream >> value.m_120;
    stream >> value.m_124;
    stream >> value.m_128;
    stream >> value.m_132;
    stream >> value.m_136;
    stream >> value.m_140;
    stream >> value.m_144;
    value.m_148.read(stream);
    value.m_164.read(stream);
    stream >> value.m_180;
    stream >> value.m_184;
    stream >> value.m_188;
    value.m_192.read(stream);
    stream >> value.m_232;
    stream >> value.m_312;
    stream >> value.m_316;
    stream >> value.m_320;
    stream >> value.m_324;
    value.m_328.read(stream);
    stream >> value.m_372;
    stream >> value.m_376;
    stream >> value.m_380;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHTVTunerRequest &value)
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
    value.m_48.write(stream);
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_72;
    stream << value.m_76;
    stream << value.m_80;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHTVTunerRequest &value)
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
    value.m_48.read(stream);
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_72;
    stream >> value.m_76;
    stream >> value.m_80;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CtemicbluetoothdiagnoseserviceRequest &value)
{
    stream << value.m_0;
    value.m_4.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CtemicbluetoothdiagnoseserviceRequest &value)
{
    stream >> value.m_0;
    value.m_4.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CtemicbluetoothdiagnoseserviceResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    value.m_12.write(stream);
    value.m_28.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CtemicbluetoothdiagnoseserviceResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    value.m_12.read(stream);
    value.m_28.read(stream);
    return stream;
}
