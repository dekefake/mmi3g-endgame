/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/persistence */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN11SIOCRequestC1Ev=0x09078d98 _ZN11SIOCRequestD1Ev=0x09078d6c _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN9CHBStringC1Ej=0x08079034 _ZN9CHBStringD1Ev=0x08077774 _ZN15CDataSetEntriesC1Ev=0x0890e04c _ZN15CDataSetEntriesC1ERKS_=0x0890e70c _ZN15CDataSetEntriesD1Ev=0x0890e270 _Znaj=0x0807e760 _ZdaPv=0x0807e79c memset=0x0804b7cc atexit=0x0804bfac __tcf_0=0x0890e1ec __tcf_1=0x0890e350 __tcf_2=0x0890e36c __tcf_3=0x0890e388 _ZGVZN23CIOCPresCtrlPersistence32processResponseDataSetReadBufferEPKhiE6buffer=0x09d03c1c _ZZN23CIOCPresCtrlPersistence32processResponseDataSetReadBufferEPKhiE6buffer=0x09d03c4c _ZGVZN23CIOCPresCtrlPersistence32processResponseDataSetReadBufferEPKhiE7request=0x09d03c14 _ZZN23CIOCPresCtrlPersistence32processResponseDataSetReadBufferEPKhiE7request=0x09d03c5c _ZGVZN23CIOCPresCtrlPersistence32processResponseDataSetReadBufferEPKhiE7request_0=0x09d03c0c _ZZN23CIOCPresCtrlPersistence32processResponseDataSetReadBufferEPKhiE7request_0=0x09d03c84 _ZGVZN23CIOCPresCtrlPersistence32processResponseDataSetReadBufferEPKhiE7request_1=0x09d03c04 _ZZN23CIOCPresCtrlPersistence32processResponseDataSetReadBufferEPKhiE7request_1=0x09d03cac */
#include "CIOCPresCtrlDevices.h"

extern const CHBTraceInfo traceResponseDataSetWriteBuffer __asm__("d_09d03a00");
extern const char sourceFileName[] __asm__("s_096c303c");
extern const char textSimpleBuffer[] __asm__("s_096c4aa0");
extern const char textIdLength[] __asm__("s_096c4ad0");
extern const char textLengthOk[] __asm__("s_096c4ae8");
extern const char textDifferentLength[] __asm__("s_096c4afc");
extern const char textWrongId[] __asm__("s_096c4b74");

void CIOCPresCtrlPersistence::processResponseDataSetWriteBuffer(const unsigned char *data, int size)
{
    CHBTrace trace(&traceResponseDataSetWriteBuffer);
    if (!data)
        hbAssertFailed(5887, sourceFileName);
    switch (data[0]) {
    case 0:
    case 1:
    case 3:
    case 33:
    case 35:
    case 36:
    case 39:
    case 40: {
        trace.info(textSimpleBuffer, data[0]);
        int id = (char)data[0];
        unsigned short length = data[size - 1] | (data[size - 2] << 8);
        int expected = (unsigned short)dataSetLength(id);
        if (trace.isEnabled(64)) {
            char id = data[0];
            trace.debug(textIdLength, persistenceKey(id), dataSetLength(id));
        }
        if (length == expected) {
            trace.info(textLengthOk, length);
            {
                char id = data[0];
                m_stub->responseWriteBuffer(3, persistenceKey(id), 0);
            }
            if (data[0] == 1) {
                for (unsigned char i = 0; i < 6; i++)
                    m_stub->responseWriteInt(3, 0x140033 + i, 0);
                m_engineeringState = 3;
            }
        } else {
            trace.warning(textDifferentLength, length, (unsigned short)expected);
            {
                char id = data[0];
                m_stub->responseWriteBuffer(3, persistenceKey(id), 4);
            }
            if (data[0] == 1) {
                for (unsigned char i = 0; i < 6; i++)
                    m_stub->responseWriteInt(3, 0x140033 + i, 4);
                m_engineeringState = 0;
            }
        }
        break;
    }
    default:
        trace.warning(textWrongId, data[0]);
        break;
    }
}
