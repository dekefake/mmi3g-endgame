/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
#include "storeaccess.h"
#include "download.h"

void DownloadNotify(DownloadManager *m) __asm__("FUN_08a1e608");
void DownloadClear() __asm__("FUN_08a1e624");
void DownloadSetState() __asm__("FUN_08a1e6d8");
int DownloadOpenFile() __asm__("FUN_08a1e744");
void DownloadManagerClose(DownloadManager *m) __asm__("FUN_08a1ec28");
int DownloadFindUrl(DownloadManager *m, int url) __asm__("FUN_08a1f15c");
int DownloadFindHandler(DownloadManager *m, int kind, int type, int name) __asm__("FUN_08a1f274");
void DownloadSetHandler(DownloadManager *m, int id, int handler) __asm__("FUN_08a1f644");
int DownloadIsActive(DownloadManager *m, int id) __asm__("FUN_08a1f72c");
int DownloadStop(DownloadManager *m, int id) __asm__("FUN_08a1f764");
int DownloadSetPath(DownloadManager *m, int id, int path) __asm__("FUN_08a1f850");
int DownloadFlush(DownloadManager *m, int id, int max) __asm__("FUN_08a1f950");
int SlimStrlen() __asm__("FUN_08a69288");
int RefRelease() __asm__("FUN_08aee820");
void HeapUnlock() __asm__("FUN_08b03ea8");
char * StoreLock() __asm__("FUN_08b04cc8");
char * StoreDeref() __asm__("FUN_08b04d18");
int FUN_08a72178();
int FUN_08a7221c();
int FUN_08a72240();
void FUN_08a72264();
void FUN_08a72288();
int FUN_08aeea14();
int FUN_08b01064();
int FUN_08b9beb0();
void FUN_08f8df90();
int FUN_08f8dff0();

void DownloadManagerClose(DownloadManager *m)
{
	int download;
	int handler;

	for (download = STORE_FIRST(m->store, m->downloads); download; download = STORE_NEXT(m->store, download)) {
		DownloadClear(StoreLock(m->store, download, 0) + STORE_HEADER(m->store), 0);
		STORE_UNLOCK(m->store, download);
	}
	for (handler = STORE_FIRST(m->store, m->handlers); handler; handler = STORE_NEXT(m->store, handler)) {
		DownloadHandler *h = (DownloadHandler *)(StoreLock(m->store, handler, 0) + STORE_HEADER(m->store));

		if (h->close)
			h->close(m, h);
		STORE_UNLOCK(m->store, handler);
	}
	m->active = 0;
	m->waiting = 0;
}

int DownloadFindUrl(DownloadManager *m, int url)
{
	int id;

	for (id = STORE_FIRST(m->store, m->downloads); id; id = STORE_NEXT(m->store, id)) {
		Download *d = (Download *)(StoreDeref(m->store, id) + STORE_HEADER(m->store));

		if (FUN_08b9beb0(*(int *)(m->loader + 0x4ac), url, d->url, 0x3f))
			return id;
	}
	return 0;
}

int DownloadFindHandler(DownloadManager *m, int kind, int type, int name)
{
	int id;
	int n;
	DownloadHandler *h;

	for (id = STORE_FIRST(m->store, m->handlers); id; id = STORE_NEXT(m->store, id)) {
		h = (DownloadHandler *)(StoreDeref(m->store, id) + STORE_HEADER(m->store));

		if (kind == -1 || kind == h->f4) {
			if (type == h->status) {
				if (type != -2)
					break;
			}
		}
	}
	if (id)
		return id;
	n = SlimStrlen(name);
	for (id = STORE_FIRST(m->store, m->handlers); id; id = STORE_NEXT(m->store, id)) {
		h = (DownloadHandler *)(StoreDeref(m->store, id) + STORE_HEADER(m->store));

		if ((kind == -1 || kind == h->f4) && h->type && FUN_08b01064(name, n, h->type))
			break;
	}
	return id;
}

void DownloadSetHandler(DownloadManager *m, int id, int handler)
{
	Download *d = (Download *)(StoreLock(m->store, id, 0) + STORE_HEADER(m->store));
	DownloadHandler *h;

	d->handler = handler;
	h = (DownloadHandler *)(StoreLock(m->store, handler, 0) + STORE_HEADER(m->store));
	if (d->response && ((***(int ****)d->response)[2] & 8) && h->onHeader)
		h->onHeader(m, id);
	if (d->type != -2 && h->onType)
		h->onType(m, id);
	if (d->length > 0 && h->onLength)
		h->onLength(m, id);
	if ((d->flags & 0x20) && h->onDone)
		h->onDone(m, id);
	STORE_UNLOCK(m->store, d->handler);
	STORE_UNLOCK(m->store, id);
}

int DownloadIsActive(DownloadManager *m, int id)
{
	Download *d = (Download *)(StoreDeref(m->store, id) + STORE_HEADER(m->store));

	switch (d->flags & 0xf) {
	case 2:
	case 3:
		return 1;
	}
	return 0;
}

int DownloadStop(DownloadManager *m, int id)
{
	Download *d;

	if (!DownloadIsActive(m, id))
		return -8;
	d = (Download *)(StoreLock(m->store, id, 0) + STORE_HEADER(m->store));
	if (d->response) {
		FUN_08a72288(d->response);
		DownloadSetState(m, d, 4);
	}
	STORE_UNLOCK(m->store, id);
	DownloadNotify(m);
	return 0;
}

int DownloadSetPath(DownloadManager *m, int id, int path)
{
	int r = 0;
	Download *d = (Download *)(StoreLock(m->store, id, 0) + STORE_HEADER(m->store));

	if (d->file == -1) {
		path = FUN_08aeea14(path);
		if (path) {
			if (d->path)
				RefRelease(d->path, -1);
		} else {
			if (d->file != -1) {
				FUN_08f8df90(d->file);
				d->file = -1;
			}
			r = -6;
			goto done;
		}
		d->path = path;
		if (d->response)
			r = DownloadOpenFile(m, d, d->received == 0);
	}
done:
	STORE_UNLOCK(m->store, id);
	return r;
}

int DownloadFlush(DownloadManager *m, int id, int max)
{
	int done = 0;
	Download *d = (Download *)(StoreLock(m->store, id, 0) + STORE_HEADER(m->store));

	if (d->response) {
		int n = FUN_08a7221c(d->response);
		int p;

		if (n > max)
			n = max;
		p = FUN_08a72240(d->response);
		if (d->file == -1)
			done = n;
		else {
			while (n > 0) {
				int k = FUN_08f8dff0(d->file, p, n);

				if (k <= 0)
					break;
				done += k;
				p += k;
				n -= k;
			}
		}
		FUN_08a72264(d->response);
		FUN_08a72178(d->response, done);
	}
	STORE_UNLOCK(m->store, id);
	return done;
}

void DownloadNotify(DownloadManager *m)
{
	if (m->notify)
		m->notify(m);
}
