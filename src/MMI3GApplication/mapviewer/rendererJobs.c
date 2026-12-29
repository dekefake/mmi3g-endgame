/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch */

struct Renderer {
    void *m_queue;
};

void *allocate(int size) __asm__("FUN_0807e738");
int enqueueJob(void *queue, void *job) __asm__("FUN_0931ddb4");
void constructChangeStyleJob(void *job, int kind, int value, int option) __asm__("FUN_09328278");
void constructTextureJob(void *job, int value, int option) __asm__("FUN_093280a0");
void constructNamingJob(void *job, int kind, int value, int option) __asm__("FUN_09327f20");
void constructTileJob(void *job, int value) __asm__("FUN_09327dbc");
void constructFinishJob(void *job, int value) __asm__("FUN_09327c68");
void constructReleaseJob(void *job, int value) __asm__("FUN_09327b10");
void constructModelJob(void *job, int kind, int value, int option) __asm__("FUN_093274fc");

void enqueueChangeStyleJob(struct Renderer *renderer, int kind, int value, int option) __asm__("FUN_093212d0");
void enqueueTextureJob(struct Renderer *renderer, int value, int option) __asm__("FUN_09321340");
void enqueueNamingJob(struct Renderer *renderer, int kind, int value, int option) __asm__("FUN_093213a0");
void enqueueTileJob(struct Renderer *renderer, int value) __asm__("FUN_0932140c");
int enqueueFinishJob(struct Renderer *renderer, int value) __asm__("FUN_09321464");
void enqueueReleaseJob(struct Renderer *renderer, int value) __asm__("FUN_093214a8");
void enqueueModelJob(struct Renderer *renderer, int kind, int value, int option) __asm__("FUN_09321500");

void enqueueChangeStyleJob(struct Renderer *renderer, int kind, int value, int option)
{
    if (value) {
        void *job = allocate(200);
        if (job)
            constructChangeStyleJob(job, kind, value, option);
        enqueueJob(renderer->m_queue, job);
    }
}

void enqueueTextureJob(struct Renderer *renderer, int value, int option)
{
    if (value) {
        void *job = allocate(32);
        if (job)
            constructTextureJob(job, value, option);
        enqueueJob(renderer->m_queue, job);
    }
}

void enqueueNamingJob(struct Renderer *renderer, int kind, int value, int option)
{
    if (value) {
        void *job = allocate(72);
        if (job)
            constructNamingJob(job, kind, value, option);
        enqueueJob(renderer->m_queue, job);
    }
}

void enqueueTileJob(struct Renderer *renderer, int value)
{
    if (value) {
        void *job = allocate(28);
        if (job)
            constructTileJob(job, value);
        enqueueJob(renderer->m_queue, job);
    }
}

int enqueueFinishJob(struct Renderer *renderer, int value)
{
    void *job = allocate(28);
    if (job)
        constructFinishJob(job, value);
    return enqueueJob(renderer->m_queue, job);
}

void enqueueReleaseJob(struct Renderer *renderer, int value)
{
    if (value) {
        void *job = allocate(28);
        if (job)
            constructReleaseJob(job, value);
        enqueueJob(renderer->m_queue, job);
    }
}

void enqueueModelJob(struct Renderer *renderer, int kind, int value, int option)
{
    if (value) {
        void *job = allocate(36);
        if (job)
            constructModelJob(job, kind, value, option);
        enqueueJob(renderer->m_queue, job);
    }
}
