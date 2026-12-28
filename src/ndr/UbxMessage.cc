/* asmtree-syms: _ZN6UbxMsgD2Ev=0x0807d040 _ZN6UbxMsgD1Ev=0x0807d058 _ZN6UbxMsgD0Ev=0x0807d070 _ZTV6UbxMsg=0x080959a4 _ZTV12UbxNavPOSLLH=0x08095b78 _ZN12UbxNavPOSLLHC1EPKhi=0x0807d098 _ZTV9UbxNavDOP=0x08095b98 _ZN9UbxNavDOPC1EPKhi=0x0807d1fc _ZTV9UbxNavSOL=0x08095bb8 _ZN9UbxNavSOLC1EPKhi=0x0807d2b4 _ZTV13UbxNavTIMEUTC=0x08095bd8 _ZN13UbxNavTIMEUTCC1EPKhi=0x0807d34c _ZTV12UbxNavVELNED=0x08095bf8 _ZN12UbxNavVELNEDC1EPKhi=0x0807d368 _ZTV12UbxNavSVINFO=0x08095c18 _ZN12UbxNavSVINFOC1EPKhi=0x0807d49c _ZTV8UbxMonHW=0x08095c38 _ZN8UbxMonHWC1EPKhi=0x0807d4fc */
#include "UbxMessage.h"
#include "navutil.h"

UbxMsg::~UbxMsg()
{
}

int UbxMsg::check()
{
    return 0;
}

UbxNavPOSLLH::UbxNavPOSLLH(const unsigned char *data, int len)
    : UbxMsg(data, len)
{
}

int UbxNavPOSLLH::lon()
{
    return getLong(m_data + 4) / 10;
}

int UbxNavPOSLLH::lat()
{
    return getLong(m_data + 8) / 10;
}

int UbxNavPOSLLH::height()
{
    return getLong(m_data + 12) / 100;
}

int UbxNavPOSLLH::hMSL()
{
    return getLong(m_data + 16) / 100;
}

unsigned UbxNavPOSLLH::hAcc()
{
    return (unsigned long)getLong(m_data + 20) / 1000;
}

unsigned UbxNavPOSLLH::vAcc()
{
    return (unsigned long)getLong(m_data + 24) / 1000;
}

UbxNavDOP::UbxNavDOP(const unsigned char *data, int len)
    : UbxMsg(data, len)
{
}

short UbxNavDOP::pDOP()
{
    return getU16(m_data + 6) / 10;
}

short UbxNavDOP::vDOP()
{
    return getU16(m_data + 10) / 10;
}

short UbxNavDOP::hDOP()
{
    return getU16(m_data + 12) / 10;
}

UbxNavSOL::UbxNavSOL(const unsigned char *data, int len)
    : UbxMsg(data, len)
{
}

short UbxNavSOL::pDOP()
{
    return getU16(m_data + 44) / 10;
}

int UbxNavSOL::fixType()
{
    if (m_data[11] & 1) {
        switch (m_data[10]) {
        case 1:
        case 2:
            return 2;
        case 3:
        case 4:
            return 3;
        default:
            return 0;
        }
    }
    return 0;
}

UbxNavTIMEUTC::UbxNavTIMEUTC(const unsigned char *data, int len)
    : UbxMsg(data, len)
{
}

UbxNavVELNED::UbxNavVELNED(const unsigned char *data, int len)
    : UbxMsg(data, len)
{
}

unsigned UbxNavVELNED::speed()
{
    return (unsigned long)getLong(m_data + 20) * 36 / 10;
}

unsigned UbxNavVELNED::gSpeed()
{
    return (unsigned long)getLong(m_data + 28) * 36 / 10;
}

short UbxNavVELNED::heading()
{
    int h = getLong(m_data + 24) / 10000;
    if (h < 0)
        h += 3600;
    return h;
}

short UbxNavVELNED::cAcc()
{
    int h = getLong(m_data + 32) / 10000;
    if (h < 0)
        h += 3600;
    return h;
}

UbxNavSVINFO::UbxNavSVINFO(const unsigned char *data, int len)
    : UbxMsg(data, len)
{
}

int UbxNavSVINFO::prRes(int i)
{
    return getLong(m_data + i * 12 + 16) / 100;
}

UbxMonHW::UbxMonHW(const unsigned char *data, int len)
    : UbxMsg(data, len)
{
}
