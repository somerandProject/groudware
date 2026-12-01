// rea decompile_all
// name: Video::Capture::AndroidSession::startCapture
// address: 0x8e7f4c
// body: available
// range: 0x8e7f4c-0x8e8083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Video::Capture::AndroidSession::startCapture(ali::string const&, Rtp::VideoDimensions, int, bool)
    */

undefined8
Video::Capture::AndroidSession::startCapture
          (AndroidSession *param_1,string *param_2,ulong param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *local_b8;
  undefined8 local_b0 [2];
  undefined1 auStack_a0 [16];
  undefined8 *local_90;
  undefined1 auStack_80 [16];
  undefined *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  undefined4 local_38;
  undefined4 uStack_34;
  
  local_b8 = 
  "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/Video/AndroidCapture.cpp";
  local_58 = 5;
  local_60 = "Video";
  local_70 = &DAT_002a7aed;
  local_b0[0] = 0x380000005d;
  local_68 = 0x24;
  uVar1 = (undefined4)(param_3 >> 0x20);
  uStack_34 = (undefined4)param_3;
  local_38 = uVar1;
  FUN_008e80bc(&local_b8,2,&local_60,&local_70,&uStack_34,&local_38,param_2);
  FUN_0067e170(param_1 + 0x160,param_4);
  cz::acrobits::libsoftphone::video::VideoCallConfig::setCameraId
            ((VideoCallConfig *)(param_1 + 0x148),param_2);
  FUN_008e8198(&local_b8,param_1 + 0x150);
                    /* try { // try from 008e8014 to 008e801b has its CatchHandler @ 008e8098 */
  FUN_0067e170(local_b0,param_3 & 0xffffffff);
  local_90 = &DAT_013a97e0;
  FUN_0126cb58(auStack_80);
  FUN_008e8198(&local_b8,param_1 + 0x150);
                    /* try { // try from 008e8044 to 008e804b has its CatchHandler @ 008e8084 */
  FUN_0067e170(auStack_a0,uVar1);
  local_90 = &DAT_013a97e0;
  FUN_0126cb58(auStack_80);
  cameraStartPermissionCheck(param_1);
  return 1;
}

