// rea decompile_all
// name: FUN_00cc2374
// address: 0xcc2374
// body: available
// range: 0xcc2374-0xcc25d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cc2374(long *param_1,long param_2,long param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  long *plVar13;
  bool bVar14;
  long lVar15;
  ulong uVar16;
  long local_50;
  long lStack_48;
  long *local_40;
  int local_38;
  long local_30;
  int local_28;
  
  uVar11 = *(uint *)(param_1 + 1);
  lVar10 = *param_1;
  uVar8 = 0;
  local_50 = param_2;
  lStack_48 = param_3;
  if ((int)uVar11 < 1) {
    if (uVar11 == 0) goto LAB_00cc2528;
LAB_00cc23ec:
    iVar7 = (int)uVar8;
    plVar13 = (long *)(lVar10 + (long)iVar7 * 0x10);
    lVar15 = *plVar13;
    lVar3 = plVar13[1];
    if ((iVar7 == 0) || (lVar3 <= param_2 || lVar15 <= param_2)) {
      if (lVar3 <= param_2 || param_2 < lVar15) goto LAB_00cc24b8;
      uVar16 = (ulong)iVar7;
    }
    else {
      bVar14 = false;
LAB_00cc2408:
      lVar15 = (long)(int)uVar8;
      uVar16 = lVar15 - 1;
      plVar13 = (long *)(lVar10 + uVar16 * 0x10 + 8);
      if (*plVar13 != param_2) goto LAB_00cc24b8;
      *plVar13 = param_2 + 1;
      if ((bVar14) || (plVar2 = (long *)(lVar10 + lVar15 * 0x10), param_2 + 1 != *plVar2)) {
        uVar8 = uVar16 & 0xffffffff;
      }
      else {
        local_38 = uVar11 - (int)uVar8;
        local_28 = uVar11 - (int)(lVar15 + 1);
        local_30 = lVar10 + (lVar15 + 1) * 0x10;
        *plVar13 = plVar2[1];
        local_40 = plVar2;
        FUN_00cc25d8(&local_40,&local_30);
        uVar8 = uVar16 & 0xffffffff;
        lVar10 = *param_1;
        uVar11 = (int)param_1[1] - 1;
        *(uint *)(param_1 + 1) = uVar11;
      }
    }
    local_50 = *(long *)(lVar10 + uVar16 * 0x10);
    lVar10 = *param_1;
  }
  else {
    uVar12 = uVar11;
    do {
      uVar4 = uVar12 >> 1;
      uVar6 = (uint)uVar8;
      uVar1 = uVar12 + ~uVar4;
      lVar15 = *(long *)(lVar10 + (long)(int)(uVar4 + uVar6) * 0x10 + 8);
      if (lVar15 <= param_2) {
        uVar6 = uVar4 + uVar6 + 1;
      }
      uVar8 = (ulong)uVar6;
      uVar12 = uVar4;
      if (lVar15 <= param_2) {
        uVar12 = uVar1;
      }
    } while (0 < (int)uVar12);
    if (uVar11 != uVar6) goto LAB_00cc23ec;
    if (uVar6 != 0) {
      bVar14 = true;
      goto LAB_00cc2408;
    }
  }
LAB_00cc24b8:
  iVar7 = (int)uVar8;
  if ((int)uVar11 < 1) {
    iVar9 = 0;
    if (iVar7 != 0) goto LAB_00cc2558;
  }
  else {
    iVar9 = 0;
    do {
      uVar12 = uVar11 >> 1;
      plVar13 = (long *)(lVar10 + (long)(int)(uVar12 + iVar9) * 0x10);
      if (!(lStack_48 < plVar13[1] && lStack_48 < *plVar13)) {
        iVar9 = uVar12 + iVar9 + 1;
        uVar12 = uVar11 + ~uVar12;
      }
      uVar11 = uVar12;
    } while (0 < (int)uVar12);
    if (iVar9 != 0) {
      lVar15 = lVar10 + (long)iVar9 * 0x10;
      lVar3 = *(long *)(lVar15 + -8);
      if (lStack_48 < lVar3 && *(long *)(lVar15 + -0x10) <= lStack_48) {
        lStack_48 = lVar3;
      }
    }
    if (iVar7 != iVar9) {
LAB_00cc2558:
      plVar13 = (long *)(lVar10 + (long)iVar7 * 0x10);
      plVar13[1] = lStack_48;
      *plVar13 = local_50;
      local_38 = (int)((long)iVar7 + 1);
      iVar5 = iVar9 - local_38;
      if (iVar5 == 0) {
        return param_1;
      }
      local_40 = (long *)(*param_1 + ((long)iVar7 + 1) * 0x10);
      local_30 = *param_1 + (long)iVar9 * 0x10;
      local_38 = (int)param_1[1] - local_38;
      local_28 = (int)param_1[1] - iVar9;
      FUN_00cc25d8(&local_40,&local_30);
      *(int *)(param_1 + 1) = (int)param_1[1] - iVar5;
      return param_1;
    }
  }
LAB_00cc2528:
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
    FUN_00cc26e8(param_1,uVar8,0,&local_50,1);
  }
  else {
    FUN_00cc29cc(param_1,uVar8,0,&local_50,1);
  }
  return param_1;
}

