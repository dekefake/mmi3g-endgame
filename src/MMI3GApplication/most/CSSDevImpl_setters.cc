/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"

#pragma interface

class CSyncSourceInfo {
public:
    int setSource(unsigned char source) __asm__("FUN_08e3fae4");
    int setType(int type) __asm__("FUN_08e3fb3c");
    int setInfo(const CHBMessageStream &info) __asm__("FUN_08e3fb98");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_source;
    CHBParaNumber m_type;
    CHBParaStream m_info;
};

int CSyncSourceInfo::setSource(unsigned char source)
{
    int isAdded = 0;
    if (m_source.set(source)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CSyncSourceInfo::setType(int type)
{
    int isAdded = 0;
    if (m_type.set((unsigned char)type)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CSyncSourceInfo::setInfo(const CHBMessageStream &info)
{
    int isAdded = 0;
    if (m_info.setValueStream(&info)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CSyncAllocate {
public:
    int setSource(unsigned char source) __asm__("FUN_08e3fec0");
    int setDelay(unsigned char delay) __asm__("FUN_08e3ff18");
    int setChannels(const CHBMessageStream &channels) __asm__("FUN_08e3ff70");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_source;
    CHBParaNumber m_delay;
    CHBParaStream m_channels;
};

int CSyncAllocate::setSource(unsigned char source)
{
    int isChanged = 0;
    if (m_source.set(source)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CSyncAllocate::setDelay(unsigned char delay)
{
    int isChanged = 0;
    if (m_delay.set(delay)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

int CSyncAllocate::setChannels(const CHBMessageStream &channels)
{
    int isChanged = 0;
    if (m_channels.setValueStream(&channels)) {
        isChanged = 1;
        if (!m_mask.isSet(2))
            m_mask.set(2);
    }
    return isChanged;
}

class CSyncDeAllocate {
public:
    int setSource(unsigned char source) __asm__("FUN_08e40204");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_source;
};

int CSyncDeAllocate::setSource(unsigned char source)
{
    int isChanged = 0;
    if (m_source.set(source)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CSyncSourceName {
public:
    int setSource(unsigned char source) __asm__("FUN_08e40464");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_source;
};

int CSyncSourceName::setSource(unsigned char source)
{
    int isAdded = 0;
    if (m_source.set(source)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CSyncSourceConnect {
public:
    int setSource(unsigned char source) __asm__("FUN_08e40800");
    int setDelay(unsigned char delay) __asm__("FUN_08e40858");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_source;
    CHBParaNumber m_delay;
};

int CSyncSourceConnect::setSource(unsigned char source)
{
    int isChanged = 0;
    if (m_source.set(source)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CSyncSourceConnect::setDelay(unsigned char delay)
{
    int isChanged = 0;
    if (m_delay.set(delay)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

class CSyncSourceDisConnect {
public:
    int setSource(unsigned char source) __asm__("FUN_08e40aec");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_source;
};

int CSyncSourceDisConnect::setSource(unsigned char source)
{
    int isChanged = 0;
    if (m_source.set(source)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CSyncExtAllocate {
public:
    int setSource(unsigned char source) __asm__("FUN_08e40ec4");
    int setNet(int net) __asm__("FUN_08e40f1c");
    int setSubNet(unsigned char subNet) __asm__("FUN_08e40f78");
    int setDelay(unsigned char delay) __asm__("FUN_08e40fd0");
    int setChannels(const CHBMessageStream &channels) __asm__("FUN_08e41028");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_source;
    CHBParaNumber m_delay;
    CHBParaNumber m_net;
    CHBParaNumber m_subNet;
    CHBParaStream m_channels;
};

int CSyncExtAllocate::setSource(unsigned char source)
{
    int isChanged = 0;
    if (m_source.set(source)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CSyncExtAllocate::setNet(int net)
{
    int isChanged = 0;
    if (m_net.set((unsigned char)net)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

int CSyncExtAllocate::setSubNet(unsigned char subNet)
{
    int isChanged = 0;
    if (m_subNet.set(subNet)) {
        isChanged = 1;
        if (!m_mask.isSet(2))
            m_mask.set(2);
    }
    return isChanged;
}

int CSyncExtAllocate::setDelay(unsigned char delay)
{
    int isChanged = 0;
    if (m_delay.set(delay)) {
        isChanged = 1;
        if (!m_mask.isSet(3))
            m_mask.set(3);
    }
    return isChanged;
}

int CSyncExtAllocate::setChannels(const CHBMessageStream &channels)
{
    int isChanged = 0;
    if (m_channels.setValueStream(&channels)) {
        isChanged = 1;
        if (!m_mask.isSet(4))
            m_mask.set(4);
    }
    return isChanged;
}

class CSyncExtDeAllocate {
public:
    int setSource(unsigned char source) __asm__("FUN_08e41384");
    int setNet(int net) __asm__("FUN_08e413dc");
    int setSubNet(unsigned char subNet) __asm__("FUN_08e41438");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_source;
    CHBParaNumber m_net;
    CHBParaNumber m_subNet;
};

int CSyncExtDeAllocate::setSource(unsigned char source)
{
    int isChanged = 0;
    if (m_source.set(source)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CSyncExtDeAllocate::setNet(int net)
{
    int isChanged = 0;
    if (m_net.set((unsigned char)net)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

int CSyncExtDeAllocate::setSubNet(unsigned char subNet)
{
    int isChanged = 0;
    if (m_subNet.set(subNet)) {
        isChanged = 1;
        if (!m_mask.isSet(2))
            m_mask.set(2);
    }
    return isChanged;
}

class CSyncExtSourceConnect {
public:
    int setSource(unsigned char source) __asm__("FUN_08e4182c");
    int setNet(int net) __asm__("FUN_08e41884");
    int setSubNet(unsigned char subNet) __asm__("FUN_08e418e0");
    int setDelay(unsigned char delay) __asm__("FUN_08e41938");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_source;
    CHBParaNumber m_delay;
    char m_404[68];
    CHBParaNumber m_subNet;
    CHBParaNumber m_net;
};

int CSyncExtSourceConnect::setSource(unsigned char source)
{
    int isChanged = 0;
    if (m_source.set(source)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CSyncExtSourceConnect::setNet(int net)
{
    int isChanged = 0;
    if (m_net.set((unsigned char)net)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

int CSyncExtSourceConnect::setSubNet(unsigned char subNet)
{
    int isChanged = 0;
    if (m_subNet.set(subNet)) {
        isChanged = 1;
        if (!m_mask.isSet(2))
            m_mask.set(2);
    }
    return isChanged;
}

int CSyncExtSourceConnect::setDelay(unsigned char delay)
{
    int isChanged = 0;
    if (m_delay.set(delay)) {
        isChanged = 1;
        if (!m_mask.isSet(3))
            m_mask.set(3);
    }
    return isChanged;
}

class CSyncExtSourceDisConnect {
public:
    int setSource(unsigned char source) __asm__("FUN_08e41c94");
    int setNet(int net) __asm__("FUN_08e41cec");
    int setSubNet(unsigned char subNet) __asm__("FUN_08e41d48");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_source;
    CHBParaNumber m_net;
    CHBParaNumber m_subNet;
};

int CSyncExtSourceDisConnect::setSource(unsigned char source)
{
    int isChanged = 0;
    if (m_source.set(source)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CSyncExtSourceDisConnect::setNet(int net)
{
    int isChanged = 0;
    if (m_net.set((unsigned char)net)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

int CSyncExtSourceDisConnect::setSubNet(unsigned char subNet)
{
    int isChanged = 0;
    if (m_subNet.set(subNet)) {
        isChanged = 1;
        if (!m_mask.isSet(2))
            m_mask.set(2);
    }
    return isChanged;
}
