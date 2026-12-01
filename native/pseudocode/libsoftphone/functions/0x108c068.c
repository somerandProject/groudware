// rea decompile_all
// name: FUN_0108c068
// address: 0x108c068
// body: available
// range: 0x108c068-0x108d0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0108c068(long param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar8;
  uint uVar7;
  uint uVar10;
  uint uVar9;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint *puVar32;
  
  uVar3 = *(uint *)(param_1 + 0x50);
  uVar5 = *(uint *)(param_1 + 0x54);
  puVar32 = (uint *)*param_2;
  uVar4 = *(uint *)(param_1 + 0x58);
  uVar6 = *(uint *)(param_1 + 0x5c);
  uVar14 = uVar5 >> 2 | uVar5 << 0x1e;
  uVar7 = (*puVar32 & 0xff00ff00) >> 8 | (*puVar32 & 0xff00ff) << 8;
  uVar8 = uVar7 >> 0x10 | uVar7 << 0x10;
  iVar1 = (uVar4 & uVar5) + (uVar3 >> 0x1b | uVar3 << 5) + (uVar6 & (uVar5 ^ 0xffffffff)) +
          *(int *)(param_1 + 0x60) + uVar8;
  uVar7 = iVar1 + 0x5a827999;
  uVar9 = (puVar32[1] & 0xff00ff00) >> 8 | (puVar32[1] & 0xff00ff) << 8;
  uVar10 = uVar9 >> 0x10 | uVar9 << 0x10;
  uVar15 = uVar3 >> 2 | uVar3 << 0x1e;
  uVar16 = uVar7 >> 2 | uVar7 * 0x40000000;
  iVar2 = (uVar14 & uVar3 | uVar4 & (uVar3 ^ 0xffffffff)) + uVar6 + (uVar7 >> 0x1b | uVar7 * 0x20) +
          uVar10;
  uVar9 = iVar2 + 0x5a827999;
  uVar11 = (puVar32[2] & 0xff00ff00) >> 8 | (puVar32[2] & 0xff00ff) << 8;
  uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
  uVar12 = (puVar32[3] & 0xff00ff00) >> 8 | (puVar32[3] & 0xff00ff) << 8;
  uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
  iVar1 = (uVar7 & uVar15 | 0xa57d8666U - iVar1 & uVar14) + uVar4 + (uVar9 >> 0x1b | uVar9 * 0x20) +
          uVar11;
  uVar7 = iVar1 + 0x5a827999;
  uVar17 = uVar9 >> 2 | uVar9 * 0x40000000;
  iVar2 = (uVar9 & uVar16 | 0xa57d8666U - iVar2 & uVar15) + uVar14 + uVar12 +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = iVar2 + 0x5a827999;
  uVar18 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar14 = (puVar32[4] & 0xff00ff00) >> 8 | (puVar32[4] & 0xff00ff) << 8;
  uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
  iVar1 = (uVar7 & uVar17 | 0xa57d8666U - iVar1 & uVar16) + uVar15 + uVar14 +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar7 = (puVar32[5] & 0xff00ff00) >> 8 | (puVar32[5] & 0xff00ff) << 8;
  uVar15 = uVar7 >> 0x10 | uVar7 << 0x10;
  uVar7 = iVar1 + 0x5a827999;
  uVar19 = uVar9 >> 2 | uVar9 * 0x40000000;
  iVar2 = (uVar9 & uVar18 | 0xa57d8666U - iVar2 & uVar17) + uVar16 + uVar15 +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = iVar2 + 0x5a827999;
  uVar20 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar21 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar16 = (puVar32[6] & 0xff00ff00) >> 8 | (puVar32[6] & 0xff00ff) << 8;
  uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
  uVar13 = (puVar32[7] & 0xff00ff00) >> 8 | (puVar32[7] & 0xff00ff) << 8;
  uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
  iVar1 = (uVar7 & uVar19 | 0xa57d8666U - iVar1 & uVar18) + uVar17 + uVar16 +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar7 = iVar1 + 0x5a827999;
  uVar17 = (puVar32[8] & 0xff00ff00) >> 8 | (puVar32[8] & 0xff00ff) << 8;
  uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
  iVar2 = uVar13 + uVar18 + (uVar9 & uVar20 | 0xa57d8666U - iVar2 & uVar19) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = iVar2 + 0x5a827999;
  uVar22 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar18 = (puVar32[9] & 0xff00ff00) >> 8 | (puVar32[9] & 0xff00ff) << 8;
  uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
  uVar23 = uVar9 >> 2 | uVar9 * 0x40000000;
  iVar1 = uVar17 + uVar19 + (uVar7 & uVar21 | 0xa57d8666U - iVar1 & uVar20) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar7 = iVar1 + 0x5a827999;
  iVar2 = uVar18 + uVar20 + (uVar9 & uVar22 | 0xa57d8666U - iVar2 & uVar21) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = iVar2 + 0x5a827999;
  uVar19 = (puVar32[10] & 0xff00ff00) >> 8 | (puVar32[10] & 0xff00ff) << 8;
  uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
  uVar24 = uVar7 >> 2 | uVar7 * 0x40000000;
  iVar1 = uVar19 + uVar21 + (uVar7 & uVar23 | 0xa57d8666U - iVar1 & uVar22) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar7 = (puVar32[0xb] & 0xff00ff00) >> 8 | (puVar32[0xb] & 0xff00ff) << 8;
  uVar20 = uVar7 >> 0x10 | uVar7 << 0x10;
  uVar7 = iVar1 + 0x5a827999;
  uVar25 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar26 = uVar7 >> 2 | uVar7 * 0x40000000;
  iVar2 = uVar20 + uVar22 + (uVar9 & uVar24 | 0xa57d8666U - iVar2 & uVar23) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = iVar2 + 0x5a827999;
  uVar21 = (puVar32[0xc] & 0xff00ff00) >> 8 | (puVar32[0xc] & 0xff00ff) << 8;
  uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
  uVar27 = uVar9 >> 2 | uVar9 * 0x40000000;
  iVar1 = uVar21 + uVar23 + (uVar7 & uVar25 | 0xa57d8666U - iVar1 & uVar24) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar7 = (puVar32[0xd] & 0xff00ff00) >> 8 | (puVar32[0xd] & 0xff00ff) << 8;
  uVar22 = uVar7 >> 0x10 | uVar7 << 0x10;
  uVar7 = iVar1 + 0x5a827999;
  iVar2 = uVar22 + uVar24 + (uVar9 & uVar26 | 0xa57d8666U - iVar2 & uVar25) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = iVar2 + 0x5a827999;
  uVar28 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar23 = (puVar32[0xe] & 0xff00ff00) >> 8 | (puVar32[0xe] & 0xff00ff) << 8;
  uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
  uVar24 = (puVar32[0xf] & 0xff00ff00) >> 8 | (puVar32[0xf] & 0xff00ff) << 8;
  uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
  iVar1 = uVar23 + uVar25 + (uVar7 & uVar27 | 0xa57d8666U - iVar1 & uVar26) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar7 = iVar1 + 0x5a827999;
  uVar8 = uVar11 ^ uVar8 ^ uVar17 ^ uVar22;
  uVar25 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar29 = uVar8 >> 0x1f | uVar8 << 1;
  iVar2 = uVar24 + uVar26 + (uVar9 & uVar28 | 0xa57d8666U - iVar2 & uVar27) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = iVar2 + 0x5a827999;
  uVar8 = uVar12 ^ uVar10 ^ uVar18 ^ uVar23;
  uVar26 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar30 = uVar8 >> 0x1f | uVar8 << 1;
  iVar1 = uVar27 + uVar29 + (uVar7 & uVar25 | 0xa57d8666U - iVar1 & uVar28) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar7 = iVar1 + 0x5a827999;
  uVar8 = uVar14 ^ uVar11 ^ uVar19 ^ uVar24;
  uVar11 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar10 = uVar15 ^ uVar12 ^ uVar20 ^ uVar29;
  uVar12 = uVar8 >> 0x1f | uVar8 << 1;
  iVar2 = uVar28 + uVar30 + (uVar9 & uVar26 | 0xa57d8666U - iVar2 & uVar25) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = iVar2 + 0x5a827999;
  uVar27 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar28 = uVar10 >> 0x1f | uVar10 << 1;
  uVar7 = uVar12 + uVar25 + (uVar7 & uVar11 | 0xa57d8666U - iVar1 & uVar26) +
          (uVar9 >> 0x1b | uVar9 * 0x20) + 0x5a827999;
  uVar8 = uVar16 ^ uVar14 ^ uVar21 ^ uVar30;
  uVar14 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar10 = uVar17 ^ uVar16 ^ uVar23 ^ uVar28;
  uVar9 = uVar28 + uVar26 + (uVar9 & uVar27 | 0xa57d8666U - iVar2 & uVar11) +
          (uVar7 >> 0x1b | uVar7 * 0x20) + 0x5a827999;
  uVar16 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar13 ^ uVar15 ^ uVar22 ^ uVar12;
  uVar15 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar25 = uVar8 >> 0x1f | uVar8 << 1;
  uVar7 = uVar16 + uVar11 + (uVar14 ^ uVar27 ^ uVar7) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0x6ed9eba1;
  uVar11 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar26 = uVar10 >> 0x1f | uVar10 << 1;
  uVar8 = uVar18 ^ uVar13 ^ uVar24 ^ uVar16;
  uVar10 = uVar19 ^ uVar17 ^ uVar29 ^ uVar25;
  uVar9 = uVar25 + uVar27 + (uVar15 ^ uVar14 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0x6ed9eba1;
  uVar13 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar17 = uVar8 >> 0x1f | uVar8 << 1;
  uVar27 = uVar10 >> 0x1f | uVar10 << 1;
  uVar8 = uVar20 ^ uVar18 ^ uVar30 ^ uVar26;
  uVar7 = uVar26 + uVar14 + (uVar11 ^ uVar15 ^ uVar7) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0x6ed9eba1;
  uVar14 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar18 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar21 ^ uVar19 ^ uVar12 ^ uVar17;
  uVar9 = uVar17 + uVar15 + (uVar13 ^ uVar11 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0x6ed9eba1;
  uVar15 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar19 = uVar8 >> 0x1f | uVar8 << 1;
  uVar31 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar8 = uVar22 ^ uVar20 ^ uVar28 ^ uVar27;
  uVar7 = uVar27 + uVar11 + (uVar14 ^ uVar13 ^ uVar7) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0x6ed9eba1;
  uVar11 = uVar8 >> 0x1f | uVar8 << 1;
  uVar20 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar8 = uVar23 ^ uVar21 ^ uVar16 ^ uVar18;
  uVar9 = uVar18 + uVar13 + (uVar15 ^ uVar14 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0x6ed9eba1;
  uVar10 = uVar23 ^ uVar29 ^ uVar26 ^ uVar11;
  uVar13 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar7 = uVar19 + uVar14 + (uVar31 ^ uVar15 ^ uVar7) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0x6ed9eba1;
  uVar9 = uVar11 + uVar15 + (uVar20 ^ uVar31 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0x6ed9eba1;
  uVar14 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar24 ^ uVar22 ^ uVar25 ^ uVar19;
  uVar15 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar21 = uVar8 >> 0x1f | uVar8 << 1;
  uVar7 = uVar14 + uVar31 + (uVar13 ^ uVar20 ^ uVar7) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0x6ed9eba1;
  uVar8 = uVar24 ^ uVar30 ^ uVar17 ^ uVar14;
  uVar22 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar9 = uVar21 + uVar20 + (uVar15 ^ uVar13 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0x6ed9eba1;
  uVar10 = uVar10 >> 0x1f | uVar10 << 1;
  uVar20 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar23 = uVar8 >> 0x1f | uVar8 << 1;
  uVar7 = uVar10 + uVar13 + (uVar22 ^ uVar15 ^ uVar7) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0x6ed9eba1;
  uVar8 = uVar12 ^ uVar29 ^ uVar27 ^ uVar21;
  uVar13 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar9 = uVar23 + uVar15 + (uVar20 ^ uVar22 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0x6ed9eba1;
  uVar15 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar30 ^ uVar28 ^ uVar18 ^ uVar10;
  uVar24 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar29 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar12 ^ uVar16 ^ uVar19 ^ uVar23;
  uVar7 = uVar15 + uVar22 + (uVar13 ^ uVar20 ^ uVar7) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0x6ed9eba1;
  uVar12 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar22 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar25 ^ uVar28 ^ uVar11 ^ uVar15;
  uVar9 = uVar29 + uVar20 + (uVar24 ^ uVar13 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0x6ed9eba1;
  uVar20 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar28 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar16 ^ uVar26 ^ uVar14 ^ uVar29;
  uVar7 = uVar22 + uVar13 + (uVar12 ^ uVar24 ^ uVar7) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0x6ed9eba1;
  uVar16 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar13 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar25 ^ uVar17 ^ uVar21 ^ uVar22;
  uVar25 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar9 = uVar28 + uVar24 + (uVar20 ^ uVar12 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0x6ed9eba1;
  uVar24 = uVar8 >> 0x1f | uVar8 << 1;
  uVar7 = uVar13 + uVar12 + (uVar16 ^ uVar20 ^ uVar7) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0x6ed9eba1;
  uVar8 = uVar27 ^ uVar26 ^ uVar10 ^ uVar28;
  uVar12 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar26 = uVar8 >> 0x1f | uVar8 << 1;
  uVar9 = uVar24 + uVar20 + (uVar25 ^ uVar16 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0x6ed9eba1;
  uVar8 = uVar17 ^ uVar18 ^ uVar23 ^ uVar13;
  uVar17 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar20 = uVar8 >> 0x1f | uVar8 << 1;
  uVar30 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar7 = uVar26 + uVar16 + (uVar12 ^ uVar25 ^ uVar7) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0x6ed9eba1;
  uVar8 = uVar27 ^ uVar19 ^ uVar15 ^ uVar24;
  uVar9 = uVar20 + uVar25 + (uVar17 ^ uVar12 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0x6ed9eba1;
  uVar16 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar11 ^ uVar18 ^ uVar29 ^ uVar26;
  uVar18 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar25 = uVar8 >> 0x1f | uVar8 << 1;
  iVar1 = uVar16 + uVar12 + (uVar7 & (uVar30 | uVar17) | uVar30 & uVar17) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar7 = iVar1 + 0x8f1bbcdc;
  uVar8 = uVar19 ^ uVar14 ^ uVar22 ^ uVar20;
  uVar12 = uVar9 >> 2 | uVar9 * 0x40000000;
  iVar2 = uVar25 + uVar17 + (uVar9 & (uVar18 | uVar30) | uVar18 & uVar30) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = iVar2 + 0x8f1bbcdc;
  uVar17 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar11 ^ uVar21 ^ uVar28 ^ uVar16;
  uVar11 = uVar7 >> 2 | iVar1 * 0x40000000;
  iVar1 = uVar17 + uVar30 + (uVar7 & (uVar12 | uVar18) | uVar12 & uVar18) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar7 = iVar1 + 0x8f1bbcdc;
  uVar19 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar10 ^ uVar14 ^ uVar13 ^ uVar25;
  uVar14 = uVar9 >> 2 | iVar2 * 0x40000000;
  iVar2 = uVar19 + uVar18 + (uVar9 & (uVar11 | uVar12) | uVar11 & uVar12) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = iVar2 + 0x8f1bbcdc;
  uVar18 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar21 ^ uVar23 ^ uVar24 ^ uVar17;
  uVar21 = uVar7 >> 2 | iVar1 * 0x40000000;
  iVar1 = uVar18 + uVar12 + (uVar7 & (uVar14 | uVar11) | uVar14 & uVar11) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar12 = uVar8 >> 0x1f | uVar8 << 1;
  uVar7 = iVar1 + 0x8f1bbcdc;
  uVar8 = uVar10 ^ uVar15 ^ uVar26 ^ uVar19;
  uVar10 = uVar9 >> 2 | iVar2 * 0x40000000;
  iVar2 = uVar12 + uVar11 + (uVar9 & (uVar21 | uVar14) | uVar21 & uVar14) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = iVar2 + 0x8f1bbcdc;
  uVar11 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar29 ^ uVar23 ^ uVar20 ^ uVar18;
  uVar23 = uVar7 >> 2 | iVar1 * 0x40000000;
  iVar1 = uVar11 + uVar14 + (uVar7 & (uVar10 | uVar21) | uVar10 & uVar21) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar14 = uVar8 >> 0x1f | uVar8 << 1;
  uVar7 = iVar1 + 0x8f1bbcdc;
  uVar8 = uVar15 ^ uVar22 ^ uVar16 ^ uVar12;
  uVar15 = uVar9 >> 2 | iVar2 * 0x40000000;
  iVar2 = uVar14 + uVar21 + (uVar9 & (uVar23 | uVar10) | uVar23 & uVar10) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = iVar2 + 0x8f1bbcdc;
  uVar21 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar29 ^ uVar28 ^ uVar25 ^ uVar11;
  uVar27 = uVar7 >> 2 | iVar1 * 0x40000000;
  iVar1 = uVar21 + uVar10 + (uVar7 & (uVar15 | uVar23) | uVar15 & uVar23) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar10 = uVar8 >> 0x1f | uVar8 << 1;
  uVar7 = iVar1 + 0x8f1bbcdc;
  uVar8 = uVar13 ^ uVar22 ^ uVar17 ^ uVar14;
  uVar22 = uVar9 >> 2 | iVar2 * 0x40000000;
  iVar2 = uVar10 + uVar23 + (uVar9 & (uVar27 | uVar15) | uVar27 & uVar15) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = iVar2 + 0x8f1bbcdc;
  uVar23 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar28 ^ uVar24 ^ uVar19 ^ uVar21;
  uVar28 = uVar7 >> 2 | iVar1 * 0x40000000;
  iVar1 = uVar23 + uVar15 + (uVar7 & (uVar22 | uVar27) | uVar22 & uVar27) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar15 = uVar8 >> 0x1f | uVar8 << 1;
  uVar7 = iVar1 + 0x8f1bbcdc;
  uVar8 = uVar13 ^ uVar26 ^ uVar18 ^ uVar10;
  uVar13 = uVar9 >> 2 | iVar2 * 0x40000000;
  iVar2 = uVar15 + uVar27 + (uVar9 & (uVar28 | uVar22) | uVar28 & uVar22) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = iVar2 + 0x8f1bbcdc;
  uVar27 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar20 ^ uVar24 ^ uVar12 ^ uVar23;
  uVar24 = uVar7 >> 2 | iVar1 * 0x40000000;
  iVar1 = uVar27 + uVar22 + (uVar7 & (uVar13 | uVar28) | uVar13 & uVar28) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar22 = uVar8 >> 0x1f | uVar8 << 1;
  uVar7 = iVar1 + 0x8f1bbcdc;
  uVar8 = uVar26 ^ uVar16 ^ uVar11 ^ uVar15;
  uVar26 = uVar9 >> 2 | iVar2 * 0x40000000;
  iVar2 = uVar22 + uVar28 + (uVar9 & (uVar24 | uVar13) | uVar24 & uVar13) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = iVar2 + 0x8f1bbcdc;
  uVar28 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar20 ^ uVar25 ^ uVar14 ^ uVar27;
  uVar20 = uVar7 >> 2 | iVar1 * 0x40000000;
  iVar1 = uVar28 + uVar13 + (uVar7 & (uVar26 | uVar24) | uVar26 & uVar24) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar13 = uVar8 >> 0x1f | uVar8 << 1;
  uVar7 = iVar1 + 0x8f1bbcdc;
  uVar8 = uVar17 ^ uVar16 ^ uVar21 ^ uVar22;
  uVar16 = uVar9 >> 2 | iVar2 * 0x40000000;
  iVar2 = uVar13 + uVar24 + (uVar9 & (uVar20 | uVar26) | uVar20 & uVar26) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = iVar2 + 0x8f1bbcdc;
  uVar24 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar25 ^ uVar19 ^ uVar10 ^ uVar28;
  uVar25 = uVar7 >> 2 | iVar1 * 0x40000000;
  iVar1 = uVar24 + uVar26 + (uVar7 & (uVar16 | uVar20) | uVar16 & uVar20) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar26 = uVar8 >> 0x1f | uVar8 << 1;
  uVar7 = iVar1 + 0x8f1bbcdc;
  uVar8 = uVar17 ^ uVar18 ^ uVar23 ^ uVar13;
  uVar17 = uVar9 >> 2 | iVar2 * 0x40000000;
  iVar2 = uVar26 + uVar20 + (uVar9 & (uVar25 | uVar16) | uVar25 & uVar16) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = iVar2 + 0x8f1bbcdc;
  uVar20 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar12 ^ uVar19 ^ uVar15 ^ uVar24;
  uVar19 = uVar7 >> 2 | iVar1 * 0x40000000;
  iVar1 = uVar20 + uVar16 + (uVar7 & (uVar17 | uVar25) | uVar17 & uVar25) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar16 = uVar8 >> 0x1f | uVar8 << 1;
  uVar7 = iVar1 + 0x8f1bbcdc;
  uVar8 = uVar18 ^ uVar11 ^ uVar27 ^ uVar26;
  uVar18 = uVar9 >> 2 | iVar2 * 0x40000000;
  iVar2 = uVar16 + uVar25 + (uVar9 & (uVar19 | uVar17) | uVar19 & uVar17) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = iVar2 + 0x8f1bbcdc;
  uVar25 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar12 ^ uVar14 ^ uVar22 ^ uVar20;
  uVar12 = uVar7 >> 2 | iVar1 * 0x40000000;
  uVar7 = uVar25 + uVar17 + (uVar18 ^ uVar19 ^ uVar7) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0xca62c1d6;
  uVar17 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar21 ^ uVar11 ^ uVar28 ^ uVar16;
  uVar11 = uVar9 >> 2 | iVar2 * 0x40000000;
  uVar29 = uVar8 >> 0x1f | uVar8 << 1;
  uVar9 = uVar17 + uVar19 + (uVar12 ^ uVar18 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0xca62c1d6;
  uVar8 = uVar14 ^ uVar10 ^ uVar13 ^ uVar25;
  uVar14 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar19 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar21 ^ uVar23 ^ uVar24 ^ uVar17;
  uVar7 = uVar29 + uVar18 + (uVar11 ^ uVar12 ^ uVar7) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0xca62c1d6;
  uVar18 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar21 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar15 ^ uVar10 ^ uVar26 ^ uVar29;
  uVar9 = uVar19 + uVar12 + (uVar14 ^ uVar11 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0xca62c1d6;
  uVar10 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar12 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar23 ^ uVar27 ^ uVar20 ^ uVar19;
  uVar7 = uVar21 + uVar11 + (uVar18 ^ uVar14 ^ uVar7) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0xca62c1d6;
  uVar11 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar23 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar15 ^ uVar22 ^ uVar16 ^ uVar21;
  uVar15 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar9 = uVar12 + uVar14 + (uVar10 ^ uVar18 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0xca62c1d6;
  uVar14 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar28 ^ uVar27 ^ uVar25 ^ uVar12;
  uVar27 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar30 = uVar8 >> 0x1f | uVar8 << 1;
  uVar7 = uVar23 + uVar18 + (uVar11 ^ uVar10 ^ uVar7) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0xca62c1d6;
  uVar8 = uVar22 ^ uVar13 ^ uVar17 ^ uVar23;
  uVar18 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar22 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar28 ^ uVar24 ^ uVar29 ^ uVar14;
  uVar9 = uVar14 + uVar10 + (uVar15 ^ uVar11 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0xca62c1d6;
  uVar28 = uVar8 >> 0x1f | uVar8 << 1;
  uVar31 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar7 = uVar30 + uVar11 + (uVar27 ^ uVar15 ^ uVar7) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0xca62c1d6;
  uVar8 = uVar26 ^ uVar13 ^ uVar19 ^ uVar30;
  uVar10 = uVar24 ^ uVar20 ^ uVar21 ^ uVar22;
  uVar13 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar24 = uVar8 >> 0x1f | uVar8 << 1;
  uVar11 = uVar10 >> 0x1f | uVar10 << 1;
  uVar9 = uVar22 + uVar15 + (uVar18 ^ uVar27 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0xca62c1d6;
  uVar8 = uVar26 ^ uVar16 ^ uVar12 ^ uVar28;
  uVar15 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar26 = uVar8 >> 0x1f | uVar8 << 1;
  uVar7 = uVar28 + uVar27 + (uVar31 ^ uVar18 ^ uVar7) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0xca62c1d6;
  uVar8 = uVar25 ^ uVar20 ^ uVar23 ^ uVar24;
  uVar20 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar23 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar16 ^ uVar17 ^ uVar14 ^ uVar11;
  uVar9 = uVar24 + uVar18 + (uVar13 ^ uVar31 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0xca62c1d6;
  uVar10 = uVar8 >> 0x1f | uVar8 << 1;
  uVar14 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar8 = uVar25 ^ uVar29 ^ uVar30 ^ uVar26;
  uVar7 = uVar11 + uVar31 + (uVar15 ^ uVar13 ^ uVar7) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0xca62c1d6;
  uVar11 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar19 ^ uVar17 ^ uVar22 ^ uVar23;
  uVar16 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar9 = uVar26 + uVar13 + (uVar20 ^ uVar15 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0xca62c1d6;
  uVar13 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar7 = uVar23 + uVar15 + (uVar14 ^ uVar20 ^ uVar7) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0xca62c1d6;
  uVar15 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar9 = uVar10 + uVar20 + (uVar16 ^ uVar14 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0xca62c1d6;
  uVar10 = uVar29 ^ uVar21 ^ uVar28 ^ uVar10;
  uVar7 = uVar11 + uVar14 + (uVar13 ^ uVar16 ^ uVar7) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0xca62c1d6;
  uVar14 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar11 = uVar19 ^ uVar12 ^ uVar24 ^ uVar11;
  uVar9 = (uVar8 >> 0x1f | uVar8 << 1) + uVar16 + (uVar15 ^ uVar13 ^ uVar9) +
          (uVar7 >> 0x1b | uVar7 * 0x20) + 0xca62c1d6;
  uVar8 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar7 = (uVar10 >> 0x1f | uVar10 << 1) + uVar13 + (uVar14 ^ uVar15 ^ uVar7) +
          (uVar9 >> 0x1b | uVar9 * 0x20) + 0xca62c1d6;
  *(uint *)(param_1 + 0x58) = (uVar9 >> 2 | uVar9 * 0x40000000) + uVar4;
  *(uint *)(param_1 + 0x5c) = uVar8 + uVar6;
  *(uint *)(param_1 + 0x50) =
       uVar3 + (uVar11 >> 0x1f | uVar11 << 1) + uVar15 + (uVar8 ^ uVar14 ^ uVar9) +
       (uVar7 >> 0x1b | uVar7 * 0x20) + -0x359d3e2a;
  *(uint *)(param_1 + 0x54) = uVar7 + uVar5;
  *(uint *)(param_1 + 0x60) = uVar14 + *(int *)(param_1 + 0x60);
  return;
}

