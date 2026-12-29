/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapWindowClient;

class CGMapScrollControl {
public:
    void setClient(CGMapWindowClient *client) __asm__("FUN_08d21624");
    void drawingFinished() __asm__("FUN_08d2167c");

    int m_0;
};

class CGMapJVRenderer {
public:
    void drawingFinished() __asm__("FUN_080bbdb8");
    void setClient(CGMapWindowClient *client) __asm__("FUN_080bbe64");
    void vf08() __asm__("FUN_08d04ffc");
    void vf0c() __asm__("FUN_08d05018");
    void vf10() __asm__("FUN_08d05044");

private:
    int m_0[58];
    CGMapScrollControl m_client;
};

void hbAssertFailed(int value, const char *value2) __asm__("FUN_08084cfc");
extern const char textCGMapLaneRecommendationCpp[] __asm__("s_0982e930");

void CGMapJVRenderer::drawingFinished()
{
    m_client.drawingFinished();
}

void CGMapJVRenderer::setClient(CGMapWindowClient *client)
{
    m_client.setClient(client);
}

void CGMapJVRenderer::vf08()
{
    hbAssertFailed(49, textCGMapLaneRecommendationCpp);
}

void CGMapJVRenderer::vf0c()
{
    hbAssertFailed(61, textCGMapLaneRecommendationCpp);
}

void CGMapJVRenderer::vf10()
{
}
