/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBDmsStreamableType;

class CHBDmsStreamableType {
public:
    static CHBDmsStreamableType *findByStream(int value) __asm__("FUN_083342c8");
    static CHBDmsStreamableType *findByType(int value) __asm__("FUN_083342f0");

    int m_0;
    int m_4;
    int m_8;
    int m_12[2];
    CHBDmsStreamableType *m_next;
};

extern CHBDmsStreamableType *s_streamableTypes __asm__("d_09a33524");

CHBDmsStreamableType *CHBDmsStreamableType::findByStream(int value)
{
    CHBDmsStreamableType *type;
    for (type = s_streamableTypes; type; type = type->m_next)
        if (type->m_8 == value)
            break;
    return type;
}

CHBDmsStreamableType *CHBDmsStreamableType::findByType(int value)
{
    CHBDmsStreamableType *type;
    for (type = s_streamableTypes; type; type = type->m_next)
        if (type->m_4 == value)
            break;
    return type;
}
