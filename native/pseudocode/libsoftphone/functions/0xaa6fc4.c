// rea decompile_all
// name: FUN_00aa6fc4
// address: 0xaa6fc4
// body: available
// range: 0xaa6fc4-0xaa71ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xaa7190 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aa6fc4(undefined8 *param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  long lVar6;
  void *__s;
  long *plVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  
  uVar3 = *(uint *)(param_2 + 1);
  pvVar5 = operator_new__((long)(int)uVar3 * 0x28);
  lVar6 = *param_2;
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  if (uVar3 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    plVar7 = (long *)(lVar6 + 0x10);
    plVar10 = (long *)((long)pvVar5 + 0x10);
    do {
      lVar6 = plVar7[-2];
      if (*(int *)(lVar6 + -4) != 0) {
        FUN_013a0a00(1,lVar6 + -8);
      }
      plVar10[-2] = lVar6;
      lVar6 = plVar7[-1];
      if (*(int *)(lVar6 + -4) != 0) {
        FUN_013a0a00(1,lVar6 + -8);
      }
      plVar10[-1] = lVar6;
      lVar6 = *plVar7;
      if (*(int *)(lVar6 + -4) != 0) {
        FUN_013a0a00(1,lVar6 + -8);
      }
      *plVar10 = lVar6;
      uVar9 = uVar9 + 1;
      plVar1 = plVar7 + 2;
      lVar6 = plVar7[1];
      plVar7 = plVar7 + 5;
      *(int *)(plVar10 + 2) = (int)*plVar1;
      plVar10[1] = lVar6;
      plVar10 = plVar10 + 5;
    } while (uVar3 != uVar9);
  }
  __s = (void *)*param_1;
  *param_1 = pvVar5;
  iVar8 = *(int *)(param_1 + 1);
  iVar2 = *(int *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = (int)uVar9;
  *(uint *)((long)param_1 + 0xc) = uVar3;
  if (iVar8 != 0) {
    plVar7 = (long *)((long)__s + (long)(iVar8 + -1) * 0x28 + 0x10);
    do {
      if (*(int *)(*plVar7 + -4) != 0) {
        pvVar5 = (void *)(*plVar7 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar5);
        if (iVar4 == 1) {
          operator_delete__(pvVar5);
        }
      }
      if (*(int *)(plVar7[-1] + -4) != 0) {
        pvVar5 = (void *)(plVar7[-1] + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar5);
        if (iVar4 == 1) {
          operator_delete__(pvVar5);
        }
      }
      iVar8 = iVar8 + -1;
      if (*(int *)(plVar7[-2] + -4) != 0) {
        pvVar5 = (void *)(plVar7[-2] + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar5);
        if (iVar4 == 1) {
          operator_delete__(pvVar5);
        }
      }
      plVar7 = plVar7 + -5;
    } while (iVar8 != 0);
  }
  if (iVar2 != 0) {
    memset(__s,0,(long)iVar2 * 0x28);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

