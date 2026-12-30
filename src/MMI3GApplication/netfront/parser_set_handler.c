/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Parser {
    int m_0[3];
    int m_state;
    int m_handler;
};

void parserStateInit(int *state) __asm__("FUN_08b96838");
void parserSetHandler(struct Parser *parser, int handler) __asm__("FUN_08b97d20");

void parserSetHandler(struct Parser *parser, int handler)
{
    parserStateInit(&parser->m_state);
    parser->m_handler = handler;
}
