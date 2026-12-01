// rea decompile_all
// name: FUN_01152b60
// address: 0x1152b60
// body: available
// range: 0x1152b60-0x1152c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01152b60(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined *local_80;
  undefined4 local_78;
  undefined1 *local_70;
  undefined8 local_68;
  char *pcStack_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  undefined *local_40;
  undefined4 local_38;
  char *local_30;
  undefined4 local_28;
  
  local_50 = "Destination";
  local_68 = 0;
  pcStack_60 = "%{} [%{}]";
  local_48 = 0xb;
  local_70 = (undefined1 *)((long)&local_68 + 4);
  local_58 = 9;
                    /* try { // try from 01152bb4 to 01152bbb has its CatchHandler @ 01152c6c */
  FUN_0113be98(*(undefined8 *)(*(long *)(param_1 + 0x30) + 0x10),&local_70);
                    /* try { // try from 01152bc0 to 01152bd3 has its CatchHandler @ 01152c68 */
  uVar2 = FUN_01149b20(param_2,&local_50,&pcStack_60,param_1 + 0x110,&local_70);
  uVar1 = *(uint *)(param_1 + 0x1a0);
  if (uVar1 < 4) {
    local_80 = (&PTR_s_Stopped_013f5478)[(int)uVar1];
    local_78 = *(undefined4 *)(&DAT_002ceb60 + (long)(int)uVar1 * 4);
  }
  else {
    local_78 = 3;
    local_80 = &DAT_002873af;
  }
  local_38 = 3;
  local_28 = 5;
  local_30 = "State";
  local_40 = &DAT_0029b1fb;
                    /* try { // try from 01152c38 to 01152c47 has its CatchHandler @ 01152c64 */
  FUN_008bcf9c(uVar2,&local_30,&local_40,&local_80);
  FUN_0121c4d4(&local_70);
  return param_2;
}

