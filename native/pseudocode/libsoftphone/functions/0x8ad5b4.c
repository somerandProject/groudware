// rea decompile_all
// name: FUN_008ad5b4
// address: 0x8ad5b4
// body: available
// range: 0x8ad5b4-0x8ad77b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x008ad688) */
/* WARNING: Removing unreachable block (ram,0x008ad6a0) */

undefined8 FUN_008ad5b4(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__s1;
  long *plVar5;
  void *pvVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uVar1 = *(uint *)(param_1 + 1);
  lVar9 = *param_1;
  if (uVar1 == 0) {
    uVar8 = 0;
LAB_008ad640:
    uVar7 = (uint)uVar8;
    if (uVar7 != uVar1) goto LAB_008ad75c;
  }
  else {
    uVar8 = 0;
    pvVar6 = (void *)*param_2;
    iVar4 = *(int *)(param_2 + 1);
    do {
      __s1 = (void *)**(undefined8 **)(lVar9 + uVar8 * 8);
      iVar2 = *(int *)((long)__s1 + -4);
      iVar3 = iVar4;
      if (iVar2 <= iVar4) {
        iVar3 = iVar2;
      }
      if (iVar3 == 0) {
        if (iVar2 == iVar4) goto LAB_008ad640;
      }
      else {
        iVar3 = memcmp(__s1,pvVar6,(long)iVar3);
        if (iVar3 == 0 && iVar2 == iVar4) goto LAB_008ad640;
      }
      uVar8 = uVar8 + 1;
    } while (uVar1 != uVar8);
    uVar7 = uVar1;
  }
  plVar5 = operator_new(0x10);
  uStack_58 = param_2[1];
  local_60 = *param_2;
                    /* try { // try from 008ad664 to 008ad66b has its CatchHandler @ 008ad790 */
  lVar9 = FUN_0121b4a8(&local_60);
  *plVar5 = lVar9;
  plVar5[1] = (long)&DAT_003217e4;
  iVar4 = (int)param_1[1];
  if (iVar4 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 008ad6bc to 008ad6cb has its CatchHandler @ 008ad77c */
    local_68 = plVar5;
    FUN_008ad838(param_1,(long)iVar4,0,&local_68);
    plVar5 = local_68;
    if (local_68 != (long *)0x0) {
      if (*(int *)(local_68[1] + -4) != 0) {
        pvVar6 = (void *)(local_68[1] + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar6);
        if (iVar4 == 1) {
          operator_delete__(pvVar6);
        }
      }
      lVar9 = *plVar5;
      if (*(int *)(lVar9 + -4) != 0) {
        pvVar6 = (void *)(lVar9 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar6);
        if (iVar4 == 1) {
          operator_delete__(pvVar6);
        }
      }
      operator_delete(plVar5);
    }
  }
  else {
    *(long **)(*param_1 + (long)iVar4 * 8) = plVar5;
    *(int *)(param_1 + 1) = iVar4 + 1;
  }
  lVar9 = *param_1;
LAB_008ad75c:
  return *(undefined8 *)(lVar9 + (long)(int)uVar7 * 8);
}

