// rea decompile_all
// name: FUN_012082d8
// address: 0x12082d8
// body: available
// range: 0x12082d8-0x120848b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_012082d8(long param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  byte *pbVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  byte *pbVar13;
  long lVar14;
  long local_40;
  int local_38;
  
  uVar2 = *(uint *)(param_2 + 1);
  if (uVar2 != 0) {
    uVar8 = 0;
    lVar5 = *param_2;
    do {
      if (*(char *)(lVar5 + uVar8) == '-') goto LAB_0120831c;
      uVar8 = uVar8 + 1;
    } while (uVar2 != uVar8);
    uVar8 = (ulong)uVar2;
LAB_0120831c:
    iVar7 = (int)uVar8;
    if (uVar2 - iVar7 != 0) {
      uVar4 = (uVar2 - iVar7) - 1;
      lVar9 = (long)iVar7;
      lVar1 = lVar5 + lVar9 + 1;
      if (iVar7 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0;
        do {
          uVar12 = (uint)*(byte *)(lVar5 + uVar11);
          if ((uVar12 != 0x20 && 3 < uVar12 - 9) && (uVar12 == 0x20 || uVar12 - 9 != 4))
          goto LAB_01208370;
          uVar11 = uVar11 + 1;
        } while ((uVar8 & 0xffffffff) != uVar11);
        uVar11 = uVar8 & 0xffffffff;
      }
LAB_01208370:
      iVar10 = (int)uVar11;
      local_40 = lVar5 + iVar10;
      local_38 = (iVar7 - iVar10) + 1;
      lVar14 = iVar10 - lVar9;
      pbVar6 = (byte *)(lVar9 + lVar5 + -1);
      do {
        if (lVar14 == 0) {
          local_38 = 0;
          break;
        }
        pbVar13 = pbVar6 + -1;
        bVar3 = *pbVar6;
        local_38 = local_38 + -1;
        lVar14 = lVar14 + 1;
        pbVar6 = pbVar13;
      } while ((bVar3 == 0x20) || (bVar3 - 9 < 5));
      if (uVar4 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0;
        do {
          uVar12 = (uint)*(byte *)(lVar1 + uVar8);
          if ((uVar12 != 0x20 && 3 < uVar12 - 9) && (uVar12 == 0x20 || uVar12 - 9 != 4))
          goto LAB_012083f0;
          uVar8 = uVar8 + 1;
        } while (uVar4 != uVar8);
        uVar8 = (ulong)uVar4;
      }
LAB_012083f0:
      iVar10 = (int)uVar8;
      iVar7 = (iVar10 + iVar7) - uVar2;
      lVar14 = (long)iVar10 - (long)(int)uVar4;
      pbVar6 = (byte *)(lVar5 + lVar9 + (int)uVar4);
      while (lVar14 != 0) {
        pbVar13 = pbVar6 + -1;
        bVar3 = *pbVar6;
        iVar7 = iVar7 + 1;
        lVar14 = lVar14 + 1;
        pbVar6 = pbVar13;
        if ((bVar3 != 0x20) && (4 < bVar3 - 9)) {
          if (local_38 == 0) {
            return 0;
          }
          if (iVar7 == 0) {
            return 0;
          }
          FUN_0121cc9c(param_1,&local_40);
          local_40 = lVar1 + iVar10;
          local_38 = -iVar7;
          FUN_0121cc9c(param_1 + 0x10,&local_40);
          return 1;
        }
      }
    }
  }
  return 0;
}

