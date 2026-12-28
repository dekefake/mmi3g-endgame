/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
/* asmtree-syms: memcpy=0x08049910 */
#include "uirequest.h"
#include "browsermain.h"

int BrowserPostUiRequest() __asm__("FUN_08a449ac");
int BrowserEncode() __asm__("FUN_08a45398");
void ViewportCopy() __asm__("FUN_08a45b48");
int FrameNodeUrl() __asm__("FUN_08a46200");
void UiRequestInit() __asm__("FUN_08a466e0");
void UiRequestFree() __asm__("FUN_08a466f8");
int BrowserUiPost(Browser *b, int *frame, int request, int a, int page, int c, int view) __asm__("FUN_08a46820");
int BrowserUiPrompt(Browser *b, int frame, int text, int s, int n) __asm__("FUN_08a46bc0");
int BrowserUiAuth(Browser *b, int job, int url, int realm, int user) __asm__("FUN_08a46c6c");
int BrowserUiProxyAuth(Browser *b, int job, int url, int user) __asm__("FUN_08a46d68");
int BrowserUiPassword(char *b, int job, int kind, int flags, int *realm, int *scheme, int url, int proxy, int port) __asm__("FUN_08a46e18");
int BrowserUiCertificate(Browser *b, int job, int reason, int cert) __asm__("FUN_08a46f50");
int BrowserUiClientCertificate(Browser *b, int job, int list) __asm__("FUN_08a46fec");
int BrowserUiClose(Browser *b, int page) __asm__("FUN_08a47064");
int BrowserUiAlert(Browser *b, int *frame, int s, int n, int view, int context) __asm__("FUN_08a470c0");
int BrowserUiScriptPrompt(Browser *b, int *frame, int s, int n, int s2, int n2, int s3, int n3, int view, int context) __asm__("FUN_08a4715c");
int BrowserUiConfirm(Browser *b, int *frame, int s, int n, int s2, int n2, int view, int context) __asm__("FUN_08a47244");
int BrowserUiSubmit(Browser *b, int frame, int node, int c, int request, int view) __asm__("FUN_08a47324");
int BrowserUiScriptAlert(Browser *b, int s, int context) __asm__("FUN_08a473d0");
int BrowserUiScriptInput(Browser *b, int s, int s2, int s3, int context) __asm__("FUN_08a47450");
int BrowserUiScriptConfirm(Browser *b, int s, int s2, int context) __asm__("FUN_08a474f8");
int BrowserUiResize(Browser *b, int page, int frame, int c, int view) __asm__("FUN_08a476c0");
int BrowserUiBlur(Browser *b, int page) __asm__("FUN_08a47740");
int BrowserUiPosition(Browser *b, int page, Viewport *v) __asm__("FUN_08a478f8");
int BrowserUiFocus(Browser *b, int page) __asm__("FUN_08a47968");
int BrowserUiPluginMissing(int *b, int id) __asm__("FUN_08a479c0");
int BrowserUiStatus(Browser *b, int page, int text) __asm__("FUN_08a47a60");
int BrowserUiLinkInfo(Browser *b, int *frame, int kind, int url) __asm__("FUN_08a47ad0");
int BrowserUiFrameState(Browser *b, int *frame, int state) __asm__("FUN_08a47b50");
int BrowserUiEvent1d(Browser *b, int a, int c) __asm__("FUN_08a47bb8");
int BrowserUiTitle(int *b, int *frame, int title) __asm__("FUN_08a47c18");
int BrowserUiFormFocus(int *b, int page) __asm__("FUN_08a47ca4");
int BrowserUiSelection(Browser *b, int *frame, int s, int s2) __asm__("FUN_08a47d20");
int BrowserUiLoadEvent(Browser *b, int *frame, int error, int event, int url, int status, int content, int last) __asm__("FUN_08a47db4");
int BrowserUiSelector(Browser *b, int page, int data) __asm__("FUN_08a47f48");
int BrowserUiEvent26(Browser *b, int page, int a, int s) __asm__("FUN_08a47fb8");
int BrowserUiEvent2a(Browser *b, int a, int c) __asm__("FUN_08a4802c");
int BrowserEncodeUiRequest(Browser *b, UiRequest *r) __asm__("FUN_08a48100");
int BrowserUiScript(Browser *b, int job, int a, int c, int d, int s, int s2) __asm__("FUN_08a481b4");
int BrowserUiNavigate(Browser *b, int *frame, int a, HttpRequest *request, int c, int d, int view) __asm__("FUN_08a48264");
int BrowserUiEvent27(Browser *b, int page, int a, int c, int url, int d) __asm__("FUN_08a48388");
void WindowNotify() __asm__("FUN_08a597b4");
void HttpRequestCopy() __asm__("FUN_08a6da6c");
int RefAdd() __asm__("FUN_08aeea40");
char * HeapLock() __asm__("FUN_08b03e80");
void HeapUnlock() __asm__("FUN_08b03ea8");
int StrHandleNew() __asm__("FUN_08b8f658");
int StrHandleDup() __asm__("FUN_08b8f718");
int PageIsClosing() __asm__("FUN_08bf04f4");
void FUN_08a467c8();
void FUN_08a467f4();
void FUN_08a46c54();
void FUN_08a46d38();
void FUN_08a46d50();
void FUN_08a46e00();
void FUN_08a46f30();
void FUN_08a46fd0();
void FUN_08a472f4();
int FUN_08a50114();
int FUN_08a529c8();
int FUN_08a5f200();
int FUN_08a5fcc0();
int FUN_08af01d8();
int FUN_08afe048();
void FUN_08b88b74();
int FUN_08bd5d68();

int BrowserUiPost(Browser *b, int *frame, int request, int a, int page, int c, int view)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 1;
	r.argument = page;
	r.context = (int)FUN_08a467f4;
	r.data[0] = (int)frame;
	r.data[34] = a;
	r.data[35] = c;
	r.data[36] = FrameNodeUrl(frame, request);
	ViewportCopy(&r.data[37], view);
	HttpRequestCopy(&r.data[1], request);
	if (BrowserPostUiRequest(b, &r)) {
		WindowNotify(frame[1484], 1, frame, 0, 1);
		return 1;
	}
	UiRequestFree(&r);
	return 0;
}

int BrowserUiPrompt(Browser *b, int frame, int text, int s, int n)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 3;
	r.data[0] = frame;
	r.data[1] = RefAdd(text);
	r.data[2] = StrHandleNew(s, n, 0);
	if (r.data[1] && r.data[2] && BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiAuth(Browser *b, int job, int url, int realm, int user)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 4;
	r.context = (int)FUN_08a46c54;
	r.data[0] = job;
	r.data[1] = RefAdd(url);
	if (r.data[1] == 0)
		goto fail;
	r.data[2] = realm;
	if (user) {
		r.data[3] = FUN_08afe048(user);
		if (r.data[2] == 0)
			goto fail;
	} else
		r.data[3] = user;
	if (BrowserPostUiRequest(b, &r))
		return 1;
fail:
	UiRequestFree(&r);
	return 0;
}

int BrowserUiProxyAuth(Browser *b, int job, int url, int user)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 6;
	r.context = (int)FUN_08a46d50;
	r.data[0] = job;
	r.data[1] = RefAdd(url);
	if (user)
		r.data[2] = FUN_08afe048(user);
	if (r.data[1] && r.data[2] && BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiPassword(char *b, int job, int kind, int flags, int *realm, int *scheme, int url, int proxy, int port)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 7;
	r.context = (int)FUN_08a46e00;
	r.data[0] = job;
	r.data[1] = kind;
	r.data[2] = flags;
	r.data[3] = StrHandleNew(realm[0], realm[1], 0);
	r.data[4] = StrHandleNew(scheme[0], scheme[1], 0);
	r.data[7] = RefAdd(url);
	if (r.data[7] == 0 || r.data[4] == 0 || r.data[3] == 0)
		goto fail;
	if (proxy) {
		r.data[8] = RefAdd(proxy);
		if (r.data[8] == 0)
			goto fail;
		r.data[9] = port;
	}
	FUN_08b88b74(b + 0x57c, r.data[7], kind, r.data[8], port, &r.data[4], &r.data[5], &r.data[6], &r.data[10], &r.data[11]);
	if (BrowserPostUiRequest(b, &r))
		return 1;
fail:
	UiRequestFree(&r);
	return 0;
}

int BrowserUiCertificate(Browser *b, int job, int reason, int cert)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 8;
	r.context = (int)FUN_08a46f30;
	r.data[0] = job;
	r.data[1] = reason;
	r.data[2] = FUN_08a5f200(cert);
	if (r.data[2] && BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiClientCertificate(Browser *b, int job, int list)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 9;
	r.context = (int)FUN_08a46fd0;
	r.data[0] = job;
	r.data[1] = FUN_08a5fcc0(list);
	if (r.data[1] && BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiClose(Browser *b, int page)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 10;
	r.context = 0;
	r.data[0] = page;
	if (BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiAlert(Browser *b, int *frame, int s, int n, int view, int context)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 11;
	r.context = context;
	r.data[0] = (int)frame;
	r.data[1] = frame[10];
	r.data[2] = StrHandleNew(s, n, 0);
	if (r.data[2] == 0)
		goto fail;
	ViewportCopy(&r.data[3], view);
	if (BrowserPostUiRequest(b, &r))
		return 1;
fail:
	UiRequestFree(&r);
	return 0;
}

int BrowserUiScriptPrompt(Browser *b, int *frame, int s, int n, int s2, int n2, int s3, int n3, int view, int context)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 12;
	r.context = context;
	r.data[0] = (int)frame;
	r.data[1] = frame[10];
	r.data[2] = StrHandleNew(s, n, 0);
	if (r.data[2] == 0)
		goto fail;
	if (s2) {
		r.data[3] = StrHandleNew(s2, n2, 0);
		if (r.data[3] == 0)
			goto fail;
	} else
		r.data[3] = s2;
	if (s3) {
		r.data[4] = StrHandleNew(s3, n3, 0);
		if (r.data[4] == 0)
			goto fail;
	} else
		r.data[4] = s3;
	ViewportCopy(&r.data[5], view);
	if (BrowserPostUiRequest(b, &r))
		return 1;
fail:
	UiRequestFree(&r);
	return 0;
}

int BrowserUiConfirm(Browser *b, int *frame, int s, int n, int s2, int n2, int view, int context)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 13;
	r.context = context;
	r.data[0] = (int)frame;
	r.data[1] = frame[10];
	r.data[2] = StrHandleNew(s, n, 0);
	if (r.data[2] == 0)
		goto fail;
	r.data[3] = StrHandleNew(s2, n2, 0);
	if (r.data[3] == 0)
		goto fail;
	ViewportCopy(&r.data[4], view);
	if (BrowserPostUiRequest(b, &r))
		return 1;
fail:
	UiRequestFree(&r);
	return 0;
}

int BrowserUiSubmit(Browser *b, int frame, int node, int c, int request, int view)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 14;
	r.context = (int)FUN_08a472f4;
	r.data[0] = frame;
	r.data[1] = node;
	FUN_08bd5d68(frame, node, 1);
	r.data[2] = c;
	HttpRequestCopy(&r.data[3], request);
	ViewportCopy(&r.data[36], view);
	if (BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiScriptAlert(Browser *b, int s, int context)
{
	UiRequest r;

	if (PageIsClosing())
		return 0;
	UiRequestInit(&r);
	r.type = 15;
	r.context = context;
	r.data[0] = StrHandleDup(s);
	if (r.data[0] && BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiScriptInput(Browser *b, int s, int s2, int s3, int context)
{
	UiRequest r;

	if (PageIsClosing())
		return 0;
	UiRequestInit(&r);
	r.type = 16;
	r.context = context;
	r.data[0] = StrHandleDup(s);
	if (r.data[0] && (r.data[1] = StrHandleDup(s2)) && (r.data[2] = StrHandleDup(s3)) && BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiScriptConfirm(Browser *b, int s, int s2, int context)
{
	UiRequest r;

	if (PageIsClosing())
		return 0;
	UiRequestInit(&r);
	r.type = 17;
	r.context = context;
	r.data[0] = StrHandleDup(s);
	if (r.data[0] && (r.data[1] = StrHandleDup(s2)) && BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiResize(Browser *b, int page, int frame, int c, int view)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 19;
	r.context = 0;
	r.data[1] = page;
	r.data[0] = frame;
	r.data[2] = c;
	ViewportCopy(&r.data[3], view);
	if (BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiBlur(Browser *b, int page)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 25;
	r.context = 0;
	r.data[0] = page;
	if (BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiPosition(Browser *b, int page, Viewport *v)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 21;
	r.data[0] = page;
	*(Viewport *)&r.data[1] = *v;
	if (BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiFocus(Browser *b, int page)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 23;
	r.data[0] = page;
	if (BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiPluginMissing(int *b, int id)
{
	UiRequest r;
	int ****p;

	if (!(b[0x12760 / 4] & 1))
		return 1;
	UiRequestInit(&r);
	r.type = 24;
	r.data[0] = id;
	p = (int ****)FUN_08af01d8((char *)b + 0x1275c, id);
	r.data[1] = *(int *)(**(int **)((char *)***p + 88) + 24);
	r.data[2] = *(int *)(**(int **)((char *)***p + 88) + 28);
	if (BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiStatus(Browser *b, int page, int text)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 26;
	r.data[1] = RefAdd(text);
	r.data[2] = page;
	if (r.data[1] && BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiLinkInfo(Browser *b, int *frame, int kind, int url)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 27;
	r.data[0] = frame[1484];
	r.data[1] = (int)frame;
	r.data[2] = RefAdd(url);
	r.data[3] = kind;
	if (r.data[2] && BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiFrameState(Browser *b, int *frame, int state)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 28;
	r.data[0] = frame[1484];
	r.data[1] = (int)frame;
	r.data[2] = state;
	if (BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiEvent1d(Browser *b, int a, int c)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 29;
	r.data[0] = a;
	r.data[1] = c;
	if (BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiTitle(int *b, int *frame, int title)
{
	UiRequest r;

	if (b[0x12bf0 / 4] == 0)
		return 1;
	UiRequestInit(&r);
	r.type = 30;
	r.data[0] = frame[1484];
	r.data[1] = (int)frame;
	r.data[2] = title;
	ViewportCopy(&r.data[3], &frame[34]);
	if (BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiFormFocus(int *b, int page)
{
	UiRequest r;

	if (!(*b & 4))
		return 1;
	UiRequestInit(&r);
	r.type = 31;
	r.data[0] = page;
	memcpy(&r.data[1], (char *)page + 0x11c, 0x24);
	if (BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiSelection(Browser *b, int *frame, int s, int s2)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 36;
	r.data[0] = frame[1484];
	r.data[1] = (int)frame;
	if (s) {
		r.data[2] = StrHandleDup(s);
		if (r.data[2] == 0)
			goto fail;
	}
	if (s2) {
		r.data[3] = StrHandleDup(s2);
		if (r.data[3] == 0)
			goto fail;
	}
	if (BrowserPostUiRequest(b, &r))
		return 1;
fail:
	UiRequestFree(&r);
	return 0;
}

int BrowserUiLoadEvent(Browser *b, int *frame, int error, int event, int url, int status, int content, int last)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 32;
	r.data[0] = error;
	if (error < 0 && error > -13)
		r.data[0] = -1;
	r.data[1] = event;
	r.data[2] = frame[1484];
	r.data[3] = (int)frame;
	if (url) {
		r.data[4] = RefAdd(url);
		if (r.data[4] == 0)
			goto fail;
	}
	r.data[3] = (int)frame;
	r.data[5] = status;
	r.data[6] = content;
	r.data[7] = (status & 0xc000) && content == 0 && last ? 1 : 0;
	if (BrowserPostUiRequest(b, &r))
		return 1;
fail:
	UiRequestFree(&r);
	return 0;
}

int BrowserUiSelector(Browser *b, int page, int data)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 37;
	r.argument = page;
	memcpy(&r.data[0], data, 0x1c);
	if (BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiEvent26(Browser *b, int page, int a, int s)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 38;
	r.argument = page;
	r.data[0] = a;
	r.data[1] = RefAdd(s);
	if (BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiEvent2a(Browser *b, int a, int c)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 42;
	r.data[0] = a;
	r.data[1] = c;
	if (BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserEncodeUiRequest(Browser *b, UiRequest *r)
{
	int size = 4;
	int *result;
	int *length;
	int *url;
	int n;

	switch (r->type) {
	case 0:
		result = &r->data[42];
		url = (int *)r->data[5];
		length = &r->data[43];
		if (r->data[1])
			size = FUN_08a529c8(r->data[1], 0);
		break;
	case 5:
		url = (int *)r->data[5];
		result = &r->data[6];
		length = &r->data[7];
		break;
	default:
		return 1;
	}
	n = BrowserEncode(b, HeapLock(url) + 16, *(int *)(*url + 4), size, length);
	HeapUnlock(url);
	if (n > 0)
		*result = 1;
	else if (n != 0)
		return 0;
	return 1;
}

int BrowserUiScript(Browser *b, int job, int a, int c, int d, int s, int s2)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 5;
	r.data[0] = job;
	r.data[1] = a;
	r.data[2] = c;
	r.data[3] = d;
	r.data[4] = RefAdd(s);
	r.data[5] = RefAdd(s2);
	r.context = (int)FUN_08a46d38;
	if (r.data[4] && r.data[5] && BrowserEncodeUiRequest(b, &r) && BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}

int BrowserUiNavigate(Browser *b, int *frame, int a, HttpRequest *request, int c, int d, int view)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 0;
	r.argument = request->flags & 1;
	r.context = (int)FUN_08a467c8;
	r.data[0] = (int)frame;
	r.data[1] = a;
	r.data[35] = c;
	r.data[36] = d;
	r.data[37] = FrameNodeUrl(frame, request);
	ViewportCopy(&r.data[38], view);
	HttpRequestCopy(&r.data[2], request);
	if (FUN_08a50114(r.data[0], &r.data[2]))
		r.data[31] |= 2;
	else
		r.data[31] &= ~2;
	r.data[42] = 0;
	r.data[43] = 0;
	if (BrowserEncodeUiRequest(b, &r) && BrowserPostUiRequest(b, &r)) {
		WindowNotify(frame[1484], 1, frame, 0, 0);
		return 1;
	}
	UiRequestFree(&r);
	return 0;
}

int BrowserUiEvent27(Browser *b, int page, int a, int c, int url, int d)
{
	UiRequest r;

	UiRequestInit(&r);
	r.type = 39;
	r.argument = page;
	r.data[0] = a;
	r.data[1] = c;
	r.data[2] = 0;
	if (url)
		r.data[2] = RefAdd(url);
	r.data[3] = d;
	if (BrowserPostUiRequest(b, &r))
		return 1;
	UiRequestFree(&r);
	return 0;
}
