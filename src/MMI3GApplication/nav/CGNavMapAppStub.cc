/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSGMapAppResponseC1ERK10CHBProcessij=0x081692a0 _Znwj=0x0807e738 */
#include "CGNavMapAppStub.h"

void CGNavMapAppStub::sendMapPosition(const long long &packedPoint, const float &scale)
{
    int client = findClient(MapPosition);
    if (client >= 0) {
        CSGMapAppResponse *response = new CSGMapAppResponse(m_clients.at(client).m_process, CHBStubMessage::Response, MapPosition);
        CSGMapAppPayload &payload = response->m_payload;
        payload.m_packedPoint = packedPoint;
        payload.m_scale = scale;
        sendResponse(client, response);
    }
}

void CGNavMapAppStub::sendMapArea(const CNavLocation &topLeft, const CNavLocation &bottomRight)
{
    int client = findClient(MapArea);
    if (client >= 0) {
        CSGMapAppResponse *response = new CSGMapAppResponse(m_clients.at(client).m_process, CHBStubMessage::Response, MapArea);
        CSGMapAppPayload &payload = response->m_payload;
        payload.m_topLeft = topLeft;
        payload.m_bottomRight = bottomRight;
        sendResponse(client, response);
    }
}
