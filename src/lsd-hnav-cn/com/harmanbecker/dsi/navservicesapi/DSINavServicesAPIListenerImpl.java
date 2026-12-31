/*
 * Decompiled with CFR 0.152.
 */
package com.harmanbecker.dsi.navservicesapi;
import com.harmanbecker.dsi.base.DSIListenerImpl;
import com.harmanbecker.dsi.base.DSIManager;
import com.harmanbecker.dsi.base.DSIStream;
import com.harmanbecker.dsi.navservicesapi.TunerDataImpl;
import java.io.IOException;
import java.util.Iterator;
import org.dsi.ifc.base.DSIFatalException;
import org.dsi.ifc.base.DSIListener;
import org.dsi.ifc.base.DSINonFatalException;
import org.dsi.ifc.navservicesapi.DSINavServicesAPIListener;
import org.dsi.ifc.navservicesapi.TunerData;
public class DSINavServicesAPIListenerImpl
extends DSIListenerImpl {
    public DSINavServicesAPIListenerImpl(DSIManager dSIManager) {
        super(dSIManager, (short)61, 0);
    }
    public DSINavServicesAPIListenerImpl(DSIManager dSIManager, int n) {
        super(dSIManager, (short)61, n);
    }
    public void addListener(DSIListener dSIListener) throws DSINonFatalException, ClassCastException {
        super.addListener(dSIListener);
    }
    public void updateLanguage(DSIStream dSIStream) throws IOException {
        String string;
        if (this.isDebugLevel()) {
            this.DBG("calling updateLanguage(...)");
        }
        String string2 = string = dSIStream.getElementString();
        int n = dSIStream.getElementInt();
        DSINavServicesAPIListener dSINavServicesAPIListener;
        Iterator iterator = this.listenerPersistence.keySet().iterator();
        while (iterator.hasNext()) {
            dSINavServicesAPIListener = (DSINavServicesAPIListener)iterator.next();
            try {
                if (!(null == dSINavServicesAPIListener || !this.isSetNotification(dSINavServicesAPIListener, dSIStream.getSubType()))) {
                    try {
                        this.t1 = this.getTimeMSec();
                        dSINavServicesAPIListener.updateLanguage(string2, n);
                        this.dt = this.getDelayMSec(this.t1);
                        this.DBG("process duration of callback method 'updateLanguage' : " + String.valueOf(this.dt) + " msec");
                        if (!(500L >= this.dt)) {
                            if (1000L < this.dt) {
                                this.ERR("error : callback method 'updateLanguage' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'updateLanguage' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (Throwable throwable) {
                        this.ERR("error in HMI listener implementation of updateLanguage!", throwable);
                    }
                }
            }
            catch (ClassCastException classCastException) {
                DSINavServicesAPIListener dSINavServicesAPIListener2 = dSINavServicesAPIListener;
                if (null != dSINavServicesAPIListener2) {
                    try {
                        this.t1 = this.getTimeMSec();
                        dSINavServicesAPIListener2.asyncException(8101, "class cast exception in installed listeners of DSINavServicesAPIListener!", 0);
                        this.dt = this.getDelayMSec(this.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(this.dt) + " ms");
                        if (!(500L >= this.dt)) {
                            if (1000L < this.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (Throwable throwable) {
                        this.ERR("error in HMI listener implementation of asyncException!", throwable);
                    }
                }
            }
        }
    }
    public void updateAvailableLanguages(final DSIStream dsiStream) throws IOException {
        if (this.isDebugLevel()) {
            this.DBG("calling updateAvailableLanguages(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final String[] array = new String[elementInt];
        if (null != array) {
            for (int i = 0; i < elementInt; ++i) {
                array[i] = dsiStream.getElementString();
            }
        }
        final String[] array2 = array;
        final int elementInt2 = dsiStream.getElementInt();
        DSINavServicesAPIListener dsiNavServicesAPIListener;
        Iterator iterator = this.listenerPersistence.keySet().iterator();
        while (iterator.hasNext()) {
            dsiNavServicesAPIListener = (DSINavServicesAPIListener)iterator.next();
            try {
                if (!(null == dsiNavServicesAPIListener || !this.isSetNotification(dsiNavServicesAPIListener, dsiStream.getSubType()))) {
                    try {
                        this.t1 = this.getTimeMSec();
                        dsiNavServicesAPIListener.updateAvailableLanguages(array2, elementInt2);
                        this.dt = this.getDelayMSec(this.t1);
                        this.DBG("process duration of callback method 'updateAvailableLanguages' : " + String.valueOf(this.dt) + " msec");
                        if (!(500L >= this.dt)) {
                            if (1000L < this.dt) {
                                this.ERR("error : callback method 'updateAvailableLanguages' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'updateAvailableLanguages' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (Throwable throwable) {
                        this.ERR("error in HMI listener implementation of updateAvailableLanguages!", throwable);
                    }
                }
            }
            catch (ClassCastException classCastException) {
                DSINavServicesAPIListener dsiNavServicesAPIListener2 = dsiNavServicesAPIListener;
                if (null != dsiNavServicesAPIListener2) {
                    try {
                        this.t1 = this.getTimeMSec();
                        dsiNavServicesAPIListener2.asyncException(8101, "class cast exception in installed listeners of DSINavServicesAPIListener!", 0);
                        this.dt = this.getDelayMSec(this.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(this.dt) + " ms");
                        if (!(500L >= this.dt)) {
                            if (1000L < this.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (Throwable throwable) {
                        this.ERR("error in HMI listener implementation of asyncException!", throwable);
                    }
                }
            }
        }
    }
    public void updateIconDirectory(DSIStream dSIStream) throws IOException {
        String string;
        if (this.isDebugLevel()) {
            this.DBG("calling updateIconDirectory(...)");
        }
        String string2 = string = dSIStream.getElementString();
        int n = dSIStream.getElementInt();
        DSINavServicesAPIListener dSINavServicesAPIListener;
        Iterator iterator = this.listenerPersistence.keySet().iterator();
        while (iterator.hasNext()) {
            dSINavServicesAPIListener = (DSINavServicesAPIListener)iterator.next();
            try {
                if (!(null == dSINavServicesAPIListener || !this.isSetNotification(dSINavServicesAPIListener, dSIStream.getSubType()))) {
                    try {
                        this.t1 = this.getTimeMSec();
                        dSINavServicesAPIListener.updateIconDirectory(string2, n);
                        this.dt = this.getDelayMSec(this.t1);
                        this.DBG("process duration of callback method 'updateIconDirectory' : " + String.valueOf(this.dt) + " msec");
                        if (!(500L >= this.dt)) {
                            if (1000L < this.dt) {
                                this.ERR("error : callback method 'updateIconDirectory' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'updateIconDirectory' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (Throwable throwable) {
                        this.ERR("error in HMI listener implementation of updateIconDirectory!", throwable);
                    }
                }
            }
            catch (ClassCastException classCastException) {
                DSINavServicesAPIListener dSINavServicesAPIListener2 = dSINavServicesAPIListener;
                if (null != dSINavServicesAPIListener2) {
                    try {
                        this.t1 = this.getTimeMSec();
                        dSINavServicesAPIListener2.asyncException(8101, "class cast exception in installed listeners of DSINavServicesAPIListener!", 0);
                        this.dt = this.getDelayMSec(this.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(this.dt) + " ms");
                        if (!(500L >= this.dt)) {
                            if (1000L < this.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (Throwable throwable) {
                        this.ERR("error in HMI listener implementation of asyncException!", throwable);
                    }
                }
            }
        }
    }
    public void updateReceivableStations(final DSIStream dsiStream) throws IOException {
        if (this.isDebugLevel()) {
            this.DBG("calling updateReceivableStations(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final TunerDataImpl[] array = new TunerDataImpl[elementInt];
        if (null != array) {
            for (int i = 0; i < elementInt; ++i) {
                array[i] = new TunerDataImpl();
                array[i].decodePayload(dsiStream);
            }
        }
        final TunerDataImpl[] array2 = array;
        final int elementInt2 = dsiStream.getElementInt();
        DSINavServicesAPIListener dsiNavServicesAPIListener;
        Iterator iterator = this.listenerPersistence.keySet().iterator();
        while (iterator.hasNext()) {
            dsiNavServicesAPIListener = (DSINavServicesAPIListener)iterator.next();
            try {
                if (!(null == dsiNavServicesAPIListener || !this.isSetNotification(dsiNavServicesAPIListener, dsiStream.getSubType()))) {
                    try {
                        this.t1 = this.getTimeMSec();
                        dsiNavServicesAPIListener.updateReceivableStations(array2, elementInt2);
                        this.dt = this.getDelayMSec(this.t1);
                        this.DBG("process duration of callback method 'updateReceivableStations' : " + String.valueOf(this.dt) + " msec");
                        if (!(500L >= this.dt)) {
                            if (1000L < this.dt) {
                                this.ERR("error : callback method 'updateReceivableStations' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'updateReceivableStations' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (Throwable throwable) {
                        this.ERR("error in HMI listener implementation of updateReceivableStations!", throwable);
                    }
                }
            }
            catch (ClassCastException classCastException) {
                DSINavServicesAPIListener dsiNavServicesAPIListener2 = dsiNavServicesAPIListener;
                if (null != dsiNavServicesAPIListener2) {
                    try {
                        this.t1 = this.getTimeMSec();
                        dsiNavServicesAPIListener2.asyncException(8101, "class cast exception in installed listeners of DSINavServicesAPIListener!", 0);
                        this.dt = this.getDelayMSec(this.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(this.dt) + " ms");
                        if (!(500L >= this.dt)) {
                            if (1000L < this.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (Throwable throwable) {
                        this.ERR("error in HMI listener implementation of asyncException!", throwable);
                    }
                }
            }
        }
    }
    public void updateNavigationState(DSIStream dSIStream) throws IOException {
        int n;
        if (this.isDebugLevel()) {
            this.DBG("calling updateNavigationState(...)");
        }
        int n2 = n = dSIStream.getElementInt();
        int n3 = dSIStream.getElementInt();
        DSINavServicesAPIListener dSINavServicesAPIListener;
        Iterator iterator = this.listenerPersistence.keySet().iterator();
        while (iterator.hasNext()) {
            dSINavServicesAPIListener = (DSINavServicesAPIListener)iterator.next();
            try {
                if (!(null == dSINavServicesAPIListener || !this.isSetNotification(dSINavServicesAPIListener, dSIStream.getSubType()))) {
                    try {
                        this.t1 = this.getTimeMSec();
                        dSINavServicesAPIListener.updateNavigationState(n2, n3);
                        this.dt = this.getDelayMSec(this.t1);
                        this.DBG("process duration of callback method 'updateNavigationState' : " + String.valueOf(this.dt) + " msec");
                        if (!(500L >= this.dt)) {
                            if (1000L < this.dt) {
                                this.ERR("error : callback method 'updateNavigationState' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'updateNavigationState' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (Throwable throwable) {
                        this.ERR("error in HMI listener implementation of updateNavigationState!", throwable);
                    }
                }
            }
            catch (ClassCastException classCastException) {
                DSINavServicesAPIListener dSINavServicesAPIListener2 = dSINavServicesAPIListener;
                if (null != dSINavServicesAPIListener2) {
                    try {
                        this.t1 = this.getTimeMSec();
                        dSINavServicesAPIListener2.asyncException(8101, "class cast exception in installed listeners of DSINavServicesAPIListener!", 0);
                        this.dt = this.getDelayMSec(this.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(this.dt) + " ms");
                        if (!(500L >= this.dt)) {
                            if (1000L < this.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (Throwable throwable) {
                        this.ERR("error in HMI listener implementation of asyncException!", throwable);
                    }
                }
            }
        }
    }
    public void phoneDialNumber(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling phoneDialNumber(...)");
        }
        final String elementString = dsiStream.getElementString();
        final String elementString2 = dsiStream.getElementString();
        DSINavServicesAPIListener dsiNavServicesAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiNavServicesAPIListener = (DSINavServicesAPIListener)super.listeners.get(i);
                if (null != dsiNavServicesAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiNavServicesAPIListener.phoneDialNumber(elementString, elementString2);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'phoneDialNumber' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'phoneDialNumber' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'phoneDialNumber' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of phoneDialNumber!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSINavServicesAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void sdsResult(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling sdsResult(...)");
        }
        final String elementString = dsiStream.getElementString();
        DSINavServicesAPIListener dsiNavServicesAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiNavServicesAPIListener = (DSINavServicesAPIListener)super.listeners.get(i);
                if (null != dsiNavServicesAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiNavServicesAPIListener.sdsResult(elementString);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'sdsResult' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'sdsResult' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'sdsResult' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of sdsResult!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSINavServicesAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void audioRequest(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling audioRequest(...)");
        }
        final boolean elementBoolean = dsiStream.getElementBoolean();
        DSINavServicesAPIListener dsiNavServicesAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiNavServicesAPIListener = (DSINavServicesAPIListener)super.listeners.get(i);
                if (null != dsiNavServicesAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiNavServicesAPIListener.audioRequest(elementBoolean);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'audioRequest' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'audioRequest' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'audioRequest' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of audioRequest!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSINavServicesAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void updateCreateExportFile(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling updateCreateExportFile(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final boolean elementBoolean = dsiStream.getElementBoolean();
        DSINavServicesAPIListener dsiNavServicesAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiNavServicesAPIListener = (DSINavServicesAPIListener)super.listeners.get(i);
                if (null != dsiNavServicesAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiNavServicesAPIListener.updateCreateExportFile(elementInt, elementBoolean);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'updateCreateExportFile' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'updateCreateExportFile' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'updateCreateExportFile' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of updateCreateExportFile!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSINavServicesAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void updateImportFile(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling updateImportFile(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        final boolean elementBoolean = dsiStream.getElementBoolean();
        DSINavServicesAPIListener dsiNavServicesAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiNavServicesAPIListener = (DSINavServicesAPIListener)super.listeners.get(i);
                if (null != dsiNavServicesAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiNavServicesAPIListener.updateImportFile(elementInt, elementBoolean);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'updateImportFile' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'updateImportFile' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'updateImportFile' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of updateImportFile!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSINavServicesAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void resetToFactorySettingsResult(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling resetToFactorySettingsResult(...)");
        }
        DSINavServicesAPIListener dsiNavServicesAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiNavServicesAPIListener = (DSINavServicesAPIListener)super.listeners.get(i);
                if (null != dsiNavServicesAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiNavServicesAPIListener.resetToFactorySettingsResult();
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'resetToFactorySettingsResult' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'resetToFactorySettingsResult' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'resetToFactorySettingsResult' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of resetToFactorySettingsResult!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSINavServicesAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void deleteCustomerDataResult(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling deleteCustomerDataResult(...)");
        }
        DSINavServicesAPIListener dsiNavServicesAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiNavServicesAPIListener = (DSINavServicesAPIListener)super.listeners.get(i);
                if (null != dsiNavServicesAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiNavServicesAPIListener.deleteCustomerDataResult();
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'deleteCustomerDataResult' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'deleteCustomerDataResult' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'deleteCustomerDataResult' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of deleteCustomerDataResult!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSINavServicesAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void sendSDSEvent(final DSIStream dsiStream) throws IOException, DSINonFatalException, DSIFatalException {
        if (this.isDebugLevel()) {
            this.DBG("calling sendSDSEvent(...)");
        }
        final int elementInt = dsiStream.getElementInt();
        DSINavServicesAPIListener dsiNavServicesAPIListener;
        for (int i = 0; i < super.listeners.size(); ++i) {
            try {
                dsiNavServicesAPIListener = (DSINavServicesAPIListener)super.listeners.get(i);
                if (null != dsiNavServicesAPIListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiNavServicesAPIListener.sendSDSEvent(elementInt);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'sendSDSEvent' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'sendSDSEvent' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'sendSDSEvent' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t) {
                        this.ERR("error in HMI listener implementation of sendSDSEvent!", t);
                    }
                }
            }
            catch (final ClassCastException ex) {
                final DSIListener dsiListener = (DSIListener)super.listeners.get(i);
                if (null != dsiListener) {
                    try {
                        super.t1 = this.getTimeMSec();
                        dsiListener.asyncException(8101, "class cast exception in installed listeners of DSINavServicesAPIListener!", 0);
                        super.dt = this.getDelayMSec(super.t1);
                        this.DBG("process duration of callback method 'asyncException' : " + String.valueOf(super.dt) + " msec");
                        if (500L < super.dt) {
                            if (1000L < super.dt) {
                                this.ERR("error : callback method 'asyncException(...)' needs more than 1 second!");
                            }
                            else {
                                this.WARNING("warning : callback method 'asyncException(...)' needs more than 500 msec!");
                            }
                        }
                    }
                    catch (final Throwable t2) {
                        this.ERR("error in HMI listener implementation of asyncException!", t2);
                    }
                }
            }
        }
    }
    public void processNotification(DSIStream dSIStream) throws IOException {
        if (null != dSIStream) {
            switch (dSIStream.getSubType()) {
                case 1: {
                    this.updateLanguage(dSIStream);
                    break;
                }
                case 2: {
                    this.updateAvailableLanguages(dSIStream);
                    break;
                }
                case 3: {
                    this.updateIconDirectory(dSIStream);
                    break;
                }
                case 4: {
                    this.updateReceivableStations(dSIStream);
                    break;
                }
                case 5: {
                    this.updateNavigationState(dSIStream);
                    break;
                }
                default: {
                    this.ERR(8000, "DSINavServicesAPI listener error : unhandled notification type " + String.valueOf(dSIStream.getSubType()));
                }
            }
        }
    }
    public void processResponse(DSIStream dSIStream) {
        if (null != dSIStream) {
            try {
                switch (dSIStream.getSubType()) {
                    case 2000: {
                        this.phoneDialNumber(dSIStream);
                        break;
                    }
                    case 2001: {
                        this.sdsResult(dSIStream);
                        break;
                    }
                    case 2002: {
                        this.audioRequest(dSIStream);
                        break;
                    }
                    case 2003: {
                        this.updateCreateExportFile(dSIStream);
                        break;
                    }
                    case 2004: {
                        this.updateImportFile(dSIStream);
                        break;
                    }
                    case 2005: {
                        this.resetToFactorySettingsResult(dSIStream);
                        break;
                    }
                    case 2006: {
                        this.deleteCustomerDataResult(dSIStream);
                        break;
                    }
                    case 2007: {
                        this.sendSDSEvent(dSIStream);
                        break;
                    }
                    default: {
                        this.ERR(8010, "DSINavServicesAPI listener error : unhandled response type " + String.valueOf(dSIStream.getSubType()));
                        break;
                    }
                }
            }
            catch (DSINonFatalException dSINonFatalException) {
                this.ERR(8011, dSINonFatalException.getMessage());
            }
            catch (DSIFatalException dSIFatalException) {
                this.ERR(8012, dSIFatalException.getMessage());
            }
            catch (IOException iOException) {
                this.ERR(8013, iOException.getMessage());
            }
        }
    }
    public boolean processStream(DSIStream dSIStream) throws IOException {
        if (this.componentType != dSIStream.getComponentType()) {
            return false;
        }
        if (this.instance != dSIStream.getInstanceNumber()) {
            return false;
        }
        return super.processStream(dSIStream);
    }
}
