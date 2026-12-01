// rea decompile_all
// name: FUN_01154930
// address: 0x1154930
// body: available
// range: 0x1154930-0x1154a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01154930(long *param_1,long param_2,long param_3)

{
  uint uVar1;
  long *plVar2;
  size_t __n;
  undefined8 uVar3;
  long lVar4;
  void *local_60;
  undefined4 local_58;
  int local_54;
  void *local_50;
  undefined8 local_48;
  
  plVar2 = operator_new(0x48);
  *plVar2 = (long)plVar2 + 0xc;
  plVar2[1] = 0;
  *(undefined4 *)(plVar2 + 2) = 0;
  *(undefined2 *)((long)plVar2 + 0x24) = 0;
  plVar2[6] = 0;
  plVar2[5] = (long)plVar2 + 0x34;
  plVar2[7] = (long)plVar2 + 0x44;
  plVar2[8] = 0;
  *(undefined8 *)((long)plVar2 + 0x1c) = 0;
  *(undefined8 *)((long)plVar2 + 0x14) = 0;
  *param_1 = (long)plVar2;
                    /* try { // try from 0115499c to 011549cf has its CatchHandler @ 01154a8c */
  FUN_0121cbc8(plVar2,param_3,0,0x7fffffff);
  lVar4 = *(long *)(param_3 + 0x10);
  uVar3 = *(undefined8 *)(param_3 + 0x1e);
  plVar2[3] = *(long *)(param_3 + 0x18);
  plVar2[2] = lVar4;
  *(undefined8 *)((long)plVar2 + 0x1e) = uVar3;
  FUN_0121cbc8(plVar2 + 5,param_3 + 0x28,0,0x7fffffff);
  local_50 = (void *)0x0;
  local_48 = 0;
                    /* try { // try from 011549d8 to 011549ef has its CatchHandler @ 01154a7c */
  uVar3 = FUN_011680cc(param_2 + 800,&local_50,1);
  FUN_008f20c8(&local_60,uVar3);
  uVar1 = local_48._4_4_;
  __n = (size_t)(int)local_48._4_4_;
  local_48 = (ulong)local_48._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_50,0,__n);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  local_50 = local_60;
  local_48 = CONCAT44(local_48._4_4_,local_58);
                    /* try { // try from 01154a2c to 01154a33 has its CatchHandler @ 01154a70 */
  FUN_0121cc9c(*param_1 + 0x38,&local_50);
  local_58 = 0;
  if (local_54 != 0) {
    memset(local_60,0,(long)local_54);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  return;
}

