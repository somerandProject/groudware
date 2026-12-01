// rea decompile_all
// name: FUN_012ad76c
// address: 0x12ad76c
// body: available
// range: 0x12ad76c-0x12ad85b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012ad76c(undefined8 param_1,undefined8 param_2,code *param_3,ulong param_4,
                 undefined8 param_5,long param_6)

{
  long *plVar1;
  bool bVar2;
  undefined8 local_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  bool local_99;
  undefined1 auStack_98 [16];
  long alStack_88 [5];
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  
  FUN_012aa100(alStack_88,param_2);
  plVar1 = (long *)((long)alStack_88 + ((long)param_4 >> 1));
  if ((param_4 & 1) != 0) {
    param_3 = *(code **)(param_3 + *plVar1);
  }
                    /* try { // try from 012ad7b4 to 012ad7c7 has its CatchHandler @ 012ad88c */
  FUN_0121c350(auStack_98,param_5,0,0x7fffffff);
  local_b0 = 0;
  uStack_a8 = 0;
  local_a1 = 0;
  uStack_a0 = 0;
  local_99 = true;
  bVar2 = *(char *)(param_6 + 0x17) == '\0';
  if (bVar2) {
                    /* try { // try from 012ad7e8 to 012ad7f7 has its CatchHandler @ 012ad85c */
    FUN_0121c350(&local_b0,param_6 + 7U & 0xfffffffffffffff8,0,0x7fffffff);
  }
                    /* try { // try from 012ad7fc to 012ad80b has its CatchHandler @ 012ad864 */
  local_99 = !bVar2;
  (*param_3)(plVar1,auStack_98,&local_b0);
  if (local_99 == false) {
    FUN_0121c4d4(&local_b0);
    local_99 = true;
  }
  FUN_0121c4d4(auStack_98);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  return;
}

