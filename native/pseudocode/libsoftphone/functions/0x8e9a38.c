// rea decompile_all
// name: VideoCodec::Android::H264::Info::Info
// address: 0x8e9a38
// body: available
// range: 0x8e9a38-0x8e9b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::H264::Info::Info(ali::string, ali::string) */

void __thiscall
VideoCodec::Android::H264::Info::Info(Info *this,undefined8 param_2,undefined8 param_3)

{
  undefined1 auStack_70 [16];
  undefined *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  local_38 = 0xd;
  local_40 = "H264/90000/hw";
  FUN_0121c414(auStack_70,&local_40);
  local_38 = 0x12;
  local_40 = "H.264 (MPEG-4 AVC)";
  local_50 = "H.264";
  local_48 = 5;
  local_60 = &DAT_0028a890;
  local_58 = 2;
                    /* try { // try from 008e9ab4 to 008e9ad3 has its CatchHandler @ 008e9b48 */
  FUN_008ea4a0(this,&local_40,&local_50,auStack_70,&local_60,90000);
  *(undefined ***)this = &PTR_LAB_013cbdc8;
  FUN_0121c4d4(auStack_70);
  *(undefined4 *)(this + 0x58) = 0;
  this[0x5c] = (Info)0x0;
  *(Info **)(this + 0x50) = this + 0x5c;
  *(undefined ***)this = &PTR_LAB_013cbd70;
  FUN_0121c688(this + 0x50,param_2);
  this[0x6c] = (Info)0x0;
  *(Info **)(this + 0x60) = this + 0x6c;
  *(undefined4 *)(this + 0x68) = 0;
  FUN_0121c688(this + 0x60,param_3);
  return;
}

