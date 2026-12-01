// rea decompile_all
// name: FUN_007b9dec
// address: 0x7b9dec
// body: available
// range: 0x7b9dec-0x7b9f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007b9dec(undefined8 param_1,long *param_2,long param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  bool bVar1;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined8 local_c0;
  undefined7 uStack_b8;
  undefined1 local_b1;
  undefined7 uStack_b0;
  bool local_a9;
  undefined1 auStack_a8 [32];
  undefined **local_88;
  undefined8 uStack_80;
  undefined **local_78;
  undefined8 uStack_70;
  undefined **local_68;
  undefined8 uStack_60;
  undefined **local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  local_c0 = 0;
  uStack_b8 = 0;
  local_b1 = 0;
  uStack_b0 = 0;
  local_a9 = true;
  local_88 = &PTR_FUN_013f7730;
  uStack_80 = 0;
  local_78 = &PTR_FUN_013f7730;
  uStack_70 = 0;
  local_68 = &PTR_FUN_013f7730;
  uStack_60 = 0;
  local_58 = &PTR_FUN_013f7730;
  uStack_50 = 0;
  bVar1 = *(char *)(param_3 + 0x17) == '\0';
  if (bVar1) {
                    /* try { // try from 007b9e54 to 007b9e63 has its CatchHandler @ 007b9f58 */
    FUN_0121c350(&local_c0,param_3 + 7U & 0xfffffffffffffff8,0,0x7fffffff);
  }
                    /* try { // try from 007b9e68 to 007b9e7b has its CatchHandler @ 007b9fa4 */
  local_a9 = !bVar1;
  FUN_0121c350(auStack_d0,param_4,0,0x7fffffff);
                    /* try { // try from 007b9e7c to 007b9e8f has its CatchHandler @ 007b9f90 */
  FUN_0121c350(auStack_e0,param_5,0,0x7fffffff);
                    /* try { // try from 007b9e90 to 007b9ea3 has its CatchHandler @ 007b9f7c */
  FUN_0121c350(auStack_f0,param_6,0,0x7fffffff);
                    /* try { // try from 007b9ea4 to 007b9ebf has its CatchHandler @ 007b9f68 */
  FUN_007cab70(&local_88,auStack_a8,&local_c0,auStack_d0,auStack_e0,auStack_f0);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_d0);
  if (local_a9 == false) {
    FUN_0121c4d4(&local_c0);
    local_a9 = true;
  }
                    /* try { // try from 007b9efc to 007b9f07 has its CatchHandler @ 007b9f5c */
  FUN_0064f3cc((long)param_2 + *(long *)(*param_2 + -0x18),param_1,auStack_a8);
  local_48 = 0;
  FUN_0064f074(auStack_a8,&local_48,4);
  FUN_0126cb58(&local_58);
  FUN_0126cb58(&local_68);
  FUN_0126cb58(&local_78);
  FUN_0126cb58(&local_88);
  return;
}

