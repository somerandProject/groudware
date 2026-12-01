// rea decompile_all
// name: FUN_0110ca08
// address: 0x110ca08
// body: available
// range: 0x110ca08-0x110cc4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0110cc18) */
/* WARNING: Removing unreachable block (ram,0x0110cc30) */

void FUN_0110ca08(undefined8 param_1,long *param_2,char param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  byte *pbVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  long lVar15;
  void *pvVar16;
  int iVar17;
  char *local_40;
  int local_38;
  
  uVar14 = *(uint *)(param_2 + 1);
  lVar5 = *param_2;
  if (uVar14 == 0) {
    lVar7 = 0;
    iVar3 = 0;
    uVar11 = 0;
    uVar8 = 0;
  }
  else {
    uVar11 = 0;
    do {
      if (*(char *)(lVar5 + uVar11) == param_3) goto LAB_0110ca60;
      uVar11 = uVar11 + 1;
    } while (uVar14 != uVar11);
    uVar11 = (ulong)uVar14;
LAB_0110ca60:
    iVar3 = (int)uVar11;
    uVar1 = uVar14;
    if (iVar3 + 1 < (int)uVar14) {
      uVar1 = iVar3 + 1;
    }
    lVar7 = (long)(int)uVar1;
    uVar8 = (ulong)(uVar14 - uVar1);
    if (iVar3 == 0) {
      uVar11 = 0;
    }
    else {
      uVar9 = 0;
      uVar11 = uVar11 & 0xffffffff;
      do {
        uVar14 = (uint)*(byte *)(lVar5 + uVar9);
        if ((uVar14 != 0x20 && 3 < uVar14 - 9) && (uVar14 == 0x20 || uVar14 - 9 != 4)) {
          uVar11 = uVar9 & 0xffffffff;
          break;
        }
        uVar9 = uVar9 + 1;
      } while (uVar11 != uVar9);
    }
  }
  iVar13 = (int)uVar11;
  iVar17 = (iVar3 - iVar13) + 1;
  lVar15 = (long)iVar13 - (long)iVar3;
  pbVar6 = (byte *)(iVar3 + lVar5 + -1);
  do {
    iVar3 = (int)uVar8;
    if (lVar15 == 0) {
      iVar17 = 0;
      break;
    }
    pbVar12 = pbVar6 + -1;
    bVar2 = *pbVar6;
    iVar17 = iVar17 + -1;
    lVar15 = lVar15 + 1;
    pbVar6 = pbVar12;
  } while ((bVar2 == 0x20) || (bVar2 - 9 < 5));
  if (iVar3 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    do {
      uVar14 = (uint)*(byte *)(lVar5 + lVar7 + uVar11);
      if ((uVar14 != 0x20 && 3 < uVar14 - 9) && (uVar14 == 0x20 || uVar14 - 9 != 4))
      goto LAB_0110cb3c;
      uVar11 = uVar11 + 1;
    } while (uVar8 != uVar11);
    uVar11 = uVar8;
  }
LAB_0110cb3c:
  iVar10 = (int)uVar11;
  local_40 = (char *)(lVar5 + lVar7 + (long)iVar10);
  lVar15 = (long)iVar10 - (long)iVar3;
  pbVar6 = (byte *)(lVar7 + iVar3 + lVar5 + -1);
  local_38 = (iVar3 - iVar10) + 1;
  do {
    iVar3 = local_38;
    if (lVar15 == 0) {
      local_38 = 0;
      goto LAB_0110cbb0;
    }
    pbVar12 = pbVar6 + -1;
    bVar2 = *pbVar6;
    local_38 = iVar3 + -1;
    lVar15 = lVar15 + 1;
    pbVar6 = pbVar12;
  } while ((bVar2 == 0x20) || (bVar2 - 9 < 5));
  if ((1 < local_38) && ((*local_40 == '\"' || (*local_40 == '\'')))) {
    local_40 = local_40 + 1;
    local_38 = iVar3 + -3;
  }
LAB_0110cbb0:
  uVar4 = FUN_0121b4a8(&local_40);
  local_40 = (char *)(lVar5 + iVar13);
  local_38 = iVar17;
                    /* try { // try from 0110cbcc to 0110cbd7 has its CatchHandler @ 0110cc50 */
  lVar5 = FUN_008ad5b4(param_1,&local_40);
  lVar7 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar16 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar16);
    if (iVar3 == 1) {
      operator_delete__(pvVar16);
    }
  }
  return;
}

