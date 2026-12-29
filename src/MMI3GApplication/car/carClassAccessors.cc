/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarAttrB {
public:
    void noop() __asm__("FUN_08707940");
};

class CSPHKeyPanelNotificationAttributes {
public:
    void reset0() __asm__("FUN_087086de");

private:
    int m_0;
};

class CSPHNavigationNotificationAttributes {
public:
    void reset0() __asm__("FUN_0871454a");

private:
    int m_0;
};

class CSPHPersistenceNotificationAttributes {
public:
    void reset0() __asm__("FUN_0871a272");

private:
    int m_0;
};

class SCarData {
public:
    void set56() __asm__("FUN_08859324");

private:
    int m_pad0[14];
    int m_56;
};

class SCarData_2 {
public:
    int get56() const __asm__("FUN_0885a444");

private:
    int m_pad0[14];
    int m_56;
};

class SCarData_3 {
public:
    SCarData_3 *self() __asm__("FUN_0886bde0");
};

class SCarData_4 {
public:
    int get28() const __asm__("FUN_0886c0f0");

private:
    int m_pad0[7];
    int m_28;
};

class SCarData_5 {
public:
    int get60() const __asm__("FUN_0886cc10");

private:
    int m_pad0[15];
    int m_60;
};

class SCarData_6 {
public:
    SCarData_6 *self() __asm__("FUN_0886eab4");
    void set44(int value) __asm__("FUN_0886eac4");

private:
    int m_pad0[11];
    int m_44;
};

class SCarData_7 {
public:
    int get36() const __asm__("FUN_08870198");

private:
    int m_pad0[9];
    int m_36;
};

class SCarData_8 {
public:
    int get352() const __asm__("FUN_088e2cd0");
    void set632(int value) __asm__("FUN_088e2ce4");
    void set652(int value) __asm__("FUN_088e2cf8");

private:
    int m_pad0[88];
    int m_352;
    int m_pad1[69];
    int m_632;
    int m_pad2[4];
    int m_652;
};

class SCarData_9 {
public:
    SCarData_9 *self() __asm__("FUN_088e69c8");
    void *addr4() __asm__("FUN_088e69d8");
    void *addr8() __asm__("FUN_088e69ea");
    void *addr12() __asm__("FUN_088e69fc");
    void *addr16() __asm__("FUN_088e6a0e");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class SStationHD {
public:
    void noop() __asm__("FUN_08f6c570");
};

class SClimateConfiguration {
public:
    void noop() __asm__("FUN_091443ee");
};

class SAirVolume {
public:
    void noop() __asm__("FUN_09144532");
};

class SAuxCapabilities {
public:
    void noop() __asm__("FUN_091445d4");
};

class SSeatCapabilities {
public:
    void noop() __asm__("FUN_09144734");
};

class SSeatHeatingZones {
public:
    void noop() __asm__("FUN_091447ba");
};

class SeatmemoryCapabilities {
public:
    void noop() __asm__("FUN_0914b080");
};

class SeatMemory {
public:
    void noop() __asm__("FUN_0914b144");
};

class RDKCurrentPressures {
public:
    void noop() __asm__("FUN_0914b348");
};

class RDKTargetPressures {
public:
    void noop() __asm__("FUN_0914b3ec");
};

class RDKCurrentTemperatures {
public:
    void noop() __asm__("FUN_0914b490");
};

class RDKSensorStatus {
public:
    void noop() __asm__("FUN_0914b52e");
};

class RDKTireStatus {
public:
    void noop() __asm__("FUN_0914b5c2");
};

class DoorLockingCapabilities {
public:
    void noop() __asm__("FUN_0914b68c");
};

class DoorLockingFunctionality {
public:
    void noop() __asm__("FUN_0914b788");
};

class DoorLockingComfort {
public:
    void noop() __asm__("FUN_0914b814");
};

class WiperCapabilities {
public:
    void noop() __asm__("FUN_0914b890");
};

class CSPHCarKombiAttribute1 {
public:
    void noop() __asm__("FUN_09154886");
};

class CSPHCarKombiAttribute2 {
public:
    void noop() __asm__("FUN_0915491a");
};

class SClockDate {
public:
    void noop() __asm__("FUN_09154a28");
};

class SClockTime {
public:
    void noop() __asm__("FUN_09154ae8");
};

class SClockModus {
public:
    void noop() __asm__("FUN_09154bb0");
};

class CSPHCarKombiAttribute6 {
public:
    void noop() __asm__("FUN_09154cb0");
};

class CSPHCarKombiAttribute7 {
public:
    void noop() __asm__("FUN_09154e54");
};

class CSPHCarKombiAttribute9 {
public:
    void noop() __asm__("FUN_09154f66");
};

class SSettingsCapabilities {
public:
    void noop() __asm__("FUN_09155044");
};

class CSPHCarKombiAttribute11 {
public:
    void noop() __asm__("FUN_09155160");
};

class CSPHCarKombiNotificationAttributes {
public:
    void reset0() __asm__("FUN_0915874e");

private:
    int m_0;
};

class ExtLightAvailable {
public:
    void noop() __asm__("FUN_09159d80");
};

class IntLightCapabilities {
public:
    void noop() __asm__("FUN_09159e44");
};

class CSPHCarLightNotificationAttributes {
public:
    void reset0() __asm__("FUN_0915bb8a");

private:
    int m_0;
};

class SParkCapsBase {
public:
    void noop() __asm__("FUN_0915c876");
};

class CSPHCarParkingSystemAttribute2 {
public:
    void noop() __asm__("FUN_0915c930");
};

class CSPHCarParkingSystemAttribute3 {
public:
    void noop() __asm__("FUN_0915c9b4");
};

class CCarPresListenerData3 {
public:
    void noop() __asm__("FUN_0915ca32");
};

class CSPHCarParkingSystemNotificationAttributes {
public:
    void reset0() __asm__("FUN_0915ecaa");

private:
    int m_0;
};

class Attribute12 {
public:
    void noop() __asm__("FUN_091a9f68");
};

class CHBLogDevCarBAP {
public:
    void *addr92() __asm__("FUN_091e43b4");
    void *addr2220() __asm__("FUN_091e43c6");
    void *addr4060() __asm__("FUN_091e43da");
    void *addr5180() __asm__("FUN_091e43ee");
    void *addr6252() __asm__("FUN_091e4402");
    void *addr6940() __asm__("FUN_091e4416");
    void *addr7556() __asm__("FUN_091e442a");
    void *addr9484() __asm__("FUN_091e443e");
    void *addr9964() __asm__("FUN_091e4452");
    void *addr10444() __asm__("FUN_091e4466");
    void *addr11276() __asm__("FUN_091e447a");
    void *addr12084() __asm__("FUN_091e448e");
    void *addr12772() __asm__("FUN_091e44a2");
    void *addr13412() __asm__("FUN_091e44b6");
    void *addr14436() __asm__("FUN_091e44ca");
    void *addr15124() __asm__("FUN_091e44de");
    void *addr15860() __asm__("FUN_091e44f2");
    void *addr16524() __asm__("FUN_091e4506");
    void *addr17260() __asm__("FUN_091e451a");
    void *addr17924() __asm__("FUN_091e452e");
    void *addr18636() __asm__("FUN_091e4542");
    void *addr19300() __asm__("FUN_091e4556");
    void *addr20228() __asm__("FUN_091e456a");
    void *addr21036() __asm__("FUN_091e457e");
    void *addr21748() __asm__("FUN_091e4592");
    void *addr22412() __asm__("FUN_091e45a6");
    void *addr22892() __asm__("FUN_091e45ba");
    void *addr23892() __asm__("FUN_091e45ce");
    void *addr24580() __asm__("FUN_091e45e2");
    void *addr25868() __asm__("FUN_091e45f6");
    void *addr27868() __asm__("FUN_091e461e");
    void *addr28388() __asm__("FUN_091e4632");
    void *addr28868() __asm__("FUN_091e4646");
    void *addr29652() __asm__("FUN_091e465a");
    void *addr30388() __asm__("FUN_091e466e");
    void *addr32780() __asm__("FUN_091e4698");
    void *addr33564() __asm__("FUN_091e46b0");
    void *addr34204() __asm__("FUN_091e46c8");
    void *addr34916() __asm__("FUN_091e46e0");
    void *addr35556() __asm__("FUN_091e46f8");
    void *addr36196() __asm__("FUN_091e4710");
    void *addr36788() __asm__("FUN_091e4728");
    void *addr37260() __asm__("FUN_091e4740");
    void *addr38248() __asm__("FUN_091e4758");
    void *addr38960() __asm__("FUN_091e4770");
    void *addr39552() __asm__("FUN_091e4788");

private:
    int m_pad0[23];
    int m_92;
    int m_pad1[531];
    int m_2220;
    int m_pad2[459];
    int m_4060;
    int m_pad3[279];
    int m_5180;
    int m_pad4[267];
    int m_6252;
    int m_pad5[171];
    int m_6940;
    int m_pad6[153];
    int m_7556;
    int m_pad7[481];
    int m_9484;
    int m_pad8[119];
    int m_9964;
    int m_pad9[119];
    int m_10444;
    int m_pad10[207];
    int m_11276;
    int m_pad11[201];
    int m_12084;
    int m_pad12[171];
    int m_12772;
    int m_pad13[159];
    int m_13412;
    int m_pad14[255];
    int m_14436;
    int m_pad15[171];
    int m_15124;
    int m_pad16[183];
    int m_15860;
    int m_pad17[165];
    int m_16524;
    int m_pad18[183];
    int m_17260;
    int m_pad19[165];
    int m_17924;
    int m_pad20[177];
    int m_18636;
    int m_pad21[165];
    int m_19300;
    int m_pad22[231];
    int m_20228;
    int m_pad23[201];
    int m_21036;
    int m_pad24[177];
    int m_21748;
    int m_pad25[165];
    int m_22412;
    int m_pad26[119];
    int m_22892;
    int m_pad27[249];
    int m_23892;
    int m_pad28[171];
    int m_24580;
    int m_pad29[321];
    int m_25868;
    int m_pad30[499];
    int m_27868;
    int m_pad31[129];
    int m_28388;
    int m_pad32[119];
    int m_28868;
    int m_pad33[195];
    int m_29652;
    int m_pad34[183];
    int m_30388;
    int m_pad35[597];
    int m_32780;
    int m_pad36[195];
    int m_33564;
    int m_pad37[159];
    int m_34204;
    int m_pad38[177];
    int m_34916;
    int m_pad39[159];
    int m_35556;
    int m_pad40[159];
    int m_36196;
    int m_pad41[147];
    int m_36788;
    int m_pad42[117];
    int m_37260;
    int m_pad43[246];
    int m_38248;
    int m_pad44[177];
    int m_38960;
    int m_pad45[147];
    int m_39552;
};

class CHBLogDevCarCDEF {
public:
    void *addr92() __asm__("FUN_091f3608");
    void *addr8736() __asm__("FUN_091f371e");
    void *addr9204() __asm__("FUN_091f3732");
    void *addr17004() __asm__("FUN_091f384a");
    void *addr17568() __asm__("FUN_091f385e");
    void *addr18092() __asm__("FUN_091f3872");
    void *addr18612() __asm__("FUN_091f3886");
    void *addr19132() __asm__("FUN_091f389a");
    void *addr24588() __asm__("FUN_091f3912");
    int value() const __asm__("FUN_091f3a3e");

private:
    int m_pad0[23];
    int m_92;
    int m_pad1[2160];
    int m_8736;
    int m_pad2[116];
    int m_9204;
    int m_pad3[1949];
    int m_17004;
    int m_pad4[140];
    int m_17568;
    int m_pad5[130];
    int m_18092;
    int m_pad6[129];
    int m_18612;
    int m_pad7[129];
    int m_19132;
    int m_pad8[1363];
    int m_24588;
};

class SCarData_10 {
public:
    void *addr92() __asm__("FUN_091f79ec");
    void *addr5420() __asm__("FUN_091f7a8a");
    int value() const __asm__("FUN_091f7a9e");

private:
    int m_pad0[23];
    int m_92;
    int m_pad1[1331];
    int m_5420;
};
void CCarAttrB::noop()
{
}

void CSPHKeyPanelNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSPHNavigationNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSPHPersistenceNotificationAttributes::reset0()
{
    m_0 = 0;
}

void SCarData::set56()
{
    m_56 = 1;
}

int SCarData_2::get56() const
{
    return m_56;
}

SCarData_3 *SCarData_3::self()
{
    return this;
}

int SCarData_4::get28() const
{
    return m_28;
}

int SCarData_5::get60() const
{
    return m_60;
}

SCarData_6 *SCarData_6::self()
{
    return this;
}

void SCarData_6::set44(int value)
{
    m_44 = value;
}

int SCarData_7::get36() const
{
    return m_36;
}

int SCarData_8::get352() const
{
    return m_352;
}

void SCarData_8::set632(int value)
{
    m_632 = value;
}

void SCarData_8::set652(int value)
{
    m_652 = value;
}

SCarData_9 *SCarData_9::self()
{
    return this;
}

void *SCarData_9::addr4()
{
    return &m_4;
}

void *SCarData_9::addr8()
{
    return &m_8;
}

void *SCarData_9::addr12()
{
    return &m_12;
}

void *SCarData_9::addr16()
{
    return &m_16;
}

void SStationHD::noop()
{
}

void SClimateConfiguration::noop()
{
}

void SAirVolume::noop()
{
}

void SAuxCapabilities::noop()
{
}

void SSeatCapabilities::noop()
{
}

void SSeatHeatingZones::noop()
{
}

void SeatmemoryCapabilities::noop()
{
}

void SeatMemory::noop()
{
}

void RDKCurrentPressures::noop()
{
}

void RDKTargetPressures::noop()
{
}

void RDKCurrentTemperatures::noop()
{
}

void RDKSensorStatus::noop()
{
}

void RDKTireStatus::noop()
{
}

void DoorLockingCapabilities::noop()
{
}

void DoorLockingFunctionality::noop()
{
}

void DoorLockingComfort::noop()
{
}

void WiperCapabilities::noop()
{
}

void CSPHCarKombiAttribute1::noop()
{
}

void CSPHCarKombiAttribute2::noop()
{
}

void SClockDate::noop()
{
}

void SClockTime::noop()
{
}

void SClockModus::noop()
{
}

void CSPHCarKombiAttribute6::noop()
{
}

void CSPHCarKombiAttribute7::noop()
{
}

void CSPHCarKombiAttribute9::noop()
{
}

void SSettingsCapabilities::noop()
{
}

void CSPHCarKombiAttribute11::noop()
{
}

void CSPHCarKombiNotificationAttributes::reset0()
{
    m_0 = 0;
}

void ExtLightAvailable::noop()
{
}

void IntLightCapabilities::noop()
{
}

void CSPHCarLightNotificationAttributes::reset0()
{
    m_0 = 0;
}

void SParkCapsBase::noop()
{
}

void CSPHCarParkingSystemAttribute2::noop()
{
}

void CSPHCarParkingSystemAttribute3::noop()
{
}

void CCarPresListenerData3::noop()
{
}

void CSPHCarParkingSystemNotificationAttributes::reset0()
{
    m_0 = 0;
}

void Attribute12::noop()
{
}

void *CHBLogDevCarBAP::addr92()
{
    return &m_92;
}

void *CHBLogDevCarBAP::addr2220()
{
    return &m_2220;
}

void *CHBLogDevCarBAP::addr4060()
{
    return &m_4060;
}

void *CHBLogDevCarBAP::addr5180()
{
    return &m_5180;
}

void *CHBLogDevCarBAP::addr6252()
{
    return &m_6252;
}

void *CHBLogDevCarBAP::addr6940()
{
    return &m_6940;
}

void *CHBLogDevCarBAP::addr7556()
{
    return &m_7556;
}

void *CHBLogDevCarBAP::addr9484()
{
    return &m_9484;
}

void *CHBLogDevCarBAP::addr9964()
{
    return &m_9964;
}

void *CHBLogDevCarBAP::addr10444()
{
    return &m_10444;
}

void *CHBLogDevCarBAP::addr11276()
{
    return &m_11276;
}

void *CHBLogDevCarBAP::addr12084()
{
    return &m_12084;
}

void *CHBLogDevCarBAP::addr12772()
{
    return &m_12772;
}

void *CHBLogDevCarBAP::addr13412()
{
    return &m_13412;
}

void *CHBLogDevCarBAP::addr14436()
{
    return &m_14436;
}

void *CHBLogDevCarBAP::addr15124()
{
    return &m_15124;
}

void *CHBLogDevCarBAP::addr15860()
{
    return &m_15860;
}

void *CHBLogDevCarBAP::addr16524()
{
    return &m_16524;
}

void *CHBLogDevCarBAP::addr17260()
{
    return &m_17260;
}

void *CHBLogDevCarBAP::addr17924()
{
    return &m_17924;
}

void *CHBLogDevCarBAP::addr18636()
{
    return &m_18636;
}

void *CHBLogDevCarBAP::addr19300()
{
    return &m_19300;
}

void *CHBLogDevCarBAP::addr20228()
{
    return &m_20228;
}

void *CHBLogDevCarBAP::addr21036()
{
    return &m_21036;
}

void *CHBLogDevCarBAP::addr21748()
{
    return &m_21748;
}

void *CHBLogDevCarBAP::addr22412()
{
    return &m_22412;
}

void *CHBLogDevCarBAP::addr22892()
{
    return &m_22892;
}

void *CHBLogDevCarBAP::addr23892()
{
    return &m_23892;
}

void *CHBLogDevCarBAP::addr24580()
{
    return &m_24580;
}

void *CHBLogDevCarBAP::addr25868()
{
    return &m_25868;
}

void *CHBLogDevCarBAP::addr27868()
{
    return &m_27868;
}

void *CHBLogDevCarBAP::addr28388()
{
    return &m_28388;
}

void *CHBLogDevCarBAP::addr28868()
{
    return &m_28868;
}

void *CHBLogDevCarBAP::addr29652()
{
    return &m_29652;
}

void *CHBLogDevCarBAP::addr30388()
{
    return &m_30388;
}

void *CHBLogDevCarBAP::addr32780()
{
    return &m_32780;
}

void *CHBLogDevCarBAP::addr33564()
{
    return &m_33564;
}

void *CHBLogDevCarBAP::addr34204()
{
    return &m_34204;
}

void *CHBLogDevCarBAP::addr34916()
{
    return &m_34916;
}

void *CHBLogDevCarBAP::addr35556()
{
    return &m_35556;
}

void *CHBLogDevCarBAP::addr36196()
{
    return &m_36196;
}

void *CHBLogDevCarBAP::addr36788()
{
    return &m_36788;
}

void *CHBLogDevCarBAP::addr37260()
{
    return &m_37260;
}

void *CHBLogDevCarBAP::addr38248()
{
    return &m_38248;
}

void *CHBLogDevCarBAP::addr38960()
{
    return &m_38960;
}

void *CHBLogDevCarBAP::addr39552()
{
    return &m_39552;
}

void *CHBLogDevCarCDEF::addr92()
{
    return &m_92;
}

void *CHBLogDevCarCDEF::addr8736()
{
    return &m_8736;
}

void *CHBLogDevCarCDEF::addr9204()
{
    return &m_9204;
}

void *CHBLogDevCarCDEF::addr17004()
{
    return &m_17004;
}

void *CHBLogDevCarCDEF::addr17568()
{
    return &m_17568;
}

void *CHBLogDevCarCDEF::addr18092()
{
    return &m_18092;
}

void *CHBLogDevCarCDEF::addr18612()
{
    return &m_18612;
}

void *CHBLogDevCarCDEF::addr19132()
{
    return &m_19132;
}

void *CHBLogDevCarCDEF::addr24588()
{
    return &m_24588;
}

int CHBLogDevCarCDEF::value() const
{
    return 217;
}

void *SCarData_10::addr92()
{
    return &m_92;
}

void *SCarData_10::addr5420()
{
    return &m_5420;
}

int SCarData_10::value() const
{
    return 218;
}
