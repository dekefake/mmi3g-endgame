/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct DigestState {
    int m_0[23];
};

struct KeyedDigest {
    int m_0;
    int m_size;
    int m_8;
    void (*m_update)(struct DigestState *state, void *data, int size);
    void (*m_finish)(struct DigestState *state, void *digest);
    struct DigestState m_state;
    struct DigestState m_inner;
    struct DigestState m_outer;
};

void *copyMemory(void *to, const void *from, unsigned size) __asm__("FUN_08049910");
void keyedDigestFinish(struct KeyedDigest *digest, void *result) __asm__("FUN_08c01204");

void keyedDigestFinish(struct KeyedDigest *digest, void *result)
{
    digest->m_finish(&digest->m_state, result);
    copyMemory(&digest->m_state, &digest->m_outer, sizeof digest->m_state);
    digest->m_update(&digest->m_state, result, digest->m_size);
    digest->m_finish(&digest->m_state, result);
}
