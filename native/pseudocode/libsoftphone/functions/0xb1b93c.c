// rea decompile_all
// name: FUN_00b1b93c
// address: 0xb1b93c
// body: available
// range: 0xb1b93c-0xb1bb87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b1b93c(long *param_1,long *param_2,char param_3,uint param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  byte *pbVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  byte *pbVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  void *pvVar16;
  long local_40;
  int local_38;
  
  uVar1 = *(uint *)(param_2 + 1);
  lVar5 = *param_2;
  if (uVar1 == 0) {
    uVar8 = 0;
    uVar7 = 0;
    if ((param_4 & 1) == 0) {
      return 0;
    }
  }
  else {
    uVar9 = 0;
    do {
      if (*(char *)(lVar5 + uVar9) == param_3) goto joined_r0x00b1b99c;
      uVar9 = uVar9 + 1;
    } while (uVar1 != uVar9);
    uVar9 = (ulong)uVar1;
joined_r0x00b1b99c:
    uVar8 = (uint)uVar9;
    if (((param_4 & 1) == 0) && (uVar8 == uVar1)) {
      return 0;
    }
    if (uVar8 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
      do {
        uVar11 = (uint)*(byte *)(lVar5 + uVar7);
        if ((uVar11 != 0x20 && 3 < uVar11 - 9) && (uVar11 == 0x20 || uVar11 - 9 != 4))
        goto LAB_00b1b9e4;
        uVar7 = uVar7 + 1;
      } while ((uVar9 & 0xffffffff) != uVar7);
      uVar7 = uVar9 & 0xffffffff;
    }
  }
LAB_00b1b9e4:
  iVar4 = (int)uVar7;
  local_40 = lVar5 + iVar4;
  local_38 = (uVar8 - iVar4) + 1;
  lVar13 = (long)iVar4 - (long)(int)uVar8;
  pbVar6 = (byte *)((int)uVar8 + lVar5 + -1);
  do {
    if (lVar13 == 0) {
      local_38 = 0;
      break;
    }
    pbVar12 = pbVar6 + -1;
    bVar2 = *pbVar6;
    local_38 = local_38 + -1;
    lVar13 = lVar13 + 1;
    pbVar6 = pbVar12;
  } while ((bVar2 == 0x20) || (bVar2 - 9 < 5));
  uVar11 = uVar1;
  if ((int)(uVar8 + 1) < (int)uVar1) {
    uVar11 = uVar8 + 1;
  }
  uVar8 = uVar1 - uVar11;
  lVar13 = lVar5 + (int)uVar11;
  if (uVar8 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    do {
      uVar15 = (uint)*(byte *)(lVar13 + uVar7);
      if ((uVar15 != 0x20 && 3 < uVar15 - 9) && (uVar15 == 0x20 || uVar15 - 9 != 4))
      goto LAB_00b1ba80;
      uVar7 = uVar7 + 1;
    } while (uVar8 != uVar7);
    uVar7 = (ulong)uVar8;
  }
LAB_00b1ba80:
  iVar14 = (int)uVar7;
  iVar4 = ~uVar1 + iVar14 + uVar11;
  lVar10 = (long)iVar14 - (long)(int)uVar8;
  pbVar6 = (byte *)((long)(int)uVar11 + (long)(int)uVar8 + lVar5 + -1);
  do {
    if (lVar10 == 0) {
      iVar4 = 0;
      goto joined_r0x00b1badc;
    }
    pbVar12 = pbVar6 + -1;
    bVar2 = *pbVar6;
    iVar4 = iVar4 + 1;
    lVar10 = lVar10 + 1;
    pbVar6 = pbVar12;
  } while ((bVar2 == 0x20) || (bVar2 - 9 < 5));
  iVar4 = -iVar4;
joined_r0x00b1badc:
  if ((local_38 == 0) || (((param_4 & 1) == 0 && (iVar4 == 0)))) {
    return 0;
  }
  lVar5 = FUN_0121b4a8(&local_40);
  lVar10 = *param_1;
  *param_1 = lVar5;
  if (*(int *)(lVar10 + -4) != 0) {
    pvVar16 = (void *)(lVar10 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar16);
    if (iVar3 == 1) {
      operator_delete__(pvVar16);
    }
  }
  local_40 = lVar13 + iVar14;
  local_38 = iVar4;
  lVar5 = FUN_0121b4a8(&local_40);
  lVar13 = param_1[1];
  param_1[1] = lVar5;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar16 = (void *)(lVar13 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar16);
    if (iVar4 == 1) {
      operator_delete__(pvVar16);
    }
  }
  return 1;
}

