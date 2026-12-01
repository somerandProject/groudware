// rea decompile_all
// name: FUN_009dc628
// address: 0x9dc628
// body: available
// range: 0x9dc628-0x9dc87b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009dc628(long *param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  uint uVar5;
  long *plVar6;
  double dVar7;
  long *local_48;
  long *local_28;
  
  lVar2 = (**(code **)(*(long *)param_1[8] + 0x20))((long *)param_1[8],param_3);
  if (lVar2 != 0) {
    dVar7 = (double)FUN_012374b4();
    dVar7 = dVar7 - *(double *)(lVar2 + 0xe0);
    uVar5 = 0;
    if (dVar7 != 120.0) {
      uVar5 = 0xffffff81;
    }
    if (120.0 < dVar7) {
      uVar5 = 1;
    }
    if (dVar7 < 120.0) {
      uVar5 = 0xffffffff;
    }
    if ((uVar5 != 0xffffff81) && ((uVar5 >> 7 & 1) != 0)) {
      FUN_009dc8c4(&local_48,param_2,lVar2);
      local_28 = local_48;
      local_48 = (long *)0x0;
                    /* try { // try from 009dc6b8 to 009dc6cf has its CatchHandler @ 009dc87c */
      FUN_0130ac14(&local_28,0,0,0,0);
      if (local_28 != (long *)0x0) {
        (**(code **)(*local_28 + 8))();
      }
      if (local_48 == (long *)0x0) {
        return 1;
      }
      (**(code **)(*local_48 + 8))();
      return 1;
    }
    (**(code **)(*(long *)param_1[8] + 0x18))((long *)param_1[8],param_3);
  }
  if (*(int *)(param_3 + 0x10) <= (int)param_1[1]) {
    return 0;
  }
  if (((DAT_0145a998 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0145a998), iVar1 != 0)) {
    DAT_0145a988 = 0;
    DAT_0145a990 = 0;
    __cxa_atexit(&LAB_009dc624,&DAT_0145a988,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_0145a998);
  }
  iVar1 = FUN_009de1b8(&DAT_0145a988,param_3);
  if (iVar1 != (int)DAT_0145a990) {
    return 1;
  }
  if (((DAT_0145a998 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0145a998), iVar1 != 0)) {
    DAT_0145a988 = 0;
    DAT_0145a990 = 0;
    __cxa_atexit(&LAB_009dc624,&DAT_0145a988,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_0145a998);
  }
  FUN_009dc9d0(&DAT_0145a988,param_3,0);
  plVar6 = (long *)param_1[7];
  plVar3 = *(long **)(param_2 + 0x28);
  if (plVar6 != plVar3) {
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x18))(plVar6,param_1 + 2);
      param_1[7] = 0;
      plVar3 = *(long **)(param_2 + 0x28);
    }
    if (plVar3 != (long *)0x0) {
      lVar2 = (**(code **)(*plVar3 + 8))(plVar3,param_1 + 2);
      param_1[7] = lVar2;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x009dc7dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (**(code **)(*param_1 + 0x10))(param_1,param_3);
  return uVar4;
}

