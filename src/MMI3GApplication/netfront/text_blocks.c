/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct TextBlock {
    const void *m_data;
    int m_size;
};

void *nfCopy(void *target, const void *source, int size) __asm__("FUN_08a6812a");

int moduliCopy(void *target, struct TextBlock *block) __asm__("FUN_08c164ac");
int exponentCopy(void *target, struct TextBlock *block) __asm__("FUN_08c16a0c");
int digestCopy(void *target, struct TextBlock *block) __asm__("FUN_08c19368");
int signatureCopy(void *target, struct TextBlock *block) __asm__("FUN_08c19668");
int parameterCopy(void *target, struct TextBlock *block) __asm__("FUN_08c19844");
int isPunycode(const int *text, int size) __asm__("FUN_08c1a3cc");

int moduliCopy(void *target, struct TextBlock *block)
{
    if (!target)
        return block->m_size;
    nfCopy(target, block->m_data, block->m_size);
    return block->m_size;
}

int exponentCopy(void *target, struct TextBlock *block)
{
    if (!target)
        return block->m_size;
    nfCopy(target, block->m_data, block->m_size);
    return block->m_size;
}

int digestCopy(void *target, struct TextBlock *block)
{
    if (!target)
        return block->m_size;
    nfCopy(target, block->m_data, block->m_size);
    return block->m_size;
}

int signatureCopy(void *target, struct TextBlock *block)
{
    if (!target)
        return block->m_size;
    nfCopy(target, block->m_data, block->m_size);
    return block->m_size;
}

int parameterCopy(void *target, struct TextBlock *block)
{
    if (!target)
        return block->m_size;
    nfCopy(target, block->m_data, block->m_size);
    return block->m_size;
}

int isPunycode(const int *text, int size)
{
    if (size <= 3)
        return 0;
    if (text[0] == 'x' && text[1] == 'n' && text[2] == '-' && text[3] == '-')
        return 1;
    return 0;
}
