/* asmtree-syms: _ZN12UbxNavSVINFOC1EPKhi=0x0807d49c _ZN12UbxNavSVINFOD1Ev=0x0807fd54 */
/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops */
#include <stdlib.h>

#include "navutil.h"
#include "UbxMessage.h"
#include "GpsNormalizer.h"

void GpsNormalizer::navSvinfo(const UbxFrame *f)
{
    short ok = 1;
    UbxNavSVINFO msg(f->payload, f->len);
    setTime(21, getLong(msg.m_data));
    m_data.m_satValid = ok;
    m_data.m_resValid = ok;
    m_data.m_resMax = 0;
    m_data.m_resMode = 0;
    m_data.m_satCount = 0;
    m_data.m_x2a = 0;
    m_data.m_x2c = 0;
    m_data.m_satQ3 = 0;
    m_data.m_satQ4 = 0;
    m_data.m_satQ5 = 0;
    m_data.m_satQ7 = 0;
    for (int i = 0; i < msg.numCh(); i++) {
        if (i > 15)
            break;
        m_data.m_x8a[i] = msg.elev(i);
        m_data.m_xaa[i] = msg.azim(i);
        m_data.m_elevation[i] = msg.cno(i);
        m_data.m_used[i] = msg.flags(i);
        m_data.m_prn[i] = msg.svid(i);
        m_data.m_residual[i] = msg.prRes(i);
        if (m_data.m_x8a[i] > 90 || m_data.m_x8a[i] < 0 || m_data.m_xaa[i] > 359 || m_data.m_xaa[i] < 0)
            m_data.m_used[i] |= 0x80;
        if (msg.quality(i) > 0)
            m_data.m_x2a++;
        if (msg.quality(i) > 2)
            m_data.m_satQ3++;
        if (msg.quality(i) > 3)
            m_data.m_satQ4++;
        if (msg.quality(i) > 4)
            m_data.m_satQ5++;
        if (msg.quality(i) == 7)
            m_data.m_satQ7++;
        if (m_data.m_used[i] & 1) {
            if (m_data.m_used[i] & 8) {
                if (labs(m_data.m_residual[i]) > m_data.m_resMax)
                    m_data.m_resMax = labs(m_data.m_residual[i]);
                m_data.m_resMode += labs(m_data.m_residual[i]);
            }
            m_data.m_x2c++;
        }
        m_data.m_satCount++;
    }
    if (m_data.m_x2c != 0)
        m_data.m_resMode /= m_data.m_x2c;
    m_flags |= 32;
}
