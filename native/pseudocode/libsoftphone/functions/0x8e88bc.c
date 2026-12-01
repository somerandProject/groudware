// rea decompile_all
// name: Video::Capture::AndroidSession::switchCamera
// address: 0x8e88bc
// body: available
// range: 0x8e88bc-0x8e8a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Video::Capture::AndroidSession::switchCamera(ali::string const&) */

undefined8 __thiscall
Video::Capture::AndroidSession::switchCamera(AndroidSession *this,string *param_1)

{
  char *__s1;
  undefined4 *__s2;
  int iVar1;
  ulong uVar2;
  undefined1 auStack_f8 [16];
  char *local_e8;
  undefined8 local_e0;
  char *local_d8;
  undefined4 local_d0;
  undefined1 auStack_c8 [16];
  char *local_b8;
  int local_b0;
  undefined8 *local_50;
  undefined1 auStack_40 [16];
  
  cz::acrobits::libsoftphone::video::VideoCallConfig::getCameraId();
  __s1 = "";
  if (local_b8 != (char *)0x0) {
    __s1 = local_b8;
  }
  __s2 = &DAT_002bc31a;
  if (*(undefined4 **)param_1 != (undefined4 *)0x0) {
    __s2 = *(undefined4 **)param_1;
  }
  if (local_b0 == *(int *)(param_1 + 8)) {
    if (local_b0 == 0) {
      FUN_0121c4d4(&local_b8);
      return 1;
    }
    iVar1 = memcmp(__s1,__s2,(long)local_b0);
    FUN_0121c4d4(&local_b8);
    if (iVar1 == 0) {
      return 1;
    }
  }
  else {
    FUN_0121c4d4(&local_b8);
  }
  local_e0 = 0x930000005d;
  local_e8 = 
  "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/Video/AndroidCapture.cpp";
  cz::acrobits::libsoftphone::video::VideoCallConfig::getCameraId();
                    /* try { // try from 008e8960 to 008e89a7 has its CatchHandler @ 008e8a80 */
  uVar2 = FUN_013070a4(2);
  if ((uVar2 & 1) != 0) {
    local_b8 = "Video";
    local_b0 = 5;
    local_d8 = "switch camera %{} to %{}";
    local_d0 = 0x18;
    FUN_0064e380(auStack_c8,&local_d8,auStack_f8,param_1);
                    /* try { // try from 008e89a8 to 008e89bb has its CatchHandler @ 008e8a70 */
    FUN_013070c4(&local_e8,2,&local_b8,auStack_c8);
    FUN_0121c4d4(auStack_c8);
  }
  FUN_0121c4d4(auStack_f8);
  cz::acrobits::libsoftphone::video::VideoCallConfig::setCameraId
            ((VideoCallConfig *)(this + 0x148),param_1);
  if ((this[0xe0] != (AndroidSession)0x0) && (this[0xe1] != (AndroidSession)0x0)) {
    cz::acrobits::libsoftphone::video::VideoCallConfig::VideoCallConfig
              ((VideoCallConfig *)&local_b8,(VideoCallConfig *)(this + 0x148));
                    /* try { // try from 008e89fc to 008e8a07 has its CatchHandler @ 008e8a4c */
    cz::acrobits::libsoftphone::video::OutgoingVideoDriver::start
              ((OutgoingVideoDriver *)(this + 0xb8),&local_b8);
    local_50 = &DAT_013a97e0;
    FUN_0126cb58(auStack_40);
    this[0x1d0] = (AndroidSession)0x1;
  }
  return 1;
}

