// rea decompile_all
// name: FUN_0120912c
// address: 0x120912c
// body: available
// range: 0x120912c-0x120939f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0120912c(long param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  byte bVar4;
  bool bVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long local_90;
  undefined4 local_88;
  long local_80;
  undefined4 local_78;
  long local_70;
  int local_68;
  
  uVar13 = *(uint *)(param_2 + 1);
  lVar16 = *param_2;
  if (uVar13 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    do {
      if (*(char *)(lVar16 + uVar9) == ' ') goto LAB_01209188;
      uVar9 = uVar9 + 1;
    } while (uVar13 != uVar9);
    uVar9 = (ulong)uVar13;
  }
LAB_01209188:
  iVar7 = (int)uVar9;
  lVar17 = (long)iVar7;
  bVar5 = uVar13 - iVar7 != 0;
  lVar3 = lVar16 + lVar17;
  if (bVar5) {
    lVar3 = lVar3 + 1;
  }
  uVar2 = 0;
  if (bVar5) {
    uVar2 = (uVar13 - iVar7) - 1;
  }
  uVar10 = uVar9;
  if (iVar7 != 0) {
    uVar10 = 0;
    do {
      uVar13 = (uint)*(byte *)(lVar16 + uVar10);
      if ((uVar13 != 0x20 && 3 < uVar13 - 9) && (uVar13 == 0x20 || uVar13 - 9 != 4))
      goto LAB_012091dc;
      uVar10 = uVar10 + 1;
    } while ((uVar9 & 0xffffffff) != uVar10);
    uVar10 = uVar9 & 0xffffffff;
  }
LAB_012091dc:
  iVar8 = (int)uVar10;
  local_70 = lVar16 + iVar8;
  local_68 = (iVar7 - iVar8) + 1;
  lVar14 = iVar8 - lVar17;
  pbVar11 = (byte *)(lVar17 + lVar16 + -1);
  do {
    if (lVar14 == 0) {
      local_68 = 0;
      break;
    }
    pbVar12 = pbVar11 + -1;
    bVar4 = *pbVar11;
    local_68 = local_68 + -1;
    lVar14 = lVar14 + 1;
    pbVar11 = pbVar12;
  } while ((bVar4 == 0x20) || (bVar4 - 9 < 5));
  if (uVar2 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    do {
      uVar13 = (uint)*(byte *)(lVar3 + uVar9);
      if ((uVar13 != 0x20 && 3 < uVar13 - 9) && (uVar13 == 0x20 || uVar13 - 9 != 4))
      goto LAB_0120925c;
      uVar9 = uVar9 + 1;
    } while (uVar2 != uVar9);
    uVar9 = (ulong)uVar2;
  }
LAB_0120925c:
  iVar7 = (int)uVar9;
  lVar18 = (long)iVar7;
  lVar14 = 0;
  do {
    if (lVar18 - (int)uVar2 == lVar14) goto LAB_012092ec;
    pbVar11 = (byte *)(lVar17 + (int)uVar2 + (ulong)bVar5 + lVar16 + -1 + lVar14);
    lVar14 = lVar14 + -1;
    uVar13 = (uint)*pbVar11;
  } while ((uVar13 == 0x20) || (uVar13 - 9 < 5));
  uVar6 = 0;
  if (local_68 != 0) {
    uVar13 = (uint)lVar14;
    if (1 < (int)(((uVar2 + 1) - iVar7) + uVar13)) {
      uVar1 = (uVar2 - iVar7) + uVar13 + 2;
      if (uVar1 == (uVar1 / 3) * 3) {
        uVar2 = (iVar7 - (uVar2 + 1)) + 2;
        FUN_0121cc9c(param_1,&local_70);
        puVar15 = (undefined8 *)(param_1 + 0x10);
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined1 *)*puVar15 = 0;
        FUN_0121cf3c(puVar15,(uint)((ulong)uVar1 * 0xaaaaaaab >> 0x20) & 0xfffffffe);
        local_78 = 2;
        local_80 = lVar3 + lVar18;
        FUN_0121d03c(puVar15,&local_80);
        if (uVar2 != uVar13) {
          lVar16 = lVar18 + lVar17 + (ulong)bVar5 + lVar16;
          uVar9 = (ulong)uVar2 - lVar14;
          do {
            lVar16 = lVar16 + 3;
            local_88 = 2;
            local_90 = lVar16;
            FUN_0121d03c(puVar15,&local_90);
            uVar13 = (int)uVar9 + 3;
            uVar9 = (ulong)uVar13;
          } while (uVar13 != 0);
        }
        uVar6 = 1;
      }
      else {
LAB_012092ec:
        uVar6 = 0;
      }
    }
  }
  return uVar6;
}

