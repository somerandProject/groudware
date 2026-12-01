// rea decompile_all
// name: FUN_00f80ae8
// address: 0xf80ae8
// body: available
// range: 0xf80ae8-0xf80e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00f80ae8(ulong param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  bool bVar24;
  ulong uVar25;
  ulong uVar26;
  byte *pbVar27;
  int iVar28;
  
  uVar25 = param_1 >> 0x10 & 0xffff;
  param_1 = param_1 & 0xffff;
  if (param_3 == 1) {
    param_1 = param_1 + *param_2;
    uVar17 = param_1 - 0xfff1;
    if (param_1 < 0xfff1) {
      uVar17 = param_1;
    }
    uVar26 = (uVar17 + uVar25) * 0x10000;
    uVar18 = uVar26 - 0xfff10000;
    if (uVar17 + uVar25 < 0xfff1) {
      uVar18 = uVar26;
    }
    return uVar18 | uVar17;
  }
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  uVar17 = param_1;
  if (param_3 < 0x10) {
    for (; param_3 != 0; param_3 = param_3 - 1) {
      uVar25 = uVar17 + *param_2 + uVar25;
      uVar17 = uVar17 + *param_2;
      param_2 = param_2 + 1;
    }
    auVar20._8_8_ = 0;
    auVar20._0_8_ = uVar25;
    param_1 = uVar17 - 0xfff1;
    if (uVar17 < 0xfff1) {
      param_1 = uVar17;
    }
    auVar22._8_8_ = 1;
    auVar22._0_8_ = 0xf00e10d2fc5cd;
    uVar17 = SUB168(auVar20 * auVar22,8);
  }
  else {
    if (param_3 >> 4 < 0x15b) {
LAB_00f80ce4:
      uVar19 = param_3 - 0x10;
      pbVar27 = param_2;
      do {
        param_3 = param_3 - 0x10;
        lVar2 = param_1 + *pbVar27;
        lVar3 = lVar2 + (ulong)pbVar27[1];
        lVar4 = lVar3 + (ulong)pbVar27[2];
        lVar5 = lVar4 + (ulong)pbVar27[3];
        lVar6 = lVar5 + (ulong)pbVar27[4];
        lVar7 = lVar6 + (ulong)pbVar27[5];
        lVar8 = lVar7 + (ulong)pbVar27[6];
        lVar9 = lVar8 + (ulong)pbVar27[7];
        lVar10 = lVar9 + (ulong)pbVar27[8];
        lVar11 = lVar10 + (ulong)pbVar27[9];
        lVar12 = lVar11 + (ulong)pbVar27[10];
        lVar13 = lVar12 + (ulong)pbVar27[0xb];
        lVar14 = lVar13 + (ulong)pbVar27[0xc];
        lVar15 = lVar14 + (ulong)pbVar27[0xd];
        lVar16 = lVar15 + (ulong)pbVar27[0xe];
        pbVar1 = pbVar27 + 0xf;
        pbVar27 = pbVar27 + 0x10;
        param_1 = lVar16 + (ulong)*pbVar1;
        uVar25 = lVar2 + uVar25 + lVar3 + lVar4 + lVar5 + lVar6 + lVar7 + lVar8 + lVar9 + lVar10 +
                 lVar11 + lVar12 + lVar13 + lVar14 + lVar15 + lVar16 + param_1;
      } while (0xf < param_3);
      param_3 = uVar19 & 0xf;
      if (param_3 != 0) {
        param_2 = param_2 + (ulong)(uVar19 & 0xfffffff0) + 0x10;
        goto LAB_00f80dd0;
      }
    }
    else {
      do {
        param_3 = param_3 - 0x15b0;
        iVar28 = -0x15b;
        pbVar27 = param_2;
        do {
          bVar24 = iVar28 != -1;
          iVar28 = iVar28 + 1;
          lVar2 = param_1 + *pbVar27;
          lVar3 = lVar2 + (ulong)pbVar27[1];
          lVar4 = lVar3 + (ulong)pbVar27[2];
          lVar5 = lVar4 + (ulong)pbVar27[3];
          lVar6 = lVar5 + (ulong)pbVar27[4];
          lVar7 = lVar6 + (ulong)pbVar27[5];
          lVar8 = lVar7 + (ulong)pbVar27[6];
          lVar9 = lVar8 + (ulong)pbVar27[7];
          lVar10 = lVar9 + (ulong)pbVar27[8];
          lVar11 = lVar10 + (ulong)pbVar27[9];
          lVar12 = lVar11 + (ulong)pbVar27[10];
          lVar13 = lVar12 + (ulong)pbVar27[0xb];
          lVar14 = lVar13 + (ulong)pbVar27[0xc];
          lVar15 = lVar14 + (ulong)pbVar27[0xd];
          lVar16 = lVar15 + (ulong)pbVar27[0xe];
          param_1 = lVar16 + (ulong)pbVar27[0xf];
          uVar25 = lVar2 + uVar25 + lVar3 + lVar4 + lVar5 + lVar6 + lVar7 + lVar8 + lVar9 + lVar10 +
                   lVar11 + lVar12 + lVar13 + lVar14 + lVar15 + lVar16 + param_1;
          pbVar27 = pbVar27 + 0x10;
        } while (bVar24);
        param_2 = param_2 + 0x15b0;
        param_1 = param_1 % 0xfff1;
        uVar25 = uVar25 % 0xfff1;
      } while (0x15a < param_3 >> 4);
      if (param_3 == 0) goto LAB_00f80e20;
      if (0xf < param_3) goto LAB_00f80ce4;
LAB_00f80dd0:
      do {
        param_3 = param_3 - 1;
        param_1 = param_1 + *param_2;
        uVar25 = param_1 + uVar25;
        param_2 = param_2 + 1;
      } while (param_3 != 0);
    }
    auVar21._8_8_ = 0;
    auVar21._0_8_ = uVar25;
    auVar23._8_8_ = 1;
    auVar23._0_8_ = 0xf00e10d2fc5cd;
    uVar17 = SUB168(auVar21 * auVar23,8);
    param_1 = param_1 % 0xfff1;
  }
  uVar25 = uVar25 + (uVar17 >> 0x10) * -0xfff1;
LAB_00f80e20:
  return param_1 | uVar25 << 0x10;
}

