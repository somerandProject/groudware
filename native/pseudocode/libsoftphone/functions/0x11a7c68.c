// rea decompile_all
// name: FUN_011a7c68
// address: 0x11a7c68
// body: available
// range: 0x11a7c68-0x11a7eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_011a7c68(long *param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  int *piVar16;
  ulong uVar17;
  undefined8 local_48;
  int *local_40;
  int local_38;
  long local_30;
  int local_28;
  
  uVar13 = *(uint *)(param_1 + 1);
  iVar14 = (int)((ulong)param_2 >> 0x20);
  lVar12 = *param_1;
  uVar9 = 0;
  iVar10 = (int)param_2;
  local_48 = param_2;
  if ((int)uVar13 < 1) {
    uVar8 = 0;
    if (uVar13 == 0) goto LAB_011a7e3c;
LAB_011a7ce4:
    iVar7 = (int)uVar9;
    piVar16 = (int *)(lVar12 + (long)iVar7 * 8);
    iVar11 = *piVar16;
    iVar4 = piVar16[1];
    if ((iVar7 == 0) || (iVar4 <= iVar10 || iVar11 <= iVar10)) {
      if (iVar4 <= iVar10 || iVar10 < iVar11) goto LAB_011a7dc0;
      uVar17 = (ulong)iVar7;
    }
    else {
LAB_011a7cfc:
      uVar8 = (uint)uVar9;
      lVar15 = (long)(int)uVar8;
      uVar17 = lVar15 - 1;
      piVar16 = (int *)(lVar12 + uVar17 * 8 + 4);
      if (*piVar16 != iVar10) goto LAB_011a7dc0;
      *piVar16 = iVar10 + 1;
      uVar13 = *(uint *)(param_1 + 1);
      if (uVar8 == uVar13) {
        uVar13 = uVar8;
      }
      else {
        piVar3 = (int *)(lVar12 + lVar15 * 8);
        if (iVar10 + 1 == *piVar3) {
          *piVar16 = piVar3[1];
          local_30 = lVar12 + (lVar15 + 1) * 8;
          local_38 = (int)param_1[1] - uVar8;
          local_28 = (int)param_1[1] - (int)(lVar15 + 1);
          local_40 = piVar3;
          FUN_011a7eec(&local_40,&local_30);
          uVar9 = uVar17 & 0xffffffff;
          lVar12 = *param_1;
          uVar13 = (int)param_1[1] - 1;
          *(uint *)(param_1 + 1) = uVar13;
          goto LAB_011a7dac;
        }
      }
      uVar9 = uVar17 & 0xffffffff;
    }
LAB_011a7dac:
    puVar1 = (undefined4 *)(lVar12 + uVar17 * 8);
    lVar12 = *param_1;
    local_48 = CONCAT44(local_48._4_4_,*puVar1);
    iVar14 = local_48._4_4_;
  }
  else {
    uVar8 = uVar13;
    do {
      uVar5 = uVar8 >> 1;
      uVar6 = (uint)uVar9;
      uVar2 = uVar8 + ~uVar5;
      iVar11 = *(int *)(lVar12 + (long)(int)(uVar5 + uVar6) * 8 + 4);
      if (iVar11 <= iVar10) {
        uVar6 = uVar5 + uVar6 + 1;
      }
      uVar9 = (ulong)uVar6;
      uVar8 = uVar5;
      if (iVar11 <= iVar10) {
        uVar8 = uVar2;
      }
    } while (0 < (int)uVar8);
    if (uVar6 != uVar13) goto LAB_011a7ce4;
    if (uVar6 != 0) goto LAB_011a7cfc;
  }
LAB_011a7dc0:
  iVar10 = (int)uVar9;
  if ((int)uVar13 < 1) {
    iVar11 = 0;
    if (iVar10 != 0) goto LAB_011a7e6c;
  }
  else {
    iVar11 = 0;
    uVar8 = uVar13;
    do {
      uVar2 = uVar8 >> 1;
      piVar16 = (int *)(lVar12 + (long)(int)(uVar2 + iVar11) * 8);
      if (!(iVar14 < piVar16[1] && iVar14 < *piVar16)) {
        iVar11 = uVar2 + iVar11 + 1;
        uVar2 = uVar8 + ~uVar2;
      }
      uVar8 = uVar2;
    } while (0 < (int)uVar2);
    if ((iVar11 != 0) &&
       (piVar16 = (int *)(lVar12 + (long)(iVar11 + -1) * 8), iVar4 = piVar16[1],
       iVar14 < iVar4 && *piVar16 <= iVar14)) {
      local_48 = CONCAT44(iVar4,(undefined4)local_48);
    }
    if (iVar10 != iVar11) {
LAB_011a7e6c:
      *(undefined8 *)(lVar12 + (long)iVar10 * 8) = local_48;
      local_38 = (int)((long)iVar10 + 1);
      iVar14 = iVar11 - local_38;
      if (iVar14 == 0) {
        return param_1;
      }
      local_40 = (int *)(*param_1 + ((long)iVar10 + 1) * 8);
      local_30 = *param_1 + (long)iVar11 * 8;
      local_38 = (int)param_1[1] - local_38;
      local_28 = (int)param_1[1] - iVar11;
      FUN_011a7eec(&local_40,&local_30);
      *(int *)(param_1 + 1) = (int)param_1[1] - iVar14;
      return param_1;
    }
  }
  uVar8 = uVar13;
LAB_011a7e3c:
  if ((int)uVar8 < *(int *)((long)param_1 + 0xc)) {
    FUN_011a8000(param_1,uVar9,0,&local_48,1);
  }
  else {
    FUN_011a82e4(param_1,uVar9,0,&local_48,1);
  }
  return param_1;
}

