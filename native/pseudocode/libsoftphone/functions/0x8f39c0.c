// rea decompile_all
// name: VideoCodec::Android::VP8::Info::Info
// address: 0x8f39c0
// body: available
// range: 0x8f39c0-0x8f3abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::VP8::Info::Info(ali::string, ali::string) */

void __thiscall
VideoCodec::Android::VP8::Info::Info(Info *this,undefined8 param_2,undefined8 param_3)

{
  undefined1 auStack_70 [16];
  undefined *local_60;
  undefined4 local_58;
  undefined *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  local_38 = 0xc;
  local_40 = "VP8/90000/hw";
  FUN_0121c414(auStack_70,&local_40);
  local_38 = 3;
  local_40 = "VP8";
  local_50 = &DAT_002b9a96;
  local_48 = 3;
  local_58 = 3;
  local_60 = &DAT_00298f4a;
                    /* try { // try from 008f3a2c to 008f3a4b has its CatchHandler @ 008f3ac0 */
  FUN_008ea4a0(this,&local_40,&local_50,auStack_70,&local_60,90000);
  *(undefined ***)this = &PTR_LAB_013cbdc8;
  FUN_0121c4d4(auStack_70);
  *(undefined4 *)(this + 0x58) = 0;
  this[0x5c] = (Info)0x0;
  *(Info **)(this + 0x50) = this + 0x5c;
  *(undefined ***)this = &PTR_LAB_013cc088;
  FUN_0121c688(this + 0x50,param_2);
  this[0x6c] = (Info)0x0;
  *(Info **)(this + 0x60) = this + 0x6c;
  *(undefined4 *)(this + 0x68) = 0;
  FUN_0121c688(this + 0x60,param_3);
  return;
}

