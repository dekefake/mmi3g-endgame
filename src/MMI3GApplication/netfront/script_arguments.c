/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct StackHeader;
struct Stack;

struct StackHeader {
    int m_size;
    int m_count;
};

struct Stack {
    struct StackHeader *m_header;
};

struct Arguments {
    struct Stack *m_stack;
    int m_size;
    int m_first;
    int m_end;
};

int argumentsOpen(struct Arguments *arguments, struct Stack *stack, struct Arguments *previous) __asm__("FUN_08bd2ec0");

int argumentsOpen(struct Arguments *arguments, struct Stack *stack, struct Arguments *previous)
{
    struct StackHeader *header = stack->m_header;
    int first;
    if (!previous)
        first = header->m_count;
    else
        first = previous->m_end;
    arguments->m_stack = stack;
    arguments->m_size = header->m_size;
    arguments->m_first = first;
    arguments->m_end = first;
    return 1;
}
