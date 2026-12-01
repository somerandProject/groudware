// rea decompile_all
// name: FUN_00b7eae4
// address: 0xb7eae4
// body: available
// range: 0xb7eae4-0xb7ec93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7eae4(long param_1,uint param_2,long *param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  long *plVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  long local_40;
  uint local_38;
  long local_30;
  long local_28;
  
  lVar10 = *param_3;
  plVar6 = (long *)(param_1 + 0x48);
  if (lVar10 == 0) {
    uVar3 = *(uint *)(param_1 + 0x50);
    if ((int)uVar3 < 1) {
      uVar8 = 0;
      local_38 = uVar3;
    }
    else {
      uVar8 = 0;
      uVar9 = uVar3;
      do {
        uVar7 = uVar9 >> 1;
        local_38 = (uint)uVar8;
        uVar1 = uVar7 + local_38;
        bVar5 = *(uint *)(*plVar6 +
                         (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4)) <
                param_2;
        if (bVar5) {
          local_38 = uVar1 + 1;
        }
        uVar8 = (ulong)local_38;
        uVar9 = uVar9 + ~uVar7;
        if (!bVar5) {
          uVar9 = uVar7;
        }
      } while (0 < (int)uVar9);
      local_38 = uVar3 - local_38;
    }
    if (local_38 == 0) {
      return;
    }
    lVar10 = *plVar6;
    if (*(uint *)(lVar10 + (-(uVar8 >> 0x1f) & 0xfffffff000000000 | uVar8 << 4)) != param_2) {
      return;
    }
    lVar2 = (long)(int)uVar8 + 1;
    local_40 = lVar10 + (long)(int)uVar8 * 0x10;
    local_30 = lVar10 + lVar2 * 0x10;
    plVar6 = *(long **)(local_40 + 8);
    local_28 = CONCAT44(local_28._4_4_,uVar3 - (int)lVar2);
    FUN_00b8d298(&local_40,&local_30);
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
    if (plVar6 == (long *)0x0) {
      return;
    }
    (**(code **)(*plVar6 + 8))(plVar6);
    return;
  }
  *param_3 = 0;
  uVar3 = *(uint *)(param_1 + 0x50);
  if ((int)uVar3 < 1) {
    uVar8 = 0;
    if (uVar3 == 0) goto LAB_00b7ebf4;
  }
  else {
    uVar8 = 0;
    uVar9 = uVar3;
    do {
      uVar4 = uVar9 >> 1;
      uVar7 = (uint)uVar8;
      uVar1 = uVar4 + uVar7;
      bVar5 = *(uint *)(*plVar6 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4)
                       ) < param_2;
      if (bVar5) {
        uVar7 = uVar1 + 1;
      }
      uVar8 = (ulong)uVar7;
      uVar9 = uVar9 + ~uVar4;
      if (!bVar5) {
        uVar9 = uVar4;
      }
    } while (0 < (int)uVar9);
    if (uVar7 == uVar3) goto LAB_00b7ebf4;
  }
  if (*(uint *)(*plVar6 + (-(uVar8 >> 0x1f) & 0xfffffff000000000 | uVar8 << 4)) == param_2) {
    lVar2 = *plVar6 + (long)(int)uVar8 * 0x10;
    plVar6 = *(long **)(lVar2 + 8);
    *(long *)(lVar2 + 8) = lVar10;
    if (plVar6 == (long *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00b7ebf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar6 + 8))();
    return;
  }
LAB_00b7ebf4:
  local_30 = CONCAT44(local_30._4_4_,param_2);
                    /* try { // try from 00b7ebfc to 00b7ec0b has its CatchHandler @ 00b7ec94 */
  local_28 = lVar10;
  FUN_00b8d3a8(plVar6,uVar8,0,&local_30);
  return;
}

