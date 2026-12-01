// rea decompile_all
// name: Video::Capture::AndroidSession::cameraStartPermissionCheck
// address: 0x8e8274
// body: available
// range: 0x8e8274-0x8e83d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Video::Capture::AndroidSession::cameraStartPermissionCheck() */

void __thiscall Video::Capture::AndroidSession::cameraStartPermissionCheck(AndroidSession *this)

{
  AndroidSession *pAVar1;
  undefined **local_140;
  AndroidSession *pAStack_138;
  code *local_130;
  undefined8 uStack_128;
  undefined4 local_120;
  undefined3 uStack_11c;
  long *local_118;
  undefined1 auStack_110 [40];
  undefined8 *local_e8;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  char *local_b8;
  undefined4 local_b0;
  undefined8 *local_50;
  undefined1 auStack_40 [16];
  
  if (*(int *)(this + 0xb0) == 0) {
    pAVar1 = this + 0x68;
    if ((*(char **)(pAVar1 + *(long *)(*(long *)pAVar1 + -0x18) + 0x18) != (char *)0x0) &&
       (**(char **)(pAVar1 + *(long *)(*(long *)pAVar1 + -0x18) + 0x18) == '\0')) {
      *(undefined4 *)(this + 0xb0) = 2;
      local_b8 = "android.permission.CAMERA";
      local_b0 = 0x19;
      FUN_0121c414(auStack_c8,&local_b8);
      local_120 = 0;
      uStack_11c = 0;
      local_130 = onPermissionResult;
      uStack_128 = 0;
      local_140 = &PTR_FUN_013cbce8;
                    /* try { // try from 008e8364 to 008e836f has its CatchHandler @ 008e83f8 */
      pAStack_138 = this;
      local_118 = (long *)&local_140;
      FUN_0073497c(auStack_110,&local_140);
                    /* try { // try from 008e8370 to 008e8383 has its CatchHandler @ 008e83d8 */
      FUN_008e84d8(pAVar1,auStack_c8,auStack_110);
      local_e8 = &DAT_013a97e0;
      FUN_0126cb58(auStack_d8);
      if (local_118 != (long *)0x0) {
                    /* try { // try from 008e83ac to 008e83b3 has its CatchHandler @ 008e83d4 */
        (**(code **)(*local_118 + 0x18))(local_118,&local_140);
        local_118 = (long *)0x0;
      }
      FUN_0121c4d4(auStack_c8);
    }
  }
  else if ((*(int *)(this + 0xb0) == 1) &&
          (this[0xe1] = (AndroidSession)0x1, this[0xe0] != (AndroidSession)0x0)) {
    cz::acrobits::libsoftphone::video::VideoCallConfig::VideoCallConfig
              ((VideoCallConfig *)&local_b8,(VideoCallConfig *)(this + 0x148));
                    /* try { // try from 008e82bc to 008e82c7 has its CatchHandler @ 008e8414 */
    cz::acrobits::libsoftphone::video::OutgoingVideoDriver::start
              ((OutgoingVideoDriver *)(this + 0xb8),&local_b8);
    local_50 = &DAT_013a97e0;
    FUN_0126cb58(auStack_40);
    this[0x1d0] = (AndroidSession)0x1;
  }
  return;
}

