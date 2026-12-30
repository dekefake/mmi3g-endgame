SLOG=Ext.Benchmark=3
if [ -e /HBpersistence/hmi_trace ]; then
    SLOG="$SLOG,App.Media.Main=6,App.Media.DSI=6,App.Media.HMI=5,App.Media.Audio=5,App.Bluetooth.Main=4,App.Tone.Main=6,App.Tone.HMI=6,App.Tone.DSISound=6,App.Tone.DSIAudio=6"
fi
VMOPTIONS="$VMOPTIONS -DSLOG=$SLOG"
VMOPTIONS="$VMOPTIONS -Dmedia.config.bt=installed"
