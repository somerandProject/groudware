// rea decompile_all
// name: FUN_010d8dac
// address: 0x10d8dac
// body: available
// range: 0x10d8dac-0x10d8f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_010d8dac(long *param_1,int param_2)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bVar8;
  ushort uVar9;
  ushort uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  ushort *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  iVar3 = (int)param_1[1];
  if (iVar3 < 0) {
    iVar3 = iVar3 + 1;
  }
  while( true ) {
    if (iVar3 >> 1 <= param_2) {
      return param_1;
    }
    lVar13 = (long)param_2;
    lVar14 = *param_1;
    uVar2 = lVar13 << 1 | 1;
    puVar16 = (ushort *)(lVar14 + (long)param_2 * 0x70 + 0x18);
    uVar9 = *(ushort *)(lVar14 + uVar2 * 0x70 + 0x18);
    pbVar6 = &DAT_002cdcd4;
    if (*puVar16 <= uVar9) {
      pbVar6 = &DAT_002cdcd5;
    }
    pbVar7 = &DAT_002cdcd3;
    if (uVar9 != *puVar16) {
      pbVar7 = pbVar6;
    }
    bVar8 = *pbVar7;
    if (bVar8 == 0) {
      uVar9 = *(ushort *)(lVar14 + uVar2 * 0x70 + 0x1a);
      uVar10 = *(ushort *)(lVar14 + lVar13 * 0x70 + 0x1a);
      pbVar6 = &DAT_002cdcd4;
      if (uVar10 <= uVar9) {
        pbVar6 = &DAT_002cdcd5;
      }
      pbVar7 = &DAT_002cdcd3;
      if (uVar9 != uVar10) {
        pbVar7 = pbVar6;
      }
      bVar8 = *pbVar7;
    }
    iVar1 = param_2 * 2 + 2;
    iVar4 = (int)uVar2;
    if ((int)((uint)bVar8 * 0x1000000) < 1) {
      iVar4 = param_2;
    }
    iVar5 = iVar4;
    if (iVar1 != (int)param_1[1]) {
      uVar9 = *(ushort *)(lVar14 + (long)iVar1 * 0x70 + 0x18);
      uVar10 = *(ushort *)(lVar14 + (long)iVar4 * 0x70 + 0x18);
      pbVar6 = &DAT_002cdcd4;
      if (uVar10 <= uVar9) {
        pbVar6 = &DAT_002cdcd5;
      }
      pbVar7 = &DAT_002cdcd3;
      if (uVar9 != uVar10) {
        pbVar7 = pbVar6;
      }
      bVar8 = *pbVar7;
      if (bVar8 == 0) {
        uVar9 = *(ushort *)(lVar14 + (long)iVar1 * 0x70 + 0x1a);
        uVar10 = *(ushort *)(lVar14 + (long)iVar4 * 0x70 + 0x1a);
        pbVar6 = &DAT_002cdcd4;
        if (uVar10 <= uVar9) {
          pbVar6 = &DAT_002cdcd5;
        }
        pbVar7 = &DAT_002cdcd3;
        if (uVar9 != uVar10) {
          pbVar7 = pbVar6;
        }
        bVar8 = *pbVar7;
      }
      iVar5 = iVar1;
      if ((int)((uint)bVar8 * 0x1000000) < 1) {
        iVar5 = iVar4;
      }
    }
    if (iVar5 == param_2) break;
    puVar17 = (undefined8 *)(lVar14 + (long)iVar5 * 0x70);
    puVar18 = (undefined8 *)(lVar14 + lVar13 * 0x70);
    uVar15 = *puVar18;
    *puVar18 = *puVar17;
    *puVar17 = uVar15;
    FUN_01236de8(puVar18 + 1,puVar17 + 1);
    uVar9 = *puVar16;
    uVar11 = *(undefined2 *)((long)puVar18 + 0x1a);
    uVar12 = *(undefined2 *)((long)puVar17 + 0x1a);
    *puVar16 = *(ushort *)(puVar17 + 3);
    *(ushort *)(puVar17 + 3) = uVar9;
    *(undefined2 *)((long)puVar18 + 0x1a) = uVar12;
    *(undefined2 *)((long)puVar17 + 0x1a) = uVar11;
    FUN_0121c688(puVar18 + 4,puVar17 + 4);
    FUN_0121c688(puVar18 + 6,puVar17 + 6);
    uVar15 = puVar18[8];
    uVar19 = puVar18[9];
    uVar20 = puVar17[9];
    puVar18[8] = puVar17[8];
    puVar17[8] = uVar15;
    puVar18[9] = uVar20;
    puVar17[9] = uVar19;
    FUN_0121c688(puVar18 + 10,puVar17 + 10);
    FUN_0121c688(puVar18 + 0xc,puVar17 + 0xc);
    param_2 = iVar5;
  }
  return param_1;
}

