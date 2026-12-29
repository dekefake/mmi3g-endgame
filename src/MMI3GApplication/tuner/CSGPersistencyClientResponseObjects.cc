/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringD2Ev=0x08077774 _ZN28CSGPersistencyClientResponseD1Ev=0x08528190 */

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CSGPersistencyClientResponse : public CHBString {
public:
    ~CSGPersistencyClientResponse();
};

CSGPersistencyClientResponse::~CSGPersistencyClientResponse()
{
}
