/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"

#pragma interface

class CRecorderFunction512 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f4e68");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction512::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1026 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f515c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1026::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1027 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f5318");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1027::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1028 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f54d4");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1028::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1030 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f5690");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1030::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1031 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f584c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1031::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1032 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f5a08");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1032::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1033 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f5bc4");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1033::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1034 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f5d80");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1034::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1035 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f5f3c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1035::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1040 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f60f8");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1040::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1041 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f62b4");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1041::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1042 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f6470");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1042::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1043 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f662c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1043::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1044 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f67e8");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1044::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1045 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f69a4");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1045::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1046 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f6b60");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1046::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1047 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f6d1c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1047::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1063 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f6ed8");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1063::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1051 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f7094");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1051::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1057 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f7250");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1057::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1058 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f740c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1058::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1059 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f75c8");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1059::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1054 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f7784");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1054::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1061 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f7940");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1061::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1062 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f7afc");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1062::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1052 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f7cb8");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1052::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1048 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f7e74");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1048::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1050 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f8030");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1050::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1049 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f81ec");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1049::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1056 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f83a8");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1056::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1280 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f8564");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1280::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1281 {
public:
    int setFirst(unsigned short first) __asm__("FUN_084f8890");
    int setStatus(unsigned char status) __asm__("FUN_084f88e8");
    int setCount(unsigned short count) __asm__("FUN_084f8940");
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f8998");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[164];
    CHBParaNumber m_first;
    CHBParaNumber m_status;
    CHBParaNumber m_count;
    CHBParaStream m_value;
};

int CRecorderFunction1281::setFirst(unsigned short first)
{
    int isAdded = 0;
    if (m_first.set(first)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRecorderFunction1281::setStatus(unsigned char status)
{
    int isAdded = 0;
    if (m_status.set(status)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRecorderFunction1281::setCount(unsigned short count)
{
    int isAdded = 0;
    if (m_count.set(count)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRecorderFunction1281::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1535 {
public:
    int setValue(int value) __asm__("FUN_084f9224");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_value;
};

int CRecorderFunction1535::setValue(int value)
{
    int isAdded = 0;
    if (m_value.set((unsigned char)value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1536 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f940c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1536::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1538 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f95f0");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1538::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1539 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f97d4");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1539::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1540 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f99b8");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1540::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1542 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f9b9c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1542::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1545 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f9d80");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1545::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1546 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084f9f64");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1546::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderFunction1547 {
public:
    int setValue(const CHBMessageStream &value) __asm__("FUN_084fa148");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_value;
};

int CRecorderFunction1547::setValue(const CHBMessageStream &value)
{
    int isAdded = 0;
    if (m_value.setValueStream(&value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderVersion {
public:
    int setMajor(unsigned char major) __asm__("FUN_084fa38c");
    int setMinor(unsigned char minor) __asm__("FUN_084fa3e4");
    int setRevision(unsigned char revision) __asm__("FUN_084fa43c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_major;
    CHBParaNumber m_minor;
    CHBParaNumber m_revision;
};

int CRecorderVersion::setMajor(unsigned char major)
{
    int isAdded = 0;
    if (m_major.set(major)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRecorderVersion::setMinor(unsigned char minor)
{
    int isAdded = 0;
    if (m_minor.set(minor)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRecorderVersion::setRevision(unsigned char revision)
{
    int isAdded = 0;
    if (m_revision.set(revision)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRecorderGetVersion {
public:
    int setMajor(unsigned char major) __asm__("FUN_084fa680");
    int setMinor(unsigned char minor) __asm__("FUN_084fa6d8");
    int setRevision(unsigned char revision) __asm__("FUN_084fa730");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_major;
    CHBParaNumber m_minor;
    CHBParaNumber m_revision;
};

int CRecorderGetVersion::setMajor(unsigned char major)
{
    int isAdded = 0;
    if (m_major.set(major)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRecorderGetVersion::setMinor(unsigned char minor)
{
    int isAdded = 0;
    if (m_minor.set(minor)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRecorderGetVersion::setRevision(unsigned char revision)
{
    int isAdded = 0;
    if (m_revision.set(revision)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}
