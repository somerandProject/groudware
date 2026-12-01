// rea decompile_all
// name: Video::Capture::AndroidSession::stopCapture
// address: 0x8e8714
// body: available
// range: 0x8e8714-0x8e887b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Video::Capture::AndroidSession::stopCapture() */

uint __thiscall Video::Capture::AndroidSession::stopCapture(AndroidSession *this)

{
  uint uVar1;
  ulong uVar2;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 local_68;
  char *local_60;
  undefined4 local_58;
  undefined1 auStack_50 [16];
  char *local_40;
  undefined4 local_38;
  
  local_70 = 
  "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/Video/AndroidCapture.cpp";
  local_68 = 0x6a0000005d;
  cz::acrobits::libsoftphone::video::VideoCallConfig::getCameraId();
                    /* try { // try from 008e8750 to 008e8793 has its CatchHandler @ 008e8898 */
  uVar2 = FUN_013070a4(2);
  if ((uVar2 & 1) != 0) {
    local_40 = "Video";
    local_38 = 5;
    local_60 = "stop capture on camera %{}";
    local_58 = 0x1a;
    FUN_00652d10(auStack_50,&local_60,&local_80);
                    /* try { // try from 008e8794 to 008e87a7 has its CatchHandler @ 008e8888 */
    FUN_013070c4(&local_70,2,&local_40,auStack_50);
    FUN_0121c4d4(auStack_50);
  }
  FUN_0121c4d4(&local_80);
  uVar1 = cz::acrobits::libsoftphone::video::OutgoingVideoDriver::isRunning
                    ((OutgoingVideoDriver *)(this + 0xb8));
  if ((uVar1 & 1) == 0) {
    local_70 = 
    "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/Video/AndroidCapture.cpp";
    local_80 = "Driver not running";
    local_68 = 0x6e0000005d;
    local_78 = 0x12;
    uVar2 = FUN_013070a4(2);
    if ((uVar2 & 1) != 0) {
      local_40 = "Video";
      local_38 = 5;
      local_60 = "%{}";
      local_58 = 3;
      FUN_0064b160(auStack_50,&local_60,&local_80);
                    /* try { // try from 008e8848 to 008e885b has its CatchHandler @ 008e887c */
      FUN_013070c4(&local_70,2,&local_40,auStack_50);
      FUN_0121c4d4(auStack_50);
    }
  }
  else {
    this[0xe1] = (AndroidSession)0x0;
    this[0x1d0] = (AndroidSession)0x0;
    cz::acrobits::libsoftphone::video::OutgoingVideoDriver::stop
              ((OutgoingVideoDriver *)(this + 0xb8));
  }
  return uVar1 & 1;
}

