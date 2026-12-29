/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class Browser;
class CBrowserFrontData;
class CBrowserPane;
class CBrowserReply;
class CBrowserRequest;

class CBrowserFront {
public:
    void shutdown() __asm__("FUN_083abf38");
    void reload(int force) __asm__("FUN_083abf7c");
    void stopLoading() __asm__("FUN_083abfb8");
    void goHistory(int steps) __asm__("FUN_083abfe8");
    void clearHistory() __asm__("FUN_083ac000");
    CBrowserPane *pane(int panel) __asm__("FUN_083ac034");
    void scrollTo(int x, int y) __asm__("FUN_083ac064");
    void reply(CBrowserRequest *request, CBrowserReply *reply) __asm__("FUN_083ac0e4");
    void keyDown(int key, int character) __asm__("FUN_083ac1a4");
    void keyUp(int key, int character) __asm__("FUN_083ac1bc");
    void setSize(int width, int height) __asm__("FUN_083ac264");

private:
    int m_0;
    CBrowserFrontData *m_4;
    Browser **m_window;
};

class CBrowserFrontData {
public:
    void stopLoading() __asm__("FUN_08a01ef8");
    void goHistory(int steps) __asm__("FUN_08a01f4c");
    void reload(int force) __asm__("FUN_08a02010");
    void clearHistory(int value7, int value8) __asm__("FUN_08a02434");
    void scrollTo(int x, int y) __asm__("FUN_08a02d6c");
};

void Browser_answerDialog(Browser **browser, CBrowserRequest *dialog, CBrowserReply *reply) __asm__("FUN_08a0060c");
void Browser_destroy(Browser **browser, int screen) __asm__("FUN_08a00a30");
void Browser_setPair(Browser **browser, int first, int second) __asm__("FUN_08a01614");
void Browser_postKeyDown(Browser **browser, int key, int modifiers) __asm__("FUN_08a01784");
void Browser_postKeyUp(Browser **browser, int key, int modifiers) __asm__("FUN_08a017d8");
CBrowserPane *pageWindow(int panel) __asm__("FUN_08a02950");

void CBrowserFront::shutdown()
{
    Browser_destroy(m_window, 0);
    m_window = 0;
}

void CBrowserFront::reload(int force)
{
    m_4->reload(force);
}

void CBrowserFront::stopLoading()
{
    m_4->stopLoading();
}

void CBrowserFront::goHistory(int steps)
{
    m_4->goHistory(steps);
}

void CBrowserFront::clearHistory()
{
    m_4->clearHistory(1, 1);
}

CBrowserPane *CBrowserFront::pane(int panel)
{
    return pageWindow(panel);
}

void CBrowserFront::scrollTo(int x, int y)
{
    m_4->scrollTo(x, y);
}

void CBrowserFront::reply(CBrowserRequest *request, CBrowserReply *reply)
{
    Browser_answerDialog(m_window, request, reply);
}

void CBrowserFront::keyDown(int key, int character)
{
    Browser_postKeyDown(m_window, key, character);
}

void CBrowserFront::keyUp(int key, int character)
{
    Browser_postKeyUp(m_window, key, character);
}

void CBrowserFront::setSize(int width, int height)
{
    Browser_setPair(m_window, width, height);
}
