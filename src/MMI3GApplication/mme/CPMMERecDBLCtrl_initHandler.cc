/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN9CMediaRowC1Ev=0x08f5b518 _ZN9CMediaRowD1Ev=0x08f5b550 _ZN12CHBVariant64C1Ev=0x08328cc4 _ZN12CHBVariant64D1Ev=0x08305d40 _ZN14SDmsClientViewD1Ev=0x087d1970 _ZN14SDmsClientViewC1Eyiiii9CHBStringS0_S0_S0_S0_S0_S0_S0_S0_S0_S0_i=0x087d1f44 */
#include "CPMMEBaseDBLCtrl.h"

extern const CHBTraceInfo traceInitDBLCtrlHandler __asm__("d_09cf9530");
extern const char sEmpty[] __asm__("s_09602290");
extern const char sqlGetClientDelViewInitCount[] __asm__("s_09602294");
extern const char sqlGetClientViewEntriesDelWindowReplace[] __asm__("s_096022b0");
extern const char sDblViewTemp[] __asm__("s_096022d8");
extern const char sqlCreatePlaylistsTable[] __asm__("s_096022e8");
extern const char sqlCountPlaylistsDelView[] __asm__("s_09602300");
extern const char sqlSelectPlaylistsDelViewWindow[] __asm__("s_09602318");
extern const char sqlPrevNextPlaylistsViewWindowReplace[] __asm__("s_09602338");
extern const char sqlSelectFirstPlaylistFidReplace[] __asm__("s_09602360");
extern const char sqlGetFolderPathInfoPlaylists[] __asm__("s_09602380");
extern const char sAvailablePlaylistsView[] __asm__("s_0960239c");
extern const char sqlCreateArtistsTable[] __asm__("s_096023c0");
extern const char sqlCountArtistsDelView[] __asm__("s_096023d4");
extern const char sqlSelectArtistsDelViewWindow[] __asm__("s_096023ec");
extern const char sqlPrevNextArtistsViewWindowReplace[] __asm__("s_0960240c");
extern const char sqlSelectFirstArtistFidReplace[] __asm__("s_09602430");
extern const char sqlGetFolderPathInfoArtists[] __asm__("s_09602450");
extern const char sAvailableArtistsView[] __asm__("s_0960246c");
extern const char parameterUnknownArtist[] __asm__("s_0960248c");
extern const char sqlCreateAlbumsTable[] __asm__("s_096024ac");
extern const char sqlCountAlbumsDelView[] __asm__("s_096024c0");
extern const char sqlSelectAlbumsDelViewWindow[] __asm__("s_096024d4");
extern const char sqlPrevNextAlbumsViewWindowReplace[] __asm__("s_096024f0");
extern const char sqlSelectFirstAlbumFidReplace[] __asm__("s_09602514");
extern const char sqlGetFolderPathInfoAlbums[] __asm__("s_09602534");
extern const char sAvailableAlbumsView[] __asm__("s_09602550");
extern const char parameterUnknownAlbum[] __asm__("s_09602570");
extern const char sqlCreateSongsTable[] __asm__("s_0960258c");
extern const char sqlCountSongsDelView[] __asm__("s_096025a0");
extern const char sqlSelectSongsDelViewWindow[] __asm__("s_096025b4");
extern const char sqlSelectFirstSongsFidReplace[] __asm__("s_096025d0");
extern const char sqlGetFolderPathInfoGeneral[] __asm__("s_096025f0");
extern const char sAvailableSongsView[] __asm__("s_0960260c");
extern const char sqlCreateGenresTable[] __asm__("s_0960262c");
extern const char sqlCountGenresDelView[] __asm__("s_09602640");
extern const char sqlSelectGenresDelViewWindow[] __asm__("s_09602654");
extern const char sqlPrevNextGenresViewWindowReplace[] __asm__("s_09602670");
extern const char sqlSelectFirstGenreFidReplace[] __asm__("s_09602694");
extern const char sqlGetFolderPathInfoGenres[] __asm__("s_096026b4");
extern const char sAvailableGenresView[] __asm__("s_096026d0");
extern const char parameterUnknownGenre[] __asm__("s_096026f0");
extern const char sqlCreateComposersTable[] __asm__("s_0960270c");
extern const char sqlCountComposersDelView[] __asm__("s_09602724");
extern const char sqlSelectComposersDelViewWindow[] __asm__("s_0960273c");
extern const char sqlPrevNextComposersViewWindowReplace[] __asm__("s_0960275c");
extern const char sqlSelectFirstComposerFidReplace[] __asm__("s_09602784");
extern const char sqlGetFolderPathInfoComposers[] __asm__("s_096027a4");
extern const char sAvailableComposersView[] __asm__("s_096027c0");
extern const char parameterUnknownComposer[] __asm__("s_096027e4");
extern const char sqlCreateMoviesTable[] __asm__("s_09602804");
extern const char sqlCountMoviesDelView[] __asm__("s_09602818");
extern const char sqlSelectMoviesDelViewWindow[] __asm__("s_0960282c");
extern const char sqlSelectFirstMoviesFidReplace[] __asm__("s_09602848");
extern const char sAvailableMoviesView[] __asm__("s_09602868");
extern const char sqlCreatePicturesTable[] __asm__("s_09602888");
extern const char sqlCountPicturesDelView[] __asm__("s_096028a0");
extern const char sqlSelectPicturesDelViewWindow[] __asm__("s_096028b8");
extern const char sqlSelectFirstPicturesFidReplace[] __asm__("s_096028d8");
extern const char sAvailablePicturesView[] __asm__("s_096028f8");
extern const char sqlCreateVoicememosTable[] __asm__("s_09602918");
extern const char sqlCountVoicememosDelView[] __asm__("s_09602930");
extern const char sqlSelectVoicememosDelViewWindow[] __asm__("s_09602948");
extern const char sqlSelectFirstVoicememosFidReplace[] __asm__("s_09602968");
extern const char sAvailableVoicememosView[] __asm__("s_0960298c");
extern const char sqlCountArtistAlbumsDelView[] __asm__("s_096029b0");
extern const char sqlSelectArtistAlbumsDelViewWindow[] __asm__("s_096029cc");
extern const char sqlCountArtistAlbumTracksDelView[] __asm__("s_096029f0");
extern const char sqlSelectArtistAlbumTracksDelViewWindow[] __asm__("s_09602a10");
extern const char sqlCountAlbumTracksDelView[] __asm__("s_09602a38");
extern const char sqlSelectAlbumTracksDelViewWindow[] __asm__("s_09602a54");
extern const char sqlCountGenreArtistsDelView[] __asm__("s_09602a78");
extern const char sqlSelectGenreArtistsDelViewWindow[] __asm__("s_09602a94");
extern const char sqlCountGenreArtistAlbumsDelView[] __asm__("s_09602ab8");
extern const char sqlSelectGenreArtistAlbumsDelViewWindow[] __asm__("s_09602ad8");
extern const char sqlCountGenreArtistAlbumTracksDelView[] __asm__("s_09602b00");
extern const char sqlSelectGenreArtistAlbumTracksDelViewWindow[] __asm__("s_09602b24");
extern const char sqlCountComposerAlbumsDelView[] __asm__("s_09602b50");
extern const char sqlSelectComposerAlbumsDelViewWindow[] __asm__("s_09602b6c");
extern const char sqlCountComposerAlbumTracksDelView[] __asm__("s_09602b90");
extern const char sqlSelectComposerAlbumTracksDelViewWindow[] __asm__("s_09602bb4");
extern const char sqlCountPictureTimestampsDelView[] __asm__("s_09602be0");
extern const char sqlSelectPictureTimestampsDelViewWindow[] __asm__("s_09602c00");
extern const char sqlCountPlaylistTracksDelView[] __asm__("s_09602c28");
extern const char sqlSelectPlaylistTracksDelViewWindow[] __asm__("s_09602c44");

class CPMMERecDBLCtrl : public CPMMEBaseDBLCtrl {
public:
    void initDBLCtrlHandler() __asm__("FUN_087a16f8");
};

void CPMMERecDBLCtrl::initDBLCtrlHandler()
{
    CHBTrace trace(&traceInitDBLCtrlHandler);
    CMediaRow row;
    CHBVariant64 value;
    m_views.clear();
    m_views.append(SDmsClientView(1, 1, 1, -1, 0, sEmpty, sEmpty, sEmpty, sqlGetClientDelViewInitCount,
                                  sqlGetClientViewEntriesDelWindowReplace, sEmpty, sEmpty, sEmpty, sDblViewTemp, sEmpty,
                                  sEmpty, 1));
    m_views.append(SDmsClientView(2, 20, 2, -2, 0, sEmpty, sEmpty, sqlCreatePlaylistsTable, sqlCountPlaylistsDelView,
                                  sqlSelectPlaylistsDelViewWindow, sqlPrevNextPlaylistsViewWindowReplace,
                                  sqlSelectFirstPlaylistFidReplace, sqlGetFolderPathInfoPlaylists,
                                  sAvailablePlaylistsView, sEmpty, sEmpty, 0));
    m_views.append(SDmsClientView(3, 11, 3, 0, 0, sEmpty, sEmpty, sqlCreateArtistsTable, sqlCountArtistsDelView,
                                  sqlSelectArtistsDelViewWindow, sqlPrevNextArtistsViewWindowReplace,
                                  sqlSelectFirstArtistFidReplace, sqlGetFolderPathInfoArtists, sAvailableArtistsView,
                                  parameterUnknownArtist, sEmpty, 0));
    m_views.append(SDmsClientView(4, 13, 4, 0, 0, sEmpty, sEmpty, sqlCreateAlbumsTable, sqlCountAlbumsDelView,
                                  sqlSelectAlbumsDelViewWindow, sqlPrevNextAlbumsViewWindowReplace,
                                  sqlSelectFirstAlbumFidReplace, sqlGetFolderPathInfoAlbums, sAvailableAlbumsView,
                                  parameterUnknownAlbum, sEmpty, 0));
    m_views.append(SDmsClientView(5, -1, 5, 0, 0, sEmpty, sEmpty, sqlCreateSongsTable, sqlCountSongsDelView,
                                  sqlSelectSongsDelViewWindow, sEmpty, sqlSelectFirstSongsFidReplace,
                                  sqlGetFolderPathInfoGeneral, sAvailableSongsView, sEmpty, sEmpty, 0));
    m_views.append(SDmsClientView(6, 14, 6, 0, 0, sEmpty, sEmpty, sqlCreateGenresTable, sqlCountGenresDelView,
                                  sqlSelectGenresDelViewWindow, sqlPrevNextGenresViewWindowReplace,
                                  sqlSelectFirstGenreFidReplace, sqlGetFolderPathInfoGenres, sAvailableGenresView,
                                  parameterUnknownGenre, sEmpty, 0));
    m_views.append(SDmsClientView(7, 17, 7, -2, 0, sEmpty, sEmpty, sqlCreateComposersTable, sqlCountComposersDelView,
                                  sqlSelectComposersDelViewWindow, sqlPrevNextComposersViewWindowReplace,
                                  sqlSelectFirstComposerFidReplace, sqlGetFolderPathInfoComposers,
                                  sAvailableComposersView, parameterUnknownComposer, sEmpty, 0));
    m_views.append(SDmsClientView(8, -1, 8, -2, 0, sEmpty, sEmpty, sqlCreateMoviesTable, sqlCountMoviesDelView,
                                  sqlSelectMoviesDelViewWindow, sEmpty, sqlSelectFirstMoviesFidReplace,
                                  sqlGetFolderPathInfoGeneral, sAvailableMoviesView, sEmpty, sEmpty, 0));
    m_views.append(SDmsClientView(9, 19, 9, -2, 0, sEmpty, sEmpty, sqlCreatePicturesTable, sqlCountPicturesDelView,
                                  sqlSelectPicturesDelViewWindow, sEmpty, sqlSelectFirstPicturesFidReplace,
                                  sqlGetFolderPathInfoGeneral, sAvailablePicturesView, sEmpty, sEmpty, 0));
    m_views.append(SDmsClientView(10, -1, 10, -2, 0, sEmpty, sEmpty, sqlCreateVoicememosTable,
                                  sqlCountVoicememosDelView, sqlSelectVoicememosDelViewWindow, sEmpty,
                                  sqlSelectFirstVoicememosFidReplace, sqlGetFolderPathInfoGeneral,
                                  sAvailableVoicememosView, sEmpty, sEmpty, 0));
    m_views.append(SDmsClientView(11, 12, 3, 1, 1, sEmpty, sEmpty, sEmpty, sqlCountArtistAlbumsDelView,
                                  sqlSelectArtistAlbumsDelViewWindow, sEmpty, sEmpty, sEmpty, sEmpty,
                                  parameterUnknownAlbum, sEmpty, 0));
    m_views.append(SDmsClientView(12, -1, 3, 2, 2, sEmpty, sEmpty, sEmpty, sqlCountArtistAlbumTracksDelView,
                                  sqlSelectArtistAlbumTracksDelViewWindow, sEmpty, sEmpty, sEmpty, sEmpty, sEmpty,
                                  sEmpty, 0));
    m_views.append(SDmsClientView(13, -1, 4, 1, 1, sEmpty, sEmpty, sEmpty, sqlCountAlbumTracksDelView,
                                  sqlSelectAlbumTracksDelViewWindow, sEmpty, sEmpty, sEmpty, sEmpty, sEmpty, sEmpty,
                                  0));
    m_views.append(SDmsClientView(14, 15, 6, 1, 1, sEmpty, sEmpty, sEmpty, sqlCountGenreArtistsDelView,
                                  sqlSelectGenreArtistsDelViewWindow, sEmpty, sEmpty, sEmpty, sEmpty,
                                  parameterUnknownArtist, sEmpty, 0));
    m_views.append(SDmsClientView(15, 16, 6, 2, 2, sEmpty, sEmpty, sEmpty, sqlCountGenreArtistAlbumsDelView,
                                  sqlSelectGenreArtistAlbumsDelViewWindow, sEmpty, sEmpty, sEmpty, sEmpty,
                                  parameterUnknownAlbum, sEmpty, 0));
    m_views.append(SDmsClientView(16, -1, 6, 3, 3, sEmpty, sEmpty, sEmpty, sqlCountGenreArtistAlbumTracksDelView,
                                  sqlSelectGenreArtistAlbumTracksDelViewWindow, sEmpty, sEmpty, sEmpty, sEmpty, sEmpty,
                                  sEmpty, 0));
    m_views.append(SDmsClientView(17, 18, 7, 1, 1, sEmpty, sEmpty, sEmpty, sqlCountComposerAlbumsDelView,
                                  sqlSelectComposerAlbumsDelViewWindow, sEmpty, sEmpty, sEmpty, sEmpty,
                                  parameterUnknownAlbum, sEmpty, 0));
    m_views.append(SDmsClientView(18, -1, 7, 2, 2, sEmpty, sEmpty, sEmpty, sqlCountComposerAlbumTracksDelView,
                                  sqlSelectComposerAlbumTracksDelViewWindow, sEmpty, sEmpty, sEmpty, sEmpty, sEmpty,
                                  sEmpty, 0));
    m_views.append(SDmsClientView(19, -1, 9, 1, 1, sEmpty, sEmpty, sEmpty, sqlCountPictureTimestampsDelView,
                                  sqlSelectPictureTimestampsDelViewWindow, sEmpty, sEmpty, sEmpty, sEmpty, sEmpty,
                                  sEmpty, 0));
    m_views.append(SDmsClientView(20, -1, 2, 1, 1, sEmpty, sEmpty, sEmpty, sqlCountPlaylistTracksDelView,
                                  sqlSelectPlaylistTracksDelViewWindow, sEmpty, sEmpty, sEmpty, sEmpty, sEmpty, sEmpty,
                                  0));
}
