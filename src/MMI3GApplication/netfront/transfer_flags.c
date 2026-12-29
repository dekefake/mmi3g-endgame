/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

struct TransferEntry {
    int m_0[4];
    short m_16;
};

struct TransferResult {
    int m_0;
    int m_flags;
};

struct TransferCore {
    char m_0[5348];
};

struct TransferContext {
    char m_0[40];
    struct TransferCore *m_40;
};

char *lookupTransferEntry(struct TransferEntry *entry, int a, int b, int c) __asm__("FUN_08b04d18");
int getTransferFlags(struct TransferContext *context, int a, int b, int c) __asm__("FUN_08b0e614");

int getTransferFlags(struct TransferContext *context, int a, int b, int c)
{
    struct TransferEntry *entry = **(struct TransferEntry ***)(context->m_40 + 1);
    struct TransferResult *result = (struct TransferResult *)(lookupTransferEntry(entry, a, b, c) + entry->m_16);
    return result->m_flags & 48;
}
