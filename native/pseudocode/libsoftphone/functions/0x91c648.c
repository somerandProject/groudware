// rea decompile_all
// name: FUN_0091c648
// address: 0x91c648
// body: available
// range: 0x91c648-0x91c7ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0091c760) */
/* WARNING: Removing unreachable block (ram,0x0091c770) */
/* WARNING: Removing unreachable block (ram,0x0091c778) */
/* WARNING: Removing unreachable block (ram,0x0091c788) */

void FUN_0091c648(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 *puStack_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined4 local_60;
  undefined8 local_58;
  long *local_50;
  undefined1 *local_48;
  undefined4 local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[5] = 0;
  puStack_70 = local_64;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  uVar5 = *param_2;
  plVar1 = (long *)param_2[1];
  local_68 = 0;
  param_2[1] = 0;
  local_64[0] = 0;
  FUN_0121c688(&puStack_70,param_2 + 2);
  local_60 = *(undefined4 *)(param_2 + 4);
  plVar4 = (long *)param_1[5];
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 0091c6b8 to 0091c6bf has its CatchHandler @ 0091c7b4 */
    (**(code **)(*plVar4 + 0x18))(plVar4,param_1);
    param_1[5] = 0;
  }
  local_48 = local_3c;
  local_40 = 0;
  local_3c[0] = 0;
  local_58 = uVar5;
  local_50 = plVar1;
  FUN_0121c688(&local_48,&puStack_70);
  local_38 = local_60;
                    /* try { // try from 0091c6fc to 0091c703 has its CatchHandler @ 0091c7bc */
  uVar5 = FUN_00924ccc(&local_58);
  param_1[5] = uVar5;
  FUN_0121c4d4(&local_48);
  plVar1 = local_50;
  if (local_50 != (long *)0x0) {
    if ((int)local_50[0x14] - 1U < 2) {
                    /* try { // try from 0091c728 to 0091c72f has its CatchHandler @ 0091c7b0 */
      FUN_0096ea60(local_50);
    }
    iVar2 = *(int *)((long)plVar1 + 0xa4);
    iVar3 = iVar2 + -1;
    *(int *)((long)plVar1 + 0xa4) = iVar3;
    if (iVar3 == 0 || iVar2 < 1) {
      (**(code **)(*plVar1 + 8))(plVar1);
    }
  }
  FUN_0121c4d4(&puStack_70);
  return;
}

