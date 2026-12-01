// rea decompile_all
// name: FUN_00aaf958
// address: 0xaaf958
// body: available
// range: 0xaaf958-0xaafb23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aaf958(long param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long *plVar4;
  void *pvVar5;
  undefined8 uVar6;
  long local_40 [2];
  
  if (param_2 != 3) {
    if (param_2 != 4) {
      *(undefined8 *)(param_1 + 0x38) = 0;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      if (param_2 != 2) {
        if (param_2 != 1) {
          return;
        }
        pvVar3 = operator_new(0x30);
                    /* try { // try from 00aafa3c to 00aafa43 has its CatchHandler @ 00aafb5c */
        FUN_008fa0d0(local_40);
                    /* try { // try from 00aafa44 to 00aafa53 has its CatchHandler @ 00aafb28 */
        FUN_00998540(pvVar3,param_3,local_40);
        pvVar5 = *(void **)(param_1 + 0x40);
        *(void **)(param_1 + 0x40) = pvVar3;
        if ((pvVar5 != pvVar3) && (pvVar5 != (void *)0x0)) {
          FUN_0122c6f4(pvVar5);
          operator_delete(pvVar5);
        }
        if (*(int *)(local_40[0] + -4) != 0) {
          iVar1 = FUN_013a0a00(0xffffffff,(void *)(local_40[0] + -8));
          if (iVar1 == 1) {
            operator_delete__((void *)(local_40[0] + -8));
          }
        }
        *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x120);
        return;
      }
      FUN_00aaff1c(param_1);
      if (*(long *)(param_1 + 0x28) == 0) {
        return;
      }
      puVar2 = *(undefined8 **)(*(long *)(param_1 + 0x28) + 0x38);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,3);
      }
      plVar4 = *(long **)(param_1 + 0x30);
      *(undefined8 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      if (plVar4 == (long *)0x0) {
        return;
      }
      iVar1 = FUN_013a0a00(0xffffffff,plVar4 + 1);
      if (iVar1 != 1) {
        return;
      }
                    /* try { // try from 00aafb04 to 00aafb0b has its CatchHandler @ 00aafb24 */
      (**(code **)(*plVar4 + 0x10))(plVar4);
      goto LAB_00aaf9d8;
    }
    uVar6 = FUN_012374b4();
    *(undefined8 *)(param_1 + 0x38) = uVar6;
  }
  if (*(long *)(param_1 + 0x28) == 0) {
    return;
  }
  puVar2 = *(undefined8 **)(*(long *)(param_1 + 0x28) + 0x38);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,2);
  }
  plVar4 = *(long **)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  if (plVar4 == (long *)0x0) {
    return;
  }
  iVar1 = FUN_013a0a00(0xffffffff,plVar4 + 1);
  if (iVar1 != 1) {
    return;
  }
                    /* try { // try from 00aaf9d0 to 00aaf9d7 has its CatchHandler @ 00aafb70 */
  (**(code **)(*plVar4 + 0x10))(plVar4);
LAB_00aaf9d8:
  iVar1 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
  if (iVar1 == 1) {
                    /* WARNING: Could not recover jumptable at 0x00aafa08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 8))(plVar4);
    return;
  }
  return;
}

