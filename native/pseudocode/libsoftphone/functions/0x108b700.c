// rea decompile_all
// name: FUN_0108b700
// address: 0x108b700
// body: available
// range: 0x108b700-0x108bb9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0108b700(long param_1)

{
  int *piVar1;
  int *piVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  
  uVar5 = *(uint *)(param_1 + 0x50);
  uVar7 = *(uint *)(param_1 + 0x54);
  uVar6 = *(uint *)(param_1 + 0x48);
  uVar8 = *(uint *)(param_1 + 0x4c);
  uVar9 = *(uint *)(param_1 + 0x58);
  lVar15 = 0;
  uVar10 = uVar7;
  uVar18 = uVar5;
  uVar4 = uVar8;
  uVar22 = uVar6;
  uVar16 = uVar9;
  do {
    uVar20 = uVar16;
    uVar14 = uVar4;
    uVar16 = uVar10;
    piVar1 = (int *)((long)&DAT_00315428 + lVar15);
    piVar2 = (int *)((long)&DAT_00315568 + lVar15);
    lVar15 = lVar15 + 4;
    uVar4 = (uVar18 ^ uVar16 ^ uVar14) + uVar22 + *(int *)(param_1 + (long)*piVar1 * 4 + 8);
    uVar10 = uVar18 >> 0x16 | uVar18 << 10;
    uVar18 = -*piVar2 & 0x1f;
    uVar4 = (uVar4 >> uVar18 | uVar4 << 0x20 - uVar18) + uVar20;
    uVar18 = uVar14;
    uVar22 = uVar20;
  } while (lVar15 != 0x40);
  lVar15 = 0;
  do {
    uVar22 = uVar16;
    uVar11 = uVar4;
    uVar16 = uVar10;
    lVar3 = lVar15 + 4;
    uVar4 = uVar20 + (uVar11 & uVar14) + (uVar16 & (uVar11 ^ 0xffffffff)) +
            *(int *)(param_1 + (long)*(int *)((long)&DAT_00315468 + lVar15) * 4 + 8) + 0x5a827999;
    uVar10 = uVar14 >> 0x16 | uVar14 << 10;
    uVar18 = -*(int *)((long)&DAT_003155a8 + lVar15) & 0x1f;
    uVar4 = (uVar4 >> uVar18 | uVar4 << 0x20 - uVar18) + uVar22;
    lVar15 = lVar3;
    uVar20 = uVar22;
    uVar14 = uVar11;
  } while (lVar3 != 0x40);
  lVar15 = 0;
  do {
    uVar20 = uVar16;
    uVar14 = uVar4;
    uVar16 = uVar10;
    lVar3 = lVar15 + 4;
    uVar4 = uVar22 + ((uVar14 | uVar11 ^ 0xffffffff) ^ uVar16) +
            *(int *)(param_1 + (long)*(int *)((long)&DAT_003154a8 + lVar15) * 4 + 8) + 0x6ed9eba1;
    uVar10 = uVar11 >> 0x16 | uVar11 << 10;
    uVar18 = -*(int *)((long)&DAT_003155e8 + lVar15) & 0x1f;
    uVar4 = (uVar4 >> uVar18 | uVar4 << 0x20 - uVar18) + uVar20;
    lVar15 = lVar3;
    uVar22 = uVar20;
    uVar11 = uVar14;
  } while (lVar3 != 0x40);
  lVar15 = 0;
  do {
    uVar22 = uVar16;
    uVar11 = uVar4;
    uVar16 = uVar10;
    lVar3 = lVar15 + 4;
    uVar4 = (uVar14 & (uVar16 ^ 0xffffffff)) + uVar20 + (uVar11 & uVar16) +
            *(int *)(param_1 + (long)*(int *)((long)&DAT_003154e8 + lVar15) * 4 + 8) + 0x8f1bbcdc;
    uVar10 = uVar14 >> 0x16 | uVar14 << 10;
    uVar18 = -*(int *)((long)&DAT_00315628 + lVar15) & 0x1f;
    uVar4 = (uVar4 >> uVar18 | uVar4 << 0x20 - uVar18) + uVar22;
    lVar15 = lVar3;
    uVar20 = uVar22;
    uVar14 = uVar11;
  } while (lVar3 != 0x40);
  lVar15 = 0;
  do {
    uVar14 = uVar16;
    uVar20 = uVar4;
    uVar16 = uVar10;
    lVar3 = lVar15 + 4;
    uVar4 = uVar22 + ((uVar11 | uVar16 ^ 0xffffffff) ^ uVar20) +
            *(int *)(param_1 + (long)*(int *)((long)&DAT_00315528 + lVar15) * 4 + 8) + 0xa953fd4e;
    uVar10 = uVar11 >> 0x16 | uVar11 << 10;
    uVar18 = -*(int *)((long)&DAT_00315668 + lVar15) & 0x1f;
    uVar4 = (uVar4 >> uVar18 | uVar4 << 0x20 - uVar18) + uVar14;
    lVar15 = lVar3;
    uVar22 = uVar14;
    uVar11 = uVar20;
  } while (lVar3 != 0x40);
  lVar15 = 0;
  uVar22 = uVar7;
  uVar11 = uVar5;
  uVar18 = uVar8;
  uVar12 = uVar6;
  uVar17 = uVar9;
  do {
    uVar21 = uVar17;
    uVar19 = uVar18;
    uVar17 = uVar22;
    piVar1 = (int *)((long)&DAT_003156a8 + lVar15);
    piVar2 = (int *)((long)&DAT_003157e8 + lVar15);
    lVar15 = lVar15 + 4;
    uVar18 = uVar12 + ((uVar11 | uVar17 ^ 0xffffffff) ^ uVar19) +
             *(int *)(param_1 + (long)*piVar1 * 4 + 8) + 0x50a28be6;
    uVar22 = uVar11 >> 0x16 | uVar11 << 10;
    uVar11 = -*piVar2 & 0x1f;
    uVar18 = (uVar18 >> uVar11 | uVar18 << 0x20 - uVar11) + uVar21;
    uVar11 = uVar19;
    uVar12 = uVar21;
  } while (lVar15 != 0x40);
  lVar15 = 0;
  do {
    uVar12 = uVar17;
    uVar13 = uVar18;
    uVar17 = uVar22;
    lVar3 = lVar15 + 4;
    uVar18 = (uVar19 & (uVar17 ^ 0xffffffff)) + uVar21 + (uVar13 & uVar17) +
             *(int *)(param_1 + (long)*(int *)((long)&DAT_003156e8 + lVar15) * 4 + 8) + 0x5c4dd124;
    uVar22 = uVar19 >> 0x16 | uVar19 << 10;
    uVar11 = -*(int *)((long)&DAT_00315828 + lVar15) & 0x1f;
    uVar18 = (uVar18 >> uVar11 | uVar18 << 0x20 - uVar11) + uVar12;
    lVar15 = lVar3;
    uVar21 = uVar12;
    uVar19 = uVar13;
  } while (lVar3 != 0x40);
  lVar15 = 0;
  do {
    uVar21 = uVar17;
    uVar19 = uVar18;
    uVar17 = uVar22;
    lVar3 = lVar15 + 4;
    uVar18 = uVar12 + ((uVar19 | uVar13 ^ 0xffffffff) ^ uVar17) +
             *(int *)(param_1 + (long)*(int *)((long)&DAT_00315728 + lVar15) * 4 + 8) + 0x6d703ef3;
    uVar22 = uVar13 >> 0x16 | uVar13 << 10;
    uVar11 = -*(int *)((long)&DAT_00315868 + lVar15) & 0x1f;
    uVar18 = (uVar18 >> uVar11 | uVar18 << 0x20 - uVar11) + uVar21;
    lVar15 = lVar3;
    uVar12 = uVar21;
    uVar13 = uVar19;
  } while (lVar3 != 0x40);
  lVar15 = 0;
  do {
    uVar12 = uVar17;
    uVar13 = uVar18;
    uVar17 = uVar22;
    lVar3 = lVar15 + 4;
    uVar18 = uVar21 + (uVar13 & uVar19) + (uVar17 & (uVar13 ^ 0xffffffff)) +
             *(int *)(param_1 + (long)*(int *)((long)&DAT_00315768 + lVar15) * 4 + 8) + 0x7a6d76e9;
    uVar22 = uVar19 >> 0x16 | uVar19 << 10;
    uVar11 = -*(int *)((long)&DAT_003158a8 + lVar15) & 0x1f;
    uVar18 = (uVar18 >> uVar11 | uVar18 << 0x20 - uVar11) + uVar12;
    lVar15 = lVar3;
    uVar21 = uVar12;
    uVar19 = uVar13;
  } while (lVar3 != 0x40);
  lVar15 = 0;
  do {
    uVar21 = uVar17;
    uVar19 = uVar18;
    uVar17 = uVar22;
    lVar3 = lVar15 + 4;
    uVar18 = (uVar13 ^ uVar17 ^ uVar19) + uVar12 +
             *(int *)(param_1 + (long)*(int *)((long)&DAT_003157a8 + lVar15) * 4 + 8);
    uVar22 = uVar13 >> 0x16 | uVar13 << 10;
    uVar11 = -*(int *)((long)&DAT_003158e8 + lVar15) & 0x1f;
    uVar18 = (uVar18 >> uVar11 | uVar18 << 0x20 - uVar11) + uVar21;
    lVar15 = lVar3;
    uVar12 = uVar21;
    uVar13 = uVar19;
  } while (lVar3 != 0x40);
  *(uint *)(param_1 + 0x50) = uVar21 + uVar16 + uVar7;
  *(uint *)(param_1 + 0x54) = uVar18 + uVar14 + uVar9;
  *(uint *)(param_1 + 0x58) = uVar4 + uVar6 + uVar19;
  *(uint *)(param_1 + 0x48) = uVar22 + uVar20 + uVar8;
  *(uint *)(param_1 + 0x4c) = uVar17 + uVar10 + uVar5;
  return;
}

