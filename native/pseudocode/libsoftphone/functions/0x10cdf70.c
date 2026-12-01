// rea decompile_all
// name: FUN_010cdf70
// address: 0x10cdf70
// body: available
// range: 0x10cdf70-0x10ce1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_010cdf70(long *param_1,int param_2)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  byte bVar10;
  ushort uVar11;
  ushort uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  ushort *puVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  iVar3 = (int)param_1[1];
  if (iVar3 < 0) {
    iVar3 = iVar3 + 1;
  }
  while( true ) {
    if (iVar3 >> 1 <= param_2) {
      return param_1;
    }
    lVar15 = (long)param_2;
    lVar16 = *param_1;
    uVar2 = lVar15 << 1 | 1;
    puVar20 = (ushort *)(lVar16 + (long)param_2 * 0x58 + 0x18);
    uVar11 = *(ushort *)(lVar16 + uVar2 * 0x58 + 0x18);
    pbVar7 = &DAT_002cdcd4;
    if (*puVar20 <= uVar11) {
      pbVar7 = &DAT_002cdcd5;
    }
    pbVar8 = &DAT_002cdcd3;
    if (uVar11 != *puVar20) {
      pbVar8 = pbVar7;
    }
    bVar10 = *pbVar8;
    if (bVar10 == 0) {
      uVar11 = *(ushort *)(lVar16 + uVar2 * 0x58 + 0x1a);
      uVar12 = *(ushort *)(lVar16 + lVar15 * 0x58 + 0x1a);
      uVar9 = 0xff;
      if (uVar12 <= uVar11) {
        uVar9 = 1;
      }
      uVar6 = 0;
      if (uVar11 != uVar12) {
        uVar6 = uVar9;
      }
      uVar9 = uVar6;
      if (uVar6 != 0 && -1 < (int)(uVar6 * 0x1000000)) {
        uVar9 = 0xffffffff;
      }
      if ((uVar6 & 0x80) != 0) {
        uVar9 = 1;
      }
      pbVar7 = &DAT_002cdcd4;
      if (-1 < (char)uVar9) {
        pbVar7 = &DAT_002cdcd5;
      }
      pbVar8 = &DAT_002cdcd3;
      if ((uVar9 & 0xff) != 0) {
        pbVar8 = pbVar7;
      }
      bVar10 = *pbVar8;
    }
    iVar1 = param_2 * 2 + 2;
    iVar4 = (int)uVar2;
    if ((int)((uint)bVar10 * 0x1000000) < 1) {
      iVar4 = param_2;
    }
    iVar5 = iVar4;
    if (iVar1 != (int)param_1[1]) {
      uVar11 = *(ushort *)(lVar16 + (long)iVar1 * 0x58 + 0x18);
      uVar12 = *(ushort *)(lVar16 + (long)iVar4 * 0x58 + 0x18);
      pbVar7 = &DAT_002cdcd4;
      if (uVar12 <= uVar11) {
        pbVar7 = &DAT_002cdcd5;
      }
      pbVar8 = &DAT_002cdcd3;
      if (uVar11 != uVar12) {
        pbVar8 = pbVar7;
      }
      bVar10 = *pbVar8;
      if (bVar10 == 0) {
        uVar11 = *(ushort *)(lVar16 + (long)iVar1 * 0x58 + 0x1a);
        uVar12 = *(ushort *)(lVar16 + (long)iVar4 * 0x58 + 0x1a);
        uVar9 = 0xff;
        if (uVar12 <= uVar11) {
          uVar9 = 1;
        }
        uVar6 = 0;
        if (uVar11 != uVar12) {
          uVar6 = uVar9;
        }
        uVar9 = uVar6;
        if (uVar6 != 0 && -1 < (int)(uVar6 * 0x1000000)) {
          uVar9 = 0xffffffff;
        }
        if ((uVar6 & 0x80) != 0) {
          uVar9 = 1;
        }
        pbVar7 = &DAT_002cdcd4;
        if (-1 < (char)uVar9) {
          pbVar7 = &DAT_002cdcd5;
        }
        pbVar8 = &DAT_002cdcd3;
        if ((uVar9 & 0xff) != 0) {
          pbVar8 = pbVar7;
        }
        bVar10 = *pbVar8;
      }
      iVar5 = iVar1;
      if ((int)((uint)bVar10 * 0x1000000) < 1) {
        iVar5 = iVar4;
      }
    }
    if (iVar5 == param_2) break;
    puVar21 = (undefined8 *)(lVar16 + (long)iVar5 * 0x58);
    puVar19 = (undefined8 *)(lVar16 + lVar15 * 0x58);
    uVar17 = *puVar19;
    *puVar19 = *puVar21;
    *puVar21 = uVar17;
    FUN_01236de8(puVar19 + 1,puVar21 + 1);
    uVar11 = *puVar20;
    uVar13 = *(undefined2 *)((long)puVar19 + 0x1a);
    uVar14 = *(undefined2 *)((long)puVar21 + 0x1a);
    *puVar20 = *(ushort *)(puVar21 + 3);
    *(ushort *)(puVar21 + 3) = uVar11;
    *(undefined2 *)((long)puVar19 + 0x1a) = uVar14;
    *(undefined2 *)((long)puVar21 + 0x1a) = uVar13;
    FUN_0121c688(puVar19 + 4,puVar21 + 4);
    uVar13 = *(undefined2 *)(puVar19 + 6);
    uVar18 = puVar21[7];
    *(undefined2 *)(puVar19 + 6) = *(undefined2 *)(puVar21 + 6);
    uVar17 = puVar19[7];
    uVar22 = puVar21[8];
    *(undefined2 *)(puVar21 + 6) = uVar13;
    uVar23 = puVar19[8];
    puVar19[7] = uVar18;
    puVar21[7] = uVar17;
    uVar17 = puVar21[9];
    puVar19[8] = uVar22;
    uVar18 = puVar19[9];
    puVar21[8] = uVar23;
    uVar22 = puVar21[10];
    uVar23 = puVar19[10];
    puVar19[9] = uVar17;
    puVar21[9] = uVar18;
    puVar19[10] = uVar22;
    puVar21[10] = uVar23;
    param_2 = iVar5;
  }
  return param_1;
}

