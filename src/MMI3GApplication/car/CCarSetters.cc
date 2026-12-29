/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CCarKombiBAPHandler;
class CCarKombiBAPHandlerData;

class CCarKombiBAPHandler {
public:
    int update(CCarKombiBAPHandlerData *data) __asm__("FUN_08862fbc");

    unsigned short m_0;
};

class CCarKombiBAPHandlerData {
public:
    unsigned short m_0;
};

int CCarKombiBAPHandler::update(CCarKombiBAPHandlerData *data)
{
    unsigned short frequency = data->m_0;
    unsigned swapped = ((unsigned char)frequency << 8) | (frequency >> 8);
    if (swapped <= 2047) {
        m_0 = swapped;
        return swapped;
    }
    return m_0;
}
