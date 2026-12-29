/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CNdrTelegramData3;
class CNdrTelegramData;

class CNdrTelegram {
public:
    int type() __asm__("FUN_08f57e00");
    int length() __asm__("FUN_08f57e50");

    int m_pad[2];
    CNdrTelegramData *m_ndrTelegramData;
};

class CNdrTelegramData {
public:
    int m_pad[2];
    int m_value;
    int m_pad2[2];
    int m_value2;
};

class CNdrTelegramData2 {
public:
    int m_pad[2];
    CNdrTelegramData3 *m_ndrTelegramData3;
};

class CNdrTelegramData3 {
public:
    int m_pad[3];
    int m_value;
};

void *copyMemory2(void *, const void *, unsigned) __asm__("FUN_08049910");
int copyMemory(CNdrTelegramData2 *ndrTelegramData2) __asm__("FUN_08f57d28");

int copyMemory(CNdrTelegramData2 *ndrTelegramData2)
{
    CNdrTelegramData3 *ndrTelegramData = ndrTelegramData2->m_ndrTelegramData3;
    if (ndrTelegramData) {
        int value = -1;
        copyMemory2(&value, &ndrTelegramData->m_value, 4);
        return value;
    }
    return -1;
}

int CNdrTelegram::type()
{
    int result = -1;
    CNdrTelegramData *ndrTelegramData = m_ndrTelegramData;
    if (ndrTelegramData) {
        int value = 0;
        copyMemory2(&value, &ndrTelegramData->m_value, 4);
        result = value;
    }
    return result;
}

int CNdrTelegram::length()
{
    int result = -1;
    CNdrTelegramData *ndrTelegramData = m_ndrTelegramData;
    if (ndrTelegramData) {
        int value = 0;
        copyMemory2(&value, &ndrTelegramData->m_value2, 4);
        result = value;
    }
    return result;
}
