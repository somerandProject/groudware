// rea decompile_all
// name: FUN_01324de8
// address: 0x1324de8
// body: available
// range: 0x1324de8-0x1324fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01324de8(long *param_1,int param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  byte bVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 uVar19;
  ulong uVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  int iVar24;
  int iVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  
  iVar13 = (int)param_1[1];
  iVar5 = iVar13;
  if (iVar13 < 0) {
    iVar5 = iVar13 + 1;
  }
  while( true ) {
    if (iVar5 >> 1 <= param_2) {
      return;
    }
    lVar27 = (long)param_2;
    lVar28 = *param_1;
    uVar18 = lVar27 << 1 | 1;
    lVar1 = lVar28 + lVar27 * 0x40;
    lVar2 = lVar28 + uVar18 * 0x40;
    lVar26 = *(long *)(lVar1 + 0x20);
    lVar22 = *(long *)(lVar2 + 0x20);
    iVar24 = 1;
    if (lVar22 < lVar26) {
      iVar24 = -1;
    }
    iVar9 = 0;
    if (lVar22 != lVar26) {
      iVar9 = iVar24;
    }
    if (0 < iVar9 * 0x1000000) {
      iVar9 = -1;
    }
    if (lVar22 < lVar26) {
      iVar9 = 1;
    }
    pbVar7 = &DAT_002cdcd4;
    if (-1 < iVar9) {
      pbVar7 = &DAT_002cdcd5;
    }
    pbVar8 = &DAT_002cdcd3;
    if (iVar9 != 0) {
      pbVar8 = pbVar7;
    }
    bVar16 = *pbVar8;
    if (bVar16 == 0) {
      uVar17 = *(ulong *)(lVar2 + 0x28);
      uVar20 = *(ulong *)(lVar1 + 0x28);
      uVar10 = 0xff;
      if (uVar20 <= uVar17) {
        uVar10 = 1;
      }
      uVar6 = 0;
      if (uVar17 != uVar20) {
        uVar6 = uVar10;
      }
      uVar10 = uVar6;
      if (uVar6 != 0 && -1 < (int)(uVar6 * 0x1000000)) {
        uVar10 = 0xffffffff;
      }
      if ((uVar6 & 0x80) != 0) {
        uVar10 = 1;
      }
      pbVar7 = &DAT_002cdcd4;
      if (-1 < (char)uVar10) {
        pbVar7 = &DAT_002cdcd5;
      }
      pbVar8 = &DAT_002cdcd3;
      if ((uVar10 & 0xff) != 0) {
        pbVar8 = pbVar7;
      }
      bVar16 = *pbVar8;
    }
    iVar24 = param_2 * 2 + 2;
    iVar9 = (int)uVar18;
    if ((int)((uint)bVar16 * 0x1000000) < 1) {
      iVar9 = param_2;
    }
    iVar25 = iVar9;
    if (iVar24 != iVar13) {
      lVar1 = lVar28 + (long)iVar24 * 0x40;
      lVar2 = lVar28 + (long)iVar9 * 0x40;
      lVar22 = *(long *)(lVar1 + 0x20);
      lVar23 = *(long *)(lVar2 + 0x20);
      iVar25 = 1;
      if (lVar22 < lVar23) {
        iVar25 = -1;
      }
      iVar11 = 0;
      if (lVar22 != lVar23) {
        iVar11 = iVar25;
      }
      if (0 < iVar11 * 0x1000000) {
        iVar11 = -1;
      }
      if (lVar22 < lVar23) {
        iVar11 = 1;
      }
      pbVar7 = &DAT_002cdcd4;
      if (-1 < iVar11) {
        pbVar7 = &DAT_002cdcd5;
      }
      pbVar8 = &DAT_002cdcd3;
      if (iVar11 != 0) {
        pbVar8 = pbVar7;
      }
      bVar16 = *pbVar8;
      if (bVar16 == 0) {
        uVar18 = *(ulong *)(lVar1 + 0x28);
        uVar17 = *(ulong *)(lVar2 + 0x28);
        uVar10 = 0xff;
        if (uVar17 <= uVar18) {
          uVar10 = 1;
        }
        uVar6 = 0;
        if (uVar18 != uVar17) {
          uVar6 = uVar10;
        }
        uVar10 = uVar6;
        if (uVar6 != 0 && -1 < (int)(uVar6 * 0x1000000)) {
          uVar10 = 0xffffffff;
        }
        if ((uVar6 & 0x80) != 0) {
          uVar10 = 1;
        }
        pbVar7 = &DAT_002cdcd4;
        if (-1 < (char)uVar10) {
          pbVar7 = &DAT_002cdcd5;
        }
        pbVar8 = &DAT_002cdcd3;
        if ((uVar10 & 0xff) != 0) {
          pbVar8 = pbVar7;
        }
        bVar16 = *pbVar8;
      }
      iVar25 = iVar24;
      if ((int)((uint)bVar16 * 0x1000000) < 1) {
        iVar25 = iVar9;
      }
    }
    if (iVar25 == param_2) break;
    puVar3 = (undefined8 *)(lVar28 + lVar27 * 0x40);
    puVar4 = (undefined8 *)(lVar28 + (long)iVar25 * 0x40);
    uVar21 = *puVar3;
    uVar19 = puVar3[1];
    uVar12 = puVar4[1];
    uVar30 = puVar4[4];
    uVar29 = puVar4[3];
    *puVar3 = *puVar4;
    puVar3[1] = uVar12;
    uVar14 = *(undefined4 *)(puVar4 + 2);
    uVar15 = *(undefined4 *)(puVar3 + 2);
    *puVar4 = uVar21;
    puVar4[1] = uVar19;
    uVar21 = puVar3[3];
    puVar3[4] = uVar30;
    puVar3[3] = uVar29;
    *(undefined4 *)(puVar3 + 2) = uVar14;
    *(undefined4 *)(puVar4 + 2) = uVar15;
    uVar19 = puVar4[6];
    puVar4[3] = uVar21;
    puVar4[4] = lVar26;
    uVar21 = puVar3[5];
    uVar12 = puVar3[6];
    puVar3[5] = puVar4[5];
    puVar3[6] = uVar19;
    uVar19 = puVar3[7];
    puVar4[5] = uVar21;
    puVar4[6] = uVar12;
    puVar3[7] = puVar4[7];
    puVar4[7] = uVar19;
    param_2 = iVar25;
  }
  return;
}

