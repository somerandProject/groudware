// rea decompile_all
// name: FUN_00a901f0
// address: 0xa901f0
// body: available
// range: 0xa901f0-0xa902eb inclusive
// range: 0xa902f0-0xa903e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a901f0(long *param_1,long *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  long *plVar7;
  void *pvVar8;
  ulong uVar9;
  ulong uVar10;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      uVar9 = (ulong)param_3;
      param_2 = param_2 + 3;
      do {
        lVar4 = param_2[-3];
        if (lVar4 != 0) {
          *(int *)(lVar4 + 0xa4) = *(int *)(lVar4 + 0xa4) + 1;
        }
        plVar7 = (long *)*param_1;
        *param_1 = lVar4;
        if (plVar7 != (long *)0x0) {
          if ((int)plVar7[0x14] - 1U < 2) {
                    /* try { // try from 00a9025c to 00a90263 has its CatchHandler @ 00a902ec */
            FUN_0096ea60(plVar7);
          }
          iVar1 = *(int *)((long)plVar7 + 0xa4);
          iVar3 = iVar1 + -1;
          *(int *)((long)plVar7 + 0xa4) = iVar3;
          if (iVar3 == 0 || iVar1 < 1) {
            (**(code **)(*plVar7 + 8))(plVar7);
          }
        }
        lVar4 = param_2[-2];
        *(int *)(param_1 + 2) = (int)param_2[-1];
        param_1[1] = lVar4;
        pvVar5 = (void *)*param_2;
        *param_2 = 0;
        pvVar8 = (void *)param_1[3];
        param_1[3] = (long)pvVar5;
        if ((pvVar8 != pvVar5) && (pvVar8 != (void *)0x0)) {
          FUN_010ebbbc(pvVar8);
          operator_delete(pvVar8);
        }
        param_1 = param_1 + 4;
        param_2 = param_2 + 4;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      uVar9 = (ulong)param_3;
      uVar10 = -(ulong)(param_3 >> 0x1f) & 0xffffffe000000000 | uVar9 << 5;
      do {
        lVar4 = *(long *)((long)param_2 + (uVar10 - 0x20));
        if (lVar4 != 0) {
          *(int *)(lVar4 + 0xa4) = *(int *)(lVar4 + 0xa4) + 1;
        }
        plVar7 = *(long **)((long)param_1 + (uVar10 - 0x20));
        *(long *)((long)param_1 + (uVar10 - 0x20)) = lVar4;
        if (plVar7 != (long *)0x0) {
          if ((int)plVar7[0x14] - 1U < 2) {
                    /* try { // try from 00a90364 to 00a9036b has its CatchHandler @ 00a903e4 */
            FUN_0096ea60(plVar7);
          }
          iVar1 = *(int *)((long)plVar7 + 0xa4);
          iVar3 = iVar1 + -1;
          *(int *)((long)plVar7 + 0xa4) = iVar3;
          if (iVar3 == 0 || iVar1 < 1) {
            (**(code **)(*plVar7 + 8))(plVar7);
          }
        }
        uVar6 = *(undefined8 *)((long)param_2 + (uVar10 - 0x18));
        *(undefined4 *)((long)param_1 + (uVar10 - 0x10)) =
             *(undefined4 *)((long)param_2 + (uVar10 - 0x10));
        *(undefined8 *)((long)param_1 + (uVar10 - 0x18)) = uVar6;
        pvVar5 = *(void **)((long)param_2 + (uVar10 - 8));
        *(undefined8 *)((long)param_2 + (uVar10 - 8)) = 0;
        pvVar8 = *(void **)((long)param_1 + (uVar10 - 8));
        *(void **)((long)param_1 + (uVar10 - 8)) = pvVar5;
        if ((pvVar8 != pvVar5) && (pvVar8 != (void *)0x0)) {
          FUN_010ebbbc(pvVar8);
          operator_delete(pvVar8);
        }
        uVar2 = (int)uVar9 - 1;
        uVar9 = (ulong)uVar2;
        param_1 = param_1 + -4;
        param_2 = param_2 + -4;
      } while (uVar2 != 0);
    }
    return;
  }
  return;
}

