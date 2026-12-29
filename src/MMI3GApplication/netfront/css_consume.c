/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct CssStreamPos {
    char pad[1032];
    int pos;
    int left;
};

struct HashHolder {
    char pad[180];
    int table;
};

int cssMatchLiteral(int pos, int left, int str, int len) __asm__("FUN_08a68df4");
int cssMatchCaseInsensitive(int pos, int left, int str, int len) __asm__("FUN_08a68e70");
void *hashFindEntry(int *table, int key) __asm__("FUN_08a6bef8");
void hashUpdateEntry(int *table, void *entry, int value) __asm__("FUN_08a6b7c8");

int cssConsumeLiteral(struct CssStreamPos *stream, int str, int len) __asm__("FUN_08c05cb4");
int cssConsumeLiteral(struct CssStreamPos *stream, int str, int len)
{
    if (!cssMatchLiteral(stream->pos, stream->left, str, len))
        return 0;
    stream->pos += len;
    stream->left -= len;
    return 1;
}

int cssConsumeInsensitive(struct CssStreamPos *stream, int str, int len) __asm__("FUN_08c05d00");
int cssConsumeInsensitive(struct CssStreamPos *stream, int str, int len)
{
    if (!cssMatchCaseInsensitive(stream->pos, stream->left, str, len))
        return 0;
    stream->pos += len;
    stream->left -= len;
    return 1;
}

int hashSetExisting(struct HashHolder *holder, int key, int value) __asm__("FUN_08c4c2dc");
int hashSetExisting(struct HashHolder *holder, int key, int value)
{
    void *entry = hashFindEntry(&holder->table, key);

    if (!entry)
        return 0;
    hashUpdateEntry(&holder->table, entry, value);
    return 1;
}
