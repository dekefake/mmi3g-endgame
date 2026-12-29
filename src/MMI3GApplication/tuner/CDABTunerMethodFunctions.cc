/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN12CHBParaUInt8C1EiRK13CHBUInt8Range=0x0809ca50 _ZN13CHBParaUInt16C1EiRK14CHBUInt16Range=0x0809cc98 _ZN13CHBParaUInt32C1EiRK14CHBUInt32Range=0x0809cf20 _Znwj=0x0807e738 _ZN18CDABTunerMethod22112createParamsEP16CHBMethodSession=0x091f8414 _ZN18CDABTunerMethod22110initParamsEP16CHBMethodSession=0x091f8564 _ZN18CDABTunerMethod22212createParamsEP16CHBMethodSession=0x091f8ab0 _ZN18CDABTunerMethod22210initParamsEP16CHBMethodSession=0x091f8c48 _ZN18CDABTunerMethodf0212createParamsEP16CHBMethodSession=0x091f9244 _ZN18CDABTunerMethodf0210initParamsEP16CHBMethodSession=0x091f93fc _ZN18CDABTunerMethodf1512createParamsEP16CHBMethodSession=0x091fc438 _ZN18CDABTunerMethodf1510initParamsEP16CHBMethodSession=0x091fc5cc */
#include "CDABTunerMethodFunctions.h"
#include "CHBParaTypes.h"
#include "CHBParaString.h"

extern const CHBUInt8Range dabMethodRange1 __asm__("d_09d82ee8");
extern const CHBUInt8Range dabMethodRange2 __asm__("d_09d82ed8");
extern const CHBUInt8Range dabMethodRange3 __asm__("d_09d82ec8");
extern const CHBUInt8Range dabMethodRange4 __asm__("d_09d82eb8");
extern const CHBUInt8Range dabMethodRange5 __asm__("d_09d82ea8");
extern const CHBUInt8Range dabMethodRange6 __asm__("d_09d82e98");
extern const CHBUInt8Range dabMethodRange7 __asm__("d_09d82e18");

void CDABTunerMethod221::createParams(CHBMethodSession *session)
{
    if (session) {
        CHBParaUInt16 *parameter0 = new CHBParaUInt16(0, uint16Range);
        session->m_params.append(parameter0);
        CHBParaUInt8 *parameter1 = new CHBParaUInt8(0, dabMethodRange1);
        session->m_params.append(parameter1);
        CHBParaUInt8 *parameter2 = new CHBParaUInt8(0, dabMethodRange2);
        session->m_params.append(parameter2);
        CHBParaUInt8 *parameter3 = new CHBParaUInt8(0, uint8Range);
        session->m_params.append(parameter3);
        session->m_resultParams.reserve(1);
        session->m_startParams.reserve(0);
        session->m_startResultParams.reserve(5);
        session->m_startResultParams.append(parameter0);
        session->m_startResultParams.append(parameter1);
        session->m_startResultParams.append(parameter2);
        session->m_startResultParams.append(parameter3);
        session->m_abortParams.reserve(1);
        session->m_resultMask.resize(1, 0);
        session->m_startMask.resize(0, 0);
        session->m_startMask.resize(5, 0);
        session->m_abortMask.resize(1, 0);
    }
}

void CDABTunerMethod221::initParams(CHBMethodSession *session)
{
    if (session) {
        resetAckProtocols(session->m_senderHandle);
        session->m_params.at(0)->initialize();
        session->m_params.at(1)->initialize();
        session->m_params.at(2)->initialize();
        session->m_params.at(3)->initialize();
    }
}

void CDABTunerMethod222::createParams(CHBMethodSession *session)
{
    if (session) {
        CHBParaUInt16 *parameter0 = new CHBParaUInt16(0, uint16Range);
        session->m_params.append(parameter0);
        CHBParaUInt8 *parameter1 = new CHBParaUInt8(0, dabMethodRange3);
        session->m_params.append(parameter1);
        CHBParaUInt32 *parameter2 = new CHBParaUInt32(0, uint32Range);
        session->m_params.append(parameter2);
        CHBParaUInt16 *parameter3 = new CHBParaUInt16(0, uint16Range);
        session->m_params.append(parameter3);
        CHBParaUInt8 *parameter4 = new CHBParaUInt8(0, uint8Range);
        session->m_params.append(parameter4);
        CHBParaUInt8 *parameter5 = new CHBParaUInt8(0, dabMethodRange4);
        session->m_params.append(parameter5);
        session->m_resultParams.reserve(2);
        session->m_resultParams.append(parameter5);
        session->m_startParams.reserve(0);
        session->m_startResultParams.reserve(6);
        session->m_startResultParams.append(parameter0);
        session->m_startResultParams.append(parameter1);
        session->m_startResultParams.append(parameter2);
        session->m_startResultParams.append(parameter3);
        session->m_startResultParams.append(parameter4);
        session->m_abortParams.reserve(1);
        session->m_resultMask.resize(2, 0);
        session->m_startMask.resize(0, 0);
        session->m_startMask.resize(6, 0);
        session->m_abortMask.resize(1, 0);
    }
}

void CDABTunerMethod222::initParams(CHBMethodSession *session)
{
    if (session) {
        resetAckProtocols(session->m_senderHandle);
        session->m_params.at(0)->initialize();
        session->m_params.at(1)->initialize();
        session->m_params.at(2)->initialize();
        session->m_params.at(3)->initialize();
        session->m_params.at(4)->initialize();
        session->m_params.at(5)->initialize();
    }
}

void CDABTunerMethodf02::createParams(CHBMethodSession *session)
{
    if (session) {
        CHBParaUInt16 *parameter0 = new CHBParaUInt16(0, uint16Range);
        session->m_params.append(parameter0);
        CHBParaUInt8 *parameter1 = new CHBParaUInt8(0, dabMethodRange5);
        session->m_params.append(parameter1);
        CHBParaUInt16 *parameter2 = new CHBParaUInt16(0, uint16Range);
        session->m_params.append(parameter2);
        CHBParaUInt8 *parameter3 = new CHBParaUInt8(0, uint8Range);
        session->m_params.append(parameter3);
        CHBParaUInt32 *parameter4 = new CHBParaUInt32(0, uint32Range);
        session->m_params.append(parameter4);
        CHBParaUInt16 *parameter5 = new CHBParaUInt16(0, uint16Range);
        session->m_params.append(parameter5);
        CHBParaUInt8 *parameter6 = new CHBParaUInt8(0, dabMethodRange6);
        session->m_params.append(parameter6);
        session->m_resultParams.reserve(2);
        session->m_resultParams.append(parameter6);
        session->m_startParams.reserve(0);
        session->m_startResultParams.reserve(7);
        session->m_startResultParams.append(parameter0);
        session->m_startResultParams.append(parameter1);
        session->m_startResultParams.append(parameter2);
        session->m_startResultParams.append(parameter3);
        session->m_startResultParams.append(parameter4);
        session->m_startResultParams.append(parameter5);
        session->m_abortParams.reserve(1);
        session->m_resultMask.resize(2, 0);
        session->m_startMask.resize(0, 0);
        session->m_startMask.resize(7, 0);
        session->m_abortMask.resize(1, 0);
    }
}

void CDABTunerMethodf02::initParams(CHBMethodSession *session)
{
    if (session) {
        resetAckProtocols(session->m_senderHandle);
        session->m_params.at(0)->initialize();
        session->m_params.at(1)->initialize();
        session->m_params.at(2)->initialize();
        session->m_params.at(3)->initialize();
        session->m_params.at(4)->initialize();
        session->m_params.at(5)->initialize();
        session->m_params.at(6)->initialize();
    }
}

void CDABTunerMethodf15::createParams(CHBMethodSession *session)
{
    if (session) {
        CHBParaUInt16 *parameter0 = new CHBParaUInt16(0, uint16Range);
        session->m_params.append(parameter0);
        CHBParaUInt16 *parameter1 = new CHBParaUInt16(0, uint16Range);
        session->m_params.append(parameter1);
        CHBParaUInt8 *parameter2 = new CHBParaUInt8(0, uint8Range);
        session->m_params.append(parameter2);
        CHBParaUInt32 *parameter3 = new CHBParaUInt32(0, uint32Range);
        session->m_params.append(parameter3);
        CHBParaUInt16 *parameter4 = new CHBParaUInt16(0, uint16Range);
        session->m_params.append(parameter4);
        CHBParaUInt8 *parameter5 = new CHBParaUInt8(0, dabMethodRange7);
        session->m_params.append(parameter5);
        session->m_resultParams.reserve(2);
        session->m_resultParams.append(parameter5);
        session->m_startParams.reserve(0);
        session->m_startResultParams.reserve(6);
        session->m_startResultParams.append(parameter0);
        session->m_startResultParams.append(parameter1);
        session->m_startResultParams.append(parameter2);
        session->m_startResultParams.append(parameter3);
        session->m_startResultParams.append(parameter4);
        session->m_abortParams.reserve(1);
        session->m_resultMask.resize(2, 0);
        session->m_startMask.resize(0, 0);
        session->m_startMask.resize(6, 0);
        session->m_abortMask.resize(1, 0);
    }
}

void CDABTunerMethodf15::initParams(CHBMethodSession *session)
{
    if (session) {
        resetAckProtocols(session->m_senderHandle);
        session->m_params.at(0)->initialize();
        session->m_params.at(1)->initialize();
        session->m_params.at(2)->initialize();
        session->m_params.at(3)->initialize();
        session->m_params.at(4)->initialize();
        session->m_params.at(5)->initialize();
    }
}
