# Groundwire 6.4.26 — decompiled source

Reverse-engineered build of **Acrobits Softphone / Groundwire**
(`cz.acrobits.softphone.aliengroundwire`), versionName `6.4.26`,
versionCode `2073157`.

| | |
|---|---|
| APK | `Groundwire_v6.4.26.apk` (61,177,178 bytes) |
| APK SHA-256 | `6e155e7c82c508025e139fe2d5d0ec487479887f4432eaa34973a23264e06717` |
| Package | `cz.acrobits.softphone.aliengroundwire` |
| Application class | `cz.acrobits.softphone.aliengroundwire.app.GroundwireApplication` |
| compileSdk / targetSdk | 34 / 34 |
| minSdk | 23 (Android 6.0) |
| DEX files | 4 (`classes.dex`, `classes2.dex`, `classes3.dex`, `classes4.dex`) |
| Classes | 24,906 top-level (12,478 in JADX's index) |
| Resources | 2,022 |
| Permissions | 44 requested (39 distinct `android.permission.*` + billing + C2DM + install-referrer + 1 custom) |
| Components | 121 (70 activities, 8 activity-aliases, 23 services, 15 receivers, 5 providers) |
| ABIs | `arm64-v8a`, `armeabi-v7a`, `x86`, `x86_64` |
| Signing | v1 (JAR) + v2 (APK Signature Scheme v2); no v3 / v3.1 |
| Signer cert SHA-256 | `3099613989d76e59b6aa9de522cd261e8f2ee792c73df734289e5e458afc0a6c` |

> This tree is **decompiled output**, not the vendor's original source. Java files under
> `src/` and `third_party/` come from JADX and contain reconstruction artifacts;
> `smali*/` is the authoritative DEX representation and should be treated as
> ground truth when the two disagree.

## Layout

```
src/              decompiled Java, app-owned packages only (cz.acrobits.*) — 1,863 files
third_party/      decompiled Java, bundled libraries — 10,763 files
resources/        decoded AndroidManifest.xml, res/, assets/, META-INF/, apktool.yml
smali/            DEX (classes.dex)      — authoritative disassembly
smali_classes2/   DEX (classes2.dex)
smali_classes3/   DEX (classes3.dex)
smali_classes4/   DEX (classes4.dex)
native/lib/arm64-v8a/     native libraries, representative ABI
native/abi-manifest/      per-ABI size + SHA-256 for every .so in the APK (26 libraries)
native/pseudocode/        Ghidra 12.2 decompiler output, per function
```

`src/` vs `third_party/` is split by package namespace: everything under `cz.acrobits.*`
is Acrobits' own code, everything else is a bundled third-party library.

### Package census

`third_party/` by namespace:

| package | files | what it is |
|---|---:|---|
| `com/` | 6,009 | Google/Play services, Firebase, AWS SDK, ktor, `com.biba.screenclient` (screen sharing), `com.xodee.client.video` (video SDK) |
| `androidx/` | 1,762 | AndroidX / Jetpack |
| `kotlin/` | 1,537 | Kotlin stdlib |
| `kotlinx/` | 612 | kotlinx.coroutines & friends |
| `org/` | 539 | Apache/Tomcat/Jetty, JUnit-style helpers |
| `j$/` | 254 | desugared `java.time` / `java.util` |
| `javax/` | 37 | javax.inject etc. |
| `android/` | 12 | `android.*` framework stubs |
| `a/` | 1 | obfuscated |

`src/cz/acrobits/` splits roughly into `softphone` (698 files, the product itself),
`libsoftphone` (351 files, the JNI bridge to `libsoftphone.so`), plus `browser`,
`camera`, `contact`, `telecom`, `chime`, `push`, `imageloader`, `qrcode`, `blf`, and
the rest of the platform-facing packages.

## Native code

Seven libraries per ABI. `native/abi-manifest/abi-sha256.tsv` records the exact
size and SHA-256 of all 26 of them; only the `arm64-v8a` copies are vendored here.

| library | arm64 size | origin |
|---|---:|---|
| `libsoftphone.so` | 20,056,280 | Acrobits' own engine — SIP/SRTP stack, codec, WebRTC AEC, opus |
| `libbarhopper_v3.so` | 3,805,328 | ML Kit barcode scanner |
| `libc++_shared.so` | 936,368 | LLVM C++ runtime |
| `libcrashlytics-common.so` | 774,488 | Firebase Crashlytics |
| `libcrashlytics-handler.so` | 158,648 | Crashlytics |
| `libcrashlytics.so` | 166,896 | Crashlytics |
| `libcrashlytics-trampoline.so` | 4,768 | Crashlytics trampoline |

`libsoftphone.so` links against `libandroid.so`, `liblog.so`, `libEGL.so`,
`libGLESv2.so`, `libz.so`, `libm.so`, `libdl.so`, `libc.so` — 303 imported
symbols, 2,564 exported definitions (mostly statically-linked C++ runtime,
opus, WebRTC fixed-point DSP and SRTP).

Hardening on `libsoftphone.so` (arm64): NX enabled, RELRO full/BIND_NOW,
stack protector present, FORTIFY_SOURCE present.

### JNI finding (the interesting one)

- 1,069 `native` method **declarations** across 203 classes, 149 of them in
  `cz.acrobits.*`.
- `libsoftphone.so` exports exactly **one** symbol besides its C++ API:
  `JNI_OnLoad` (plus `JNI_OnUnload`). It registers every method dynamically
  via `RegisterNatives`, so there are no `Java_cz_acrobits_*` mangled names to
  match against and no static `JNINativeMethod` table for a scanner to read.
  REA scanned 611,124 pointer slots across the image and found no static
  table; the registration tables are built at runtime.
- Consequence: the ~1,049 `cz.acrobits.libsoftphone.*` declarations stay
  **unresolved** by export-name matching. This is a property of the target,
  not a tooling gap.
- `libbarhopper_v3.so` is the opposite case: 8 standard `Java_*` exports.
- `libcrashlytics.so` and `libcrashlytics-handler.so` also export `JNI_OnLoad`
  and also register dynamically.

## Permissions requested

```
FOREGROUND_SERVICE, FOREGROUND_SERVICE_LOCATION, FOREGROUND_SERVICE_MICROPHONE,
FOREGROUND_SERVICE_PHONE_CALL, POST_NOTIFICATIONS, ACCESS_NOTIFICATION_POLICY,
ANSWER_PHONE_CALLS, RECEIVE_BOOT_COMPLETED, RECORD_AUDIO (x2),
REQUEST_IGNORE_BATTERY_OPTIMIZATIONS, SYSTEM_ALERT_WINDOW, MANAGE_ACCOUNTS,
AUTHENTICATE_ACCOUNTS, GET_ACCOUNTS, READ_SYNC_SETTINGS, WRITE_SYNC_SETTINGS,
USE_FULL_SCREEN_INTENT, VIBRATE, READ_CONTACTS, WRITE_CONTACTS,
ACCESS_COARSE_LOCATION, ACCESS_FINE_LOCATION, READ_PHONE_STATE, CALL_PHONE,
READ_EXTERNAL_STORAGE (maxSdk 32), WRITE_EXTERNAL_STORAGE (maxSdk 32),
BLUETOOTH_CONNECT, BLUETOOTH, BROADCAST_STICKY, MODIFY_AUDIO_SETTINGS, NFC,
ACCESS_NETWORK_STATE, INTERNET, WAKE_LOCK, CAMERA, CHANGE_NETWORK_STATE,
ACCESS_WIFI_STATE, SCHEDULE_EXACT_ALARM, MANAGE_OWN_CALLS,
com.android.vending.BILLING, com.google.android.c2dm.permission.RECEIVE,
com.google.android.finsky.permission.BIND_GET_INSTALL_REFERRER_SERVICE,
cz.acrobits.softphone.aliengroundwire.DYNAMIC_RECEIVER_NOT_EXPORTED_PERMISSION
```

Note `RECORD_AUDIO` and `READ/WRITE_EXTERNAL_STORAGE` are each declared twice
in the manifest.

### Exported components

Beyond the launcher, 15 components are exported, including
`cz.acrobits.softphone.telecom.ConnectionService` (Android Telecom),
`cz.acrobits.softphone.contact.AuthenticationService` / `SyncService`,
`cz.acrobits.softphone.call.CallRedirectionServiceImp`, and the
`IncomingGsmCallReceiver`. These are the surface a third-party app can reach.

## Reproducing this

```bash
# jadx 1.5.1 — Java sources
jadx -d jadx-out Groundwire_v6.4.26.apk

# apktool 2.7.0 — manifest, resources, smali
apktool d -f -o apktool-out Groundwire_v6.4.26.apk

# REA (Ghidra 12.2 provider) — native pseudocode, one .c per function
rea decompile-all native/libsoftphone.so \
  --output native-decompile/libsoftphone --provider ghidra --format json
```

REA needs Node 22 and, for the Ghidra provider, a 64-bit JDK 25+ on `PATH`
(`GHIDRA_INSTALL_DIR` pointing at a Ghidra 12.2 install). `libsoftphone.so`
takes long enough that the Ghidra startup deadline has to be raised
(`REA_GHIDRA_STARTUP_TIMEOUT_MS`); the default 330 s is not enough for a
20 MB library with a large auto-analysis surface.

The Java sources were produced by REA's `jadx-headless-mcp` 0.8.0 provider, which
reported 5 decompilation errors over 9,880 source units. `smali*/` covers the
same code without lossy reconstruction.

## Provenance

Decompiled with REA from the APK in this repository. No vendor source was used.
