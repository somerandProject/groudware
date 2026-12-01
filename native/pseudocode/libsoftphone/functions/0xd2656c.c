// rea decompile_all
// name: FUN_00d2656c
// address: 0xd2656c
// body: available
// range: 0xd2656c-0xd267df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d2656c(int *param_1,int *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  
  uVar29 = (ulong)(uint)param_1[7];
  uVar10 = param_1[8];
  uVar26 = (ulong)uVar10;
  uVar5 = param_2[7];
  uVar25 = (ulong)uVar5;
  uVar27 = (ulong)(uint)param_2[8];
  uVar6 = param_2[6];
  uVar14 = (ulong)(uint)param_2[7];
  uVar21 = (ulong)(uint)param_2[5];
  uVar15 = (ulong)(uint)param_2[6];
  uVar20 = (ulong)(uint)param_2[4];
  uVar11 = param_2[5];
  uVar19 = (ulong)(uint)param_1[6];
  uVar2 = uVar14 * uVar26 + (uVar27 * uVar26 >> 0x20);
  uVar7 = param_2[3];
  uVar23 = (ulong)uVar7;
  iVar12 = param_2[4];
  uVar3 = uVar15 * uVar26 + (uVar2 >> 0x20);
  uVar2 = uVar27 * uVar29 + (uVar2 & 0xffffffff);
  uVar30 = (uVar2 >> 0x20) + (uVar3 & 0xffffffff) + uVar14 * uVar29;
  uVar3 = uVar21 * uVar26 + (uVar3 >> 0x20);
  uVar8 = param_2[1];
  uVar13 = param_2[2];
  uVar28 = uVar20 * uVar26 + (uVar3 >> 0x20);
  iVar17 = *param_2;
  uVar32 = (uVar30 >> 0x20) + (uVar3 & 0xffffffff) + uVar15 * uVar29;
  uVar22 = uVar23 * uVar26 + (uVar28 >> 0x20);
  uVar3 = uVar27 * uVar19 + (uVar30 & 0xffffffff);
  uVar30 = uVar13 * uVar26 + (uVar22 >> 0x20);
  uVar28 = (uVar32 >> 0x20) + (uVar28 & 0xffffffff) + uVar21 * uVar29;
  uVar4 = uVar8 * uVar26 + (uVar30 >> 0x20);
  uVar24 = (ulong)(uint)param_1[4];
  uVar16 = (ulong)(uint)param_1[5];
  uVar31 = (uVar3 >> 0x20) + (uVar32 & 0xffffffff) + uVar14 * uVar19;
  uVar18 = param_2[8];
  uVar32 = (ulong)uVar18;
  uVar22 = (uVar28 >> 0x20) + (uVar22 & 0xffffffff) + uVar20 * uVar29;
  param_1[8] = (int)(uVar27 * uVar26);
  uVar26 = (uVar31 >> 0x20) + (uVar28 & 0xffffffff) + uVar15 * uVar19;
  uVar28 = uVar27 * uVar16 + (uVar31 & 0xffffffff);
  uVar31 = (uVar22 >> 0x20) + (uVar30 & 0xffffffff) + uVar23 * uVar29;
  uVar30 = (uVar26 >> 0x20) + (uVar22 & 0xffffffff) + uVar21 * uVar19;
  uVar22 = (uVar28 >> 0x20) + (uVar26 & 0xffffffff) + uVar14 * uVar16;
  uVar27 = (uVar31 >> 0x20) + (uVar4 & 0xffffffff) + uVar13 * uVar29;
  uVar29 = (uVar30 >> 0x20) + (uVar31 & 0xffffffff) + uVar20 * uVar19;
  uVar30 = (uVar22 >> 0x20) + (uVar30 & 0xffffffff) + uVar15 * uVar16;
  uVar21 = (uVar30 >> 0x20) + (uVar29 & 0xffffffff) + uVar21 * uVar16;
  uVar22 = uVar32 * uVar24 + (uVar22 & 0xffffffff);
  uVar23 = (uVar29 >> 0x20) + (uVar27 & 0xffffffff) + uVar23 * uVar19;
  uVar30 = (uVar22 >> 0x20) + (uVar30 & 0xffffffff) + uVar25 * uVar24;
  uVar26 = (uVar21 >> 0x20) + (uVar23 & 0xffffffff) + uVar20 * uVar16;
  uVar9 = param_1[2];
  uVar29 = (ulong)(uint)param_1[3];
  uVar21 = (uVar30 >> 0x20) + (uVar21 & 0xffffffff) + uVar6 * uVar24;
  uVar20 = (uVar21 >> 0x20) + (uVar26 & 0xffffffff) + uVar11 * uVar24;
  uVar30 = uVar32 * uVar29 + (uVar30 & 0xffffffff);
  uVar21 = (uVar30 >> 0x20) + (uVar21 & 0xffffffff) + uVar25 * uVar29;
  uVar24 = (uVar21 >> 0x20) + (uVar20 & 0xffffffff) + uVar6 * uVar29;
  uVar29 = uVar32 * uVar9 + (uVar21 & 0xffffffff);
  uVar25 = (uVar29 >> 0x20) + (uVar24 & 0xffffffff) + uVar25 * uVar9;
  lVar1 = uVar32 * (uint)param_1[1] + (uVar25 & 0xffffffff);
  *(ulong *)(param_1 + 2) = CONCAT44((int)uVar30,(int)uVar29);
  *(ulong *)param_1 =
       CONCAT44((int)lVar1,
                (int)((ulong)lVar1 >> 0x20) +
                (int)(uVar25 >> 0x20) +
                (int)(uVar24 >> 0x20) +
                (int)(uVar20 >> 0x20) +
                (int)(uVar26 >> 0x20) +
                (int)(uVar23 >> 0x20) +
                (int)(uVar27 >> 0x20) + (int)(uVar4 >> 0x20) + iVar17 * uVar10 + uVar8 * param_1[7]
                + uVar13 * param_1[6] + uVar7 * param_1[5] + iVar12 * param_1[4] +
                uVar11 * param_1[3] + uVar6 * uVar9 + uVar5 * param_1[1] + uVar18 * *param_1);
  *(ulong *)(param_1 + 6) = CONCAT44((int)uVar2,(int)uVar3);
  *(ulong *)(param_1 + 4) = CONCAT44((int)uVar28,(int)uVar22);
  return;
}

