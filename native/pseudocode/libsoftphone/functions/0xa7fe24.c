// rea decompile_all
// name: FUN_00a7fe24
// address: 0xa7fe24
// body: available
// range: 0xa7fe24-0xa7ff7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00a7fe24(long *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  uVar1 = *(uint *)(param_1 + 2);
  uVar2 = *(uint *)((long)param_1 + 0x14);
  uVar3 = *(uint *)(param_1 + 1);
  uVar5 = uVar2 - uVar1;
  if (uVar5 == uVar3) {
    if (uVar5 == 0) {
      if (*(int *)((long)param_1 + 0xc) == 0) {
        FUN_00a7ff7c(param_1,0,0,param_2);
      }
      else {
        plVar7 = (long *)*param_1;
        lVar9 = *param_2;
        *param_2 = 0;
        lVar6 = param_2[1];
        lVar11 = param_2[2];
        param_2[2] = 0;
        *plVar7 = lVar9;
        *(int *)(plVar7 + 1) = (int)lVar6;
        plVar7[2] = lVar11;
        *(undefined4 *)(param_1 + 1) = 1;
      }
    }
    else {
      uVar2 = 0;
      if (uVar5 != 0) {
        uVar2 = uVar1 / uVar5;
      }
      iVar4 = uVar1 - uVar2 * uVar5;
      *(int *)(param_1 + 2) = iVar4;
      *(uint *)((long)param_1 + 0x14) = iVar4 + uVar5;
      if ((int)uVar5 < *(int *)((long)param_1 + 0xc)) {
        FUN_00a801bc();
      }
      else {
        FUN_00a7ff7c(param_1,iVar4,0,param_2);
      }
      param_1[2] = CONCAT44((int)((ulong)param_1[2] >> 0x20) + 1,(int)param_1[2] + 1);
    }
  }
  else {
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = uVar2 / uVar3;
    }
    lVar9 = *param_1;
    iVar4 = uVar2 - uVar1 * uVar3;
    lVar10 = *param_2;
    *param_2 = 0;
    lVar11 = (long)iVar4 * 0x18;
    lVar6 = *(long *)(lVar9 + lVar11);
    *(long *)(lVar9 + lVar11) = lVar10;
    if (lVar6 != lVar10) {
      FUN_00a229fc();
    }
    plVar8 = (long *)param_2[2];
    param_2[2] = 0;
    lVar9 = lVar9 + (long)iVar4 * 0x18;
    plVar7 = *(long **)(lVar9 + 0x10);
    *(int *)(lVar9 + 8) = (int)param_2[1];
    *(long **)(lVar9 + 0x10) = plVar8;
    if (plVar7 != plVar8 && plVar7 != (long *)0x0) {
      (**(code **)(*plVar7 + 8))();
    }
  }
  *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + 1;
  return param_1;
}

