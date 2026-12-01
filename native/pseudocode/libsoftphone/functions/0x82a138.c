// rea decompile_all
// name: FUN_0082a138
// address: 0x82a138
// body: available
// range: 0x82a138-0x82a257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0082a138(undefined8 *param_1,long param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 local_c0;
  long local_b8;
  undefined1 auStack_b0 [24];
  undefined8 *local_98;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [24];
  undefined **local_50;
  undefined8 local_48;
  undefined **local_40;
  undefined8 uStack_38;
  
  local_48 = 0;
  uVar1 = *param_3;
  local_50 = &PTR_FUN_013f7730;
  local_40 = &PTR_FUN_013f7730;
  uStack_38 = 0;
                    /* try { // try from 0082a174 to 0082a187 has its CatchHandler @ 0082a28c */
  FUN_0121c350(auStack_78,param_4,0,0x7fffffff);
                    /* try { // try from 0082a188 to 0082a193 has its CatchHandler @ 0082a27c */
  FUN_006eb940(auStack_b0,param_5);
                    /* try { // try from 0082a194 to 0082a1af has its CatchHandler @ 0082a25c */
  FUN_0082a748(&local_50,auStack_68,uVar1,auStack_78,auStack_b0);
  local_98 = &DAT_013a97e0;
  FUN_0126cb58(auStack_88);
  FUN_0121c4d4(auStack_78);
  uVar1 = *(undefined8 *)(param_2 + 0x30);
                    /* try { // try from 0082a1d4 to 0082a1e7 has its CatchHandler @ 0082a258 */
  FUN_00653204(&local_c0,uVar1,param_2,auStack_68);
  *param_1 = &DAT_013a97e0;
  param_1[1] = uVar1;
  param_1[3] = local_b8;
  if (local_b8 != 0) {
    *(int *)(local_b8 + 4) = *(int *)(local_b8 + 4) + 1;
  }
  param_1[2] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_c0);
  local_c0 = 0;
  FUN_0064f074(auStack_68,&local_c0,3);
  FUN_0126cb58(&local_40);
  FUN_0126cb58(&local_50);
  return;
}

