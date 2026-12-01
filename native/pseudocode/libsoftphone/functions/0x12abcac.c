// rea decompile_all
// name: FUN_012abcac
// address: 0x12abcac
// body: available
// range: 0x12abcac-0x12abdd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012abcac(undefined8 *param_1,undefined8 param_2,code *param_3,ulong param_4,long *param_5)

{
  long *plVar1;
  undefined8 uVar2;
  undefined **local_118 [5];
  undefined **local_f0;
  undefined8 uStack_e8;
  undefined **local_e0;
  long local_d8;
  long alStack_d0 [5];
  undefined8 *local_a8;
  undefined1 auStack_98 [16];
  long local_88 [2];
  undefined1 auStack_78 [24];
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  
  FUN_012aa100(alStack_d0,param_2);
  plVar1 = (long *)((long)alStack_d0 + ((long)param_4 >> 1));
  if ((param_4 & 1) != 0) {
    param_3 = *(code **)(param_3 + *plVar1);
  }
  uStack_e8 = *(undefined8 *)((long)param_5 + *(long *)(*param_5 + -0x18) + 8);
  local_d8 = *(long *)((long)param_5 + *(long *)(*param_5 + -0x18) + 0x18);
  local_f0 = (undefined **)&DAT_013a97e0;
  if (local_d8 != 0) {
    *(int *)(local_d8 + 4) = *(int *)(local_d8 + 4) + 1;
  }
  local_e0 = &PTR_FUN_013a97c0;
                    /* try { // try from 012abd34 to 012abd47 has its CatchHandler @ 012abdec */
  FUN_012a0f98(local_118,&PTR_PTR_013a9fd0,param_5);
  local_118[0] = &PTR_LAB_013a9f90;
  local_f0 = &PTR_LAB_013a9fb8;
                    /* try { // try from 012abd5c to 012abd73 has its CatchHandler @ 012abde8 */
  (*param_3)(local_88,plVar1,local_118);
  local_f0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_e0);
  local_a8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_98);
                    /* try { // try from 012abda0 to 012abda3 has its CatchHandler @ 012abdd4 */
  uVar2 = FUN_00652e7c(auStack_78 + *(long *)(local_88[0] + -0x18));
  *param_1 = uVar2;
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  return;
}

