/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct TaskOwner {
    int m_0[12];
    int m_pending;
    int m_52[2];
    void (*m_cancel)(int id);
};

struct Task {
    struct TaskOwner *m_owner;
    int m_4;
    int m_id;
};

void runDefault(struct Task *task) __asm__("FUN_08a64718");

void runDefault(struct Task *task)
{
    struct TaskOwner *owner = task->m_owner;
    if (task->m_id != -1) {
        owner->m_cancel(task->m_id);
        task->m_id = -1;
        owner->m_pending--;
    }
}
