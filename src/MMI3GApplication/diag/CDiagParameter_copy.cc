/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CDiagParameterC1ERKS_=0x08fd5c40 memcpy=0x08049910 _Znaj=0x0807e760 */
#include "CDiagParameters.h"

void *operator new[](size_t size);

CDiagParameter::CDiagParameter(const CDiagParameter &other)
    : m_type(other.m_type), m_value(other.m_value), m_size(other.m_size), m_data(0), m_shared(0), m_order(other.m_order)
{
    if (other.m_data) {
        if (m_size) {
            m_data = new unsigned char[m_size];
            memcpy(m_data, other.m_data, m_size);
        }
    } else {
        m_shared = other.m_shared;
    }
}
