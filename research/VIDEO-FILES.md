# Video files

MP4 videos from SD card on the 3G High, built the way the 3G+ (K0942) does it. USB and discs go through the same code
but were not tried. The Basic has no DSP that decodes video.

## Formats

| | |
|---|---|
| File | `.mp4`, `.m4v` |
| Picture | H.264 Baseline (profile 66, or `constraint_set0_flag`), 8-bit 4:2:0, up to 720x576 |
| Level | io-media refuses a level above 3.9. Level 3 is the safe choice: 720x480 at 30 fps, 720x576 at 25 fps |
| Sound | AAC-LC, 44.1 or 48 kHz stereo tested |

Main, Extended and High profile H.264 are refused by the decoder (`h264dec_configure.cc`, 0x80000018). A picture that is
too large or refused falls back to the sound alone. `mme.conf` also lists avi, divx, wmv, asf, mpg and mov as the 3G+
does; io-media has parsers and decoders for them, but none was tried.

    ffmpeg -i IN -vf "scale=720:480:force_original_aspect_ratio=decrease:force_divisible_by=16" \
      -c:v libx264 -profile:v baseline -level 3 -pix_fmt yuv420p -g 30 -maxrate 3M -bufsize 3M \
      -c:a aac -ar 48000 -ac 2 -movflags +faststart OUT.mp4

Seeking and scanning go to keyframes, so keep `-g` near one second.

## How the 3G+ does it

- `etc/mme.conf` gives the video extensions `ftype="video"`. The 3G High has the same lines commented out.
- The HMI shows video files, goes full screen and hides the picture above the speed limit. The 3G High's HMI has all of
  this already.
- `io-media-nvidia`'s `trackplayer` opens a file with video through `CFileVideo` (vtable 0x828be84 in K0942): one
  demuxer, a video and an audio decoder on one AV sync clock. The 3G High's `trackplayer` has only the audio player; its
  demuxers and DSP decoders are the same.
- Track prepare takes a global `"internal_video"` lock. When it is taken the file plays as audio, and when configuring
  the video fails the file is tried again as audio.
- Seek: stop the clock and the demuxer, flush both decoders, seek the demuxer, start the clock with 31500 ticks of
  preroll, start the demuxer. A speed change does the same without preroll; the demuxer then sends keyframes only.
- The end of the file is reported once both decoders have drained.

## What this repo changes

- `src/config`: `mme.conf` with the 3G+'s video extensions.
- `nv_file_av.cc`: `CFileAv`, the counterpart of `CFileVideo`. `nvaudio_track_prepare.cc` picks it for every format with
  video; raw `.264` (Android Auto) keeps the player in `nv_file_video.cc`. Both share one lock.
- `nedl_ctor.cc`: the display worker starts with its default 720x480 mode as source and destination rectangle. Stock
  leaves both unset until the first "set video mode" command. For a file the HMI switches the capture to the DSP before
  that command: the worker drew nothing into its first three buffers, `libned` never flipped to them, and the worker
  waited for a buffer forever with the command still queued.
- `nv_es_read_video.cc`: the MP4 demuxer repeats the SPS and PPS on every keyframe. Stock and the 3G+ send them once per
  file and rely on the DSP decoder keeping them across a flush.
- A film gives way to Android Auto, which the 3G+ does not have: both would draw into the one video port. While the raw
  `.264` player is open, `CFileAv` flushes and drops its video and the sound goes on; a file without sound waits. The
  picture returns at the first keyframe after Android Auto closes, with the film's display mode set again. A file opened
  in the meantime plays as sound only to its end, as on the 3G+ when the video is in use.

Not taken over from the 3G+: the zoom modes, the queued next file, the MPEG-2 reconfigure on a speed change, the AVI
branches of `CFileVideo`'s configure and the `format{}` section of `iom.cfg`.

## Tests

Emulator (2026-12-28), clips with a seconds counter and a tone per file:

- 720x480 at 30 fps and 720x576 at 25 fps with AAC: full screen, counter and tone in step to the end, next file starts.
- 1280x720: sound only. Audio-only `.mp4`: plays as before. 640x360 without sound: plays.
- Next and previous track, pause and resume.
- Seek forward to 30 s and back to 5 s: picture and sound go on from there.
- Android Auto starting over a film: its picture alone, the film's sound goes on, the picture returns in step. The same
  over a file without sound and across a change of file. Android Auto with no film playing.
- Fast-forward: keyframes only and no sound, but not the pace (below). Rewind and the return to normal speed: not
  checked.

The emulator's DSP model differs from the unit in ways that matter here:

- It counts every H.264 picture as one frame period instead of using its time, so a scan runs through the keyframes at
  once and reaches the end of the file.
- It stretches the picture to the whole field. The DSP writes it 1:1 to the top left (`NvDspCodecs.md`), which is what
  io-media crops, so a clip smaller than 720x480 looks cut off in the emulator.
- Stopping a clock while the end-of-stream command is pending never answers the command. Choosing another file in the
  last seconds of a track then hangs io-media in the emulator, and so does closing Android Auto (also with the
  io-media of `main` before this change). Killing `aad` (`slay -f -s KILL aad`) ends a session without the hang.
- Its H.264 reset forgets the SPS and PPS. Whether the DSP does is not known.

Not tried on a car, nor were the speed limit that hides the picture, USB, discs and formats other than MP4.
