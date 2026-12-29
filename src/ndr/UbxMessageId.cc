/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin */
/* asmtree-syms: _ZN12UbxNavPOSLLHD1Ev=0x0807f7f4 _ZN9UbxNavDOPD1Ev=0x0807f8d0 _ZN9UbxNavSOLD1Ev=0x0807f97c _ZN13UbxNavTIMEUTCD1Ev=0x0807fa18 _ZN12UbxNavVELNEDD1Ev=0x0807fc50 _ZN12UbxNavSVINFOD1Ev=0x0807fd54 _ZN8UbxMonHWD1Ev=0x0807f6e0 _ZN6UbxMsgD2Ev=0x0807d040 _ZTV12UbxNavPOSLLH=0x08095b78 _ZN12UbxNavPOSLLHD0Ev=0x0808048c _ZN12UbxNavPOSLLH7getNameEv=0x08080400 _ZN12UbxNavPOSLLH8getClassEv=0x08080320 _ZN12UbxNavPOSLLH5getIdEv=0x08080330 _ZTV9UbxNavDOP=0x08095b98 _ZN9UbxNavDOPD0Ev=0x080804ac _ZN9UbxNavDOP7getNameEv=0x08080414 _ZN9UbxNavDOP8getClassEv=0x08080340 _ZN9UbxNavDOP5getIdEv=0x08080350 _ZTV9UbxNavSOL=0x08095bb8 _ZN9UbxNavSOLD0Ev=0x080804cc _ZN9UbxNavSOL7getNameEv=0x08080428 _ZN9UbxNavSOL8getClassEv=0x08080360 _ZN9UbxNavSOL5getIdEv=0x08080370 _ZTV13UbxNavTIMEUTC=0x08095bd8 _ZN13UbxNavTIMEUTCD0Ev=0x080804ec _ZN13UbxNavTIMEUTC7getNameEv=0x0808043c _ZN13UbxNavTIMEUTC8getClassEv=0x08080380 _ZN13UbxNavTIMEUTC5getIdEv=0x08080390 _ZTV12UbxNavVELNED=0x08095bf8 _ZN12UbxNavVELNEDD0Ev=0x0808050c _ZN12UbxNavVELNED7getNameEv=0x08080450 _ZN12UbxNavVELNED8getClassEv=0x080803a0 _ZN12UbxNavVELNED5getIdEv=0x080803b0 _ZTV12UbxNavSVINFO=0x08095c18 _ZN12UbxNavSVINFOD0Ev=0x0808052c _ZN12UbxNavSVINFO7getNameEv=0x08080464 _ZN12UbxNavSVINFO8getClassEv=0x080803c0 _ZN12UbxNavSVINFO5getIdEv=0x080803d0 _ZTV8UbxMonHW=0x08095c38 _ZN8UbxMonHWD0Ev=0x0808054c _ZN8UbxMonHW7getNameEv=0x08080478 _ZN8UbxMonHW8getClassEv=0x080803e0 _ZN8UbxMonHW5getIdEv=0x080803f0 */
#include <stdio.h>
#include "UbxMessage.h"

int UbxAckACK::getClass()
{
    return 5;
}

int UbxAckACK::getId()
{
    return 1;
}

int UbxAckNAK::getClass()
{
    return 5;
}

int UbxAckNAK::getId()
{
    return 0;
}

int UbxCfgNAV::getClass()
{
    return 6;
}

int UbxCfgNAV::getId()
{
    return 3;
}

int UbxCfgNAV2::getClass()
{
    return 6;
}

int UbxCfgNAV2::getId()
{
    return 26;
}

int UbxCfgSBAS::getClass()
{
    return 6;
}

int UbxCfgSBAS::getId()
{
    return 22;
}

int UbxCfgINF::getClass()
{
    return 6;
}

int UbxCfgINF::getId()
{
    return 2;
}

int UbxCfgMSG::getClass()
{
    return 6;
}

int UbxCfgMSG::getId()
{
    return 1;
}

int UbxCfgANT::getClass()
{
    return 6;
}

int UbxCfgANT::getId()
{
    return 19;
}

int UbxCfgDAT::getClass()
{
    return 6;
}

int UbxCfgDAT::getId()
{
    return 6;
}

int UbxCfgFXN::getClass()
{
    return 6;
}

int UbxCfgFXN::getId()
{
    return 14;
}

int UbxCfgNMEA::getClass()
{
    return 6;
}

int UbxCfgNMEA::getId()
{
    return 23;
}

int UbxCfgPRT::getClass()
{
    return 6;
}

int UbxCfgPRT::getId()
{
    return 0;
}

int UbxCfgRATE::getClass()
{
    return 6;
}

int UbxCfgRATE::getId()
{
    return 8;
}

int UbxCfgRXMOSC::getClass()
{
    return 6;
}

int UbxCfgRXMOSC::getId()
{
    return 53;
}

int UbxCfgRXM::getClass()
{
    return 6;
}

int UbxCfgRXM::getId()
{
    return 17;
}

int UbxCfgTP::getClass()
{
    return 6;
}

int UbxCfgTP::getId()
{
    return 7;
}

int UbxCfgTM::getClass()
{
    return 6;
}

int UbxCfgTM::getId()
{
    return 16;
}

int UbxMonVER::getClass()
{
    return 10;
}

int UbxMonVER::getId()
{
    return 4;
}

int UbxNavPOSLLH::getClass()
{
    return 1;
}

int UbxNavPOSLLH::getId()
{
    return 2;
}

int UbxNavDOP::getClass()
{
    return 1;
}

int UbxNavDOP::getId()
{
    return 4;
}

int UbxNavSOL::getClass()
{
    return 1;
}

int UbxNavSOL::getId()
{
    return 6;
}

int UbxNavTIMEUTC::getClass()
{
    return 1;
}

int UbxNavTIMEUTC::getId()
{
    return 33;
}

int UbxNavVELNED::getClass()
{
    return 1;
}

int UbxNavVELNED::getId()
{
    return 18;
}

int UbxNavSVINFO::getClass()
{
    return 1;
}

int UbxNavSVINFO::getId()
{
    return 48;
}

int UbxMonHW::getClass()
{
    return 10;
}

int UbxMonHW::getId()
{
    return 9;
}

const char *UbxAckACK::getName()
{
    return "ACK-ACK";
}

const char *UbxAckNAK::getName()
{
    return "ACK-NAK";
}

const char *UbxCfgNAV::getName()
{
    return "CFG-NAV";
}

const char *UbxCfgNAV2::getName()
{
    return "CFG-NAV2";
}

const char *UbxCfgSBAS::getName()
{
    return "CFG-SBAS";
}

const char *UbxCfgINF::getName()
{
    return "CFG-INF";
}

const char *UbxCfgMSG::getName()
{
    return "CFG-MSG";
}

const char *UbxCfgANT::getName()
{
    return "CFG-ANT";
}

const char *UbxCfgDAT::getName()
{
    return "CFG-DAT";
}

const char *UbxCfgFXN::getName()
{
    return "CFG-FXN";
}

const char *UbxCfgNMEA::getName()
{
    return "CFG-NMEA";
}

const char *UbxCfgPRT::getName()
{
    return "CFG-PRT";
}

const char *UbxCfgRATE::getName()
{
    return "CFG-RATE";
}

const char *UbxCfgRXMOSC::getName()
{
    return "CFG-RXMOSC";
}

const char *UbxCfgRXM::getName()
{
    return "CFG-RXM";
}

const char *UbxCfgTP::getName()
{
    return "CFG-TP";
}

const char *UbxCfgTM::getName()
{
    return "CFG-TM";
}

const char *UbxMonVER::getName()
{
    return "MON-VER";
}

const char *UbxNavPOSLLH::getName()
{
    return "NAV-POSLLH";
}

const char *UbxNavDOP::getName()
{
    return "NAV-DOP";
}

const char *UbxNavSOL::getName()
{
    return "NAV-SOL";
}

const char *UbxNavTIMEUTC::getName()
{
    return "NAV-TIMEUTC";
}

const char *UbxNavVELNED::getName()
{
    return "NAV-VELNED";
}

const char *UbxNavSVINFO::getName()
{
    return "NAV-SVINFO";
}

const char *UbxMonHW::getName()
{
    return "MON-HW";
}

void UbxMsg::print()
{
    printf("%s", getName());
    printf(" - %02X %02X %02X %02X", getClass(), getId(), m_len & 0xff, m_len >> 8);
    for (int i = 0; i < m_len; i++)
        printf(" %02X", m_data[i]);
}
