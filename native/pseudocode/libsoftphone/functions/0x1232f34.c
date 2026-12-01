// rea decompile_all
// name: FUN_01232f34
// address: 0x1232f34
// body: available
// range: 0x1232f34-0x12332cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01232f34(ulong *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  
  uVar5 = 0xe07c265404be4294;
  if ((param_2 & 1) == 0) {
    uVar5 = 0x1f83d9abfb41bd6b;
  }
  uVar6 = *param_1 ^ 0x510e527fade682d1;
  uVar2 = 0xa54ff53a5f1d36f1;
  uVar4 = 0x5be0cd19137e2179;
  uVar3 = 0x3c6ef372fe94f82b;
  uVar7 = 0xbb67ae8584caa73b;
  uVar10 = 0x9b05688c2b3e6c1f;
  uVar12 = 0x6a09e667f3bcc908;
  lVar8 = 0;
  uVar13 = param_1[0x15];
  uVar14 = param_1[0x17];
  uVar16 = param_1[0x16];
  uVar17 = param_1[0x18];
  uVar19 = param_1[0x11];
  uVar21 = param_1[0x12];
  uVar22 = param_1[0x13];
  uVar9 = param_1[0x14];
  do {
    lVar1 = lVar8 + 0x40;
    uVar19 = uVar13 + uVar19 + param_1[(long)*(int *)((long)&DAT_00322efc + lVar8) + 1];
    uVar21 = uVar16 + uVar21 + param_1[(long)*(int *)((long)&DAT_00322f04 + lVar8) + 1];
    uVar22 = uVar14 + uVar22 + param_1[(long)*(int *)((long)&DAT_00322f0c + lVar8) + 1];
    uVar10 = uVar10 ^ uVar21;
    uVar9 = uVar17 + uVar9 + param_1[(long)*(int *)((long)&DAT_00322f14 + lVar8) + 1];
    uVar5 = uVar5 ^ uVar22;
    uVar4 = uVar4 ^ uVar9;
    uVar6 = uVar6 ^ uVar19;
    uVar11 = uVar10 >> 0x20 | uVar10 << 0x20;
    uVar10 = uVar5 >> 0x20 | uVar5 << 0x20;
    uVar20 = uVar4 >> 0x20 | uVar4 << 0x20;
    uVar4 = uVar6 >> 0x20 | uVar6 << 0x20;
    uVar7 = uVar7 + uVar11;
    uVar16 = uVar7 ^ uVar16;
    uVar3 = uVar3 + uVar10;
    uVar2 = uVar2 + uVar20;
    uVar14 = uVar3 ^ uVar14;
    uVar17 = uVar2 ^ uVar17;
    uVar12 = uVar12 + uVar4;
    uVar16 = uVar16 >> 0x18 | uVar16 << 0x28;
    uVar13 = uVar12 ^ uVar13;
    uVar15 = uVar14 >> 0x18 | uVar14 << 0x28;
    uVar18 = uVar17 >> 0x18 | uVar17 << 0x28;
    uVar6 = uVar13 >> 0x18 | uVar13 << 0x28;
    uVar5 = uVar16 + uVar21 + param_1[(long)*(int *)((long)&DAT_00322f08 + lVar8) + 1];
    uVar11 = uVar5 ^ uVar11;
    uVar21 = uVar15 + uVar22 + param_1[(long)*(int *)((long)&DAT_00322f10 + lVar8) + 1];
    uVar22 = uVar18 + uVar9 + param_1[(long)*(int *)((long)&DAT_00322f18 + lVar8) + 1];
    uVar10 = uVar21 ^ uVar10;
    uVar14 = uVar11 >> 0x10 | uVar11 << 0x30;
    uVar17 = uVar10 >> 0x10 | uVar10 << 0x30;
    uVar19 = uVar6 + uVar19 + param_1[(long)*(int *)((long)&DAT_00322f00 + lVar8) + 1];
    uVar4 = uVar19 ^ uVar4;
    uVar7 = uVar14 + uVar7;
    uVar20 = uVar22 ^ uVar20;
    uVar16 = uVar7 ^ uVar16;
    uVar3 = uVar17 + uVar3;
    uVar15 = uVar3 ^ uVar15;
    uVar16 = uVar16 >> 0x3f | uVar16 << 1;
    uVar9 = uVar20 >> 0x10 | uVar20 << 0x30;
    uVar13 = uVar4 >> 0x10 | uVar4 << 0x30;
    uVar10 = uVar15 >> 0x3f | uVar15 << 1;
    uVar2 = uVar9 + uVar2;
    uVar19 = uVar16 + uVar19 + param_1[(long)*(int *)((long)&DAT_00322f1c + lVar8) + 1];
    uVar18 = uVar2 ^ uVar18;
    uVar12 = uVar13 + uVar12;
    uVar5 = uVar10 + uVar5 + param_1[(long)*(int *)((long)&DAT_00322f24 + lVar8) + 1];
    uVar6 = uVar12 ^ uVar6;
    uVar15 = uVar18 >> 0x3f | uVar18 << 1;
    uVar9 = uVar19 ^ uVar9;
    uVar13 = uVar5 ^ uVar13;
    uVar18 = uVar6 >> 0x3f | uVar6 << 1;
    uVar4 = uVar9 >> 0x20 | uVar9 << 0x20;
    uVar9 = uVar15 + uVar21 + param_1[(long)*(int *)((long)&DAT_00322f2c + lVar8) + 1];
    uVar6 = uVar13 >> 0x20 | uVar13 << 0x20;
    uVar14 = uVar9 ^ uVar14;
    uVar13 = uVar22 + uVar18 + param_1[(long)*(int *)((long)&DAT_00322f34 + lVar8) + 1];
    uVar3 = uVar4 + uVar3;
    uVar17 = uVar13 ^ uVar17;
    uVar16 = uVar3 ^ uVar16;
    uVar2 = uVar6 + uVar2;
    uVar14 = uVar14 >> 0x20 | uVar14 << 0x20;
    uVar10 = uVar2 ^ uVar10;
    uVar20 = uVar17 >> 0x20 | uVar17 << 0x20;
    uVar16 = uVar16 >> 0x18 | uVar16 << 0x28;
    uVar12 = uVar14 + uVar12;
    uVar11 = uVar10 >> 0x18 | uVar10 << 0x28;
    uVar15 = uVar12 ^ uVar15;
    uVar7 = uVar20 + uVar7;
    uVar18 = uVar7 ^ uVar18;
    uVar19 = uVar16 + uVar19 + param_1[(long)*(int *)((long)&DAT_00322f20 + lVar8) + 1];
    uVar17 = uVar15 >> 0x18 | uVar15 << 0x28;
    uVar15 = uVar18 >> 0x18 | uVar18 << 0x28;
    uVar21 = uVar11 + uVar5 + param_1[(long)*(int *)((long)&DAT_00322f28 + lVar8) + 1];
    uVar4 = uVar19 ^ uVar4;
    uVar6 = uVar21 ^ uVar6;
    uVar22 = uVar17 + uVar9 + param_1[(long)*(int *)((long)&DAT_00322f30 + lVar8) + 1];
    uVar9 = uVar15 + uVar13 + param_1[(long)*(int *)((long)&DAT_00322f38 + lVar8) + 1];
    uVar14 = uVar22 ^ uVar14;
    uVar20 = uVar9 ^ uVar20;
    uVar4 = uVar4 >> 0x10 | uVar4 << 0x30;
    uVar6 = uVar6 >> 0x10 | uVar6 << 0x30;
    uVar10 = uVar14 >> 0x10 | uVar14 << 0x30;
    uVar5 = uVar20 >> 0x10 | uVar20 << 0x30;
    uVar3 = uVar4 + uVar3;
    uVar16 = uVar3 ^ uVar16;
    uVar2 = uVar6 + uVar2;
    uVar12 = uVar10 + uVar12;
    uVar11 = uVar2 ^ uVar11;
    uVar7 = uVar5 + uVar7;
    uVar17 = uVar12 ^ uVar17;
    uVar15 = uVar7 ^ uVar15;
    uVar16 = uVar16 >> 0x3f | uVar16 << 1;
    uVar14 = uVar11 >> 0x3f | uVar11 << 1;
    uVar17 = uVar17 >> 0x3f | uVar17 << 1;
    uVar13 = uVar15 >> 0x3f | uVar15 << 1;
    lVar8 = lVar1;
  } while (lVar1 != 0x300);
  param_1[0x11] = uVar19 ^ param_1[0x11] ^ uVar12;
  param_1[0x12] = uVar21 ^ param_1[0x12] ^ uVar7;
  param_1[0x13] = uVar22 ^ param_1[0x13] ^ uVar3;
  param_1[0x14] = uVar9 ^ param_1[0x14] ^ uVar2;
  param_1[0x15] = uVar13 ^ param_1[0x15] ^ uVar6;
  param_1[0x16] = uVar16 ^ param_1[0x16] ^ uVar10;
  param_1[0x17] = uVar14 ^ param_1[0x17] ^ uVar5;
  param_1[0x18] = uVar17 ^ param_1[0x18] ^ uVar4;
  return;
}

