/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CDABTunerPresCtrl.h"

void CDABServiceRequest::set(int pending, int mode, unsigned sid, unsigned short scidi, unsigned short ensembleId, unsigned char ecc)
{
    m_pending = pending;
    m_mode = mode;
    m_sid = sid;
    m_scidi = scidi;
    m_ensembleId = ensembleId;
    m_ecc = ecc;
}

void CDABServiceRequest::clear()
{
    m_pending = 0;
    m_mode = 0;
    m_sid = 0;
    m_scidi = 0;
    m_ensembleId = 0;
    m_ecc = 0;
}

void CDABTuneRequest::clear()
{
    m_mode = 0;
    m_ensembleId = 0;
    m_ecc = 0;
    m_frequency = 0;
}
