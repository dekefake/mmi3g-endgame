/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

#include "CHBByteList.h"

class CHBWaveConfig {
public:
    virtual ~CHBWaveConfig();
    virtual void v2();
    virtual void v3();
    virtual bool hasIndex(unsigned char index);
};

class CHBGWavePlayer {
public:
    bool isValidIndex(unsigned char index) __asm__("FUN_0854dd48");

private:
    int m_0[77];
    CHBWaveConfig *m_config;
    int m_312[68];
    CHBByteList m_validIndices;
};

bool CHBGWavePlayer::isValidIndex(unsigned char index)
{
    int position = m_validIndices.find(index);
    bool isValid = true;
    if (position == -1) {
        isValid = m_config->hasIndex(index);
        if (isValid == true)
            m_validIndices.append(index);
    }
    return isValid;
}
