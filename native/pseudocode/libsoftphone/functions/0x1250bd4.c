// rea decompile_all
// name: FUN_01250bd4
// address: 0x1250bd4
// body: available
// range: 0x1250bd4-0x1250d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01250bd4(long param_1,undefined8 *param_2)

{
  long lVar1;
  float *pfVar2;
  undefined1 auVar3 [16];
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar10;
  undefined8 uVar9;
  float fVar11;
  float fVar13;
  undefined8 uVar12;
  float fVar14;
  float fVar16;
  undefined8 uVar15;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar21;
  undefined8 uVar20;
  float fVar22;
  float fVar23;
  float fVar25;
  undefined8 uVar24;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar34;
  undefined8 uVar33;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar39;
  undefined8 uVar38;
  float fVar40;
  float fVar41;
  undefined8 uVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 local_680 [8];
  float afStack_678 [2];
  undefined8 local_670;
  undefined8 uStack_668;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined8 local_650;
  undefined8 uStack_648;
  float afStack_640 [384];
  
  lVar4 = 0;
  do {
    pfVar2 = (float *)(param_1 + lVar4);
    fVar8 = pfVar2[1];
    fVar14 = pfVar2[2];
    fVar19 = pfVar2[3];
    fVar5 = pfVar2[4];
    fVar10 = pfVar2[5];
    fVar16 = pfVar2[6];
    fVar21 = pfVar2[7];
    fVar6 = pfVar2[8];
    fVar11 = pfVar2[9];
    fVar17 = pfVar2[10];
    fVar22 = pfVar2[0xb];
    fVar7 = pfVar2[0xc];
    fVar13 = pfVar2[0xd];
    fVar18 = pfVar2[0xe];
    fVar23 = pfVar2[0xf];
    fVar28 = *(float *)((long)&DAT_00332290 + lVar4);
    fVar32 = *(float *)((long)&DAT_00332294 + lVar4);
    fVar37 = *(float *)((long)&DAT_00332298 + lVar4);
    fVar25 = *(float *)((long)&DAT_0033229c + lVar4);
    fVar29 = *(float *)((long)&DAT_003322a0 + lVar4);
    fVar34 = *(float *)((long)&DAT_003322a4 + lVar4);
    fVar39 = *(float *)((long)&DAT_003322a8 + lVar4);
    fVar26 = *(float *)((long)&DAT_003322ac + lVar4);
    fVar30 = *(float *)((long)&DAT_003322b0 + lVar4);
    fVar35 = *(float *)((long)&DAT_003322b4 + lVar4);
    fVar40 = *(float *)((long)&DAT_003322b8 + lVar4);
    fVar27 = *(float *)((long)&DAT_003322bc + lVar4);
    fVar31 = *(float *)((long)&DAT_003322c0 + lVar4);
    fVar36 = *(float *)((long)&DAT_003322c4 + lVar4);
    fVar41 = *(float *)((long)&DAT_003322c8 + lVar4);
    lVar1 = lVar4 + 0x40;
    *(float *)(local_680 + lVar4) = *pfVar2 * *(float *)((long)&DAT_0033228c + lVar4);
    *(float *)(local_680 + lVar4 + 4) = fVar8 * fVar28;
    *(float *)((long)afStack_678 + lVar4) = fVar14 * fVar32;
    *(float *)((long)afStack_678 + lVar4 + 4) = fVar19 * fVar37;
    *(float *)((long)afStack_678 + lVar4 + 8) = fVar5 * fVar25;
    *(float *)((long)afStack_678 + lVar4 + 0xc) = fVar10 * fVar29;
    *(float *)((long)afStack_640 + lVar4 + -0x28) = fVar16 * fVar34;
    *(float *)((long)afStack_640 + lVar4 + -0x24) = fVar21 * fVar39;
    *(float *)((long)afStack_640 + lVar4 + -0x20) = fVar6 * fVar26;
    *(float *)((long)afStack_640 + lVar4 + -0x1c) = fVar11 * fVar30;
    *(float *)((long)afStack_640 + lVar4 + -0x18) = fVar17 * fVar35;
    *(float *)((long)afStack_640 + lVar4 + -0x14) = fVar22 * fVar40;
    *(float *)((long)afStack_640 + lVar4 + -0x10) = fVar7 * fVar27;
    *(float *)((long)afStack_640 + lVar4 + -0xc) = fVar13 * fVar31;
    *(float *)((long)afStack_640 + lVar4 + -8) = fVar18 * fVar36;
    *(float *)((long)afStack_640 + lVar4 + -4) = fVar23 * fVar41;
    lVar4 = lVar1;
  } while (lVar1 != 0x600);
  *(undefined4 *)(param_2 + 8) = 0;
  lVar4 = 0x40;
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  uVar12 = param_2[1];
  uVar9 = *param_2;
  uVar15 = param_2[2];
  uVar20 = param_2[3];
  afStack_640[0x17e] = 0.0;
  afStack_640[0x17f] = 0.0;
  afStack_640[0x17c] = 0.0;
  afStack_640[0x17d] = 0.0;
  uVar24 = param_2[4];
  uVar33 = param_2[5];
  afStack_640[0x17a] = 0.0;
  afStack_640[0x17b] = 0.0;
  afStack_640[0x178] = 0.0;
  afStack_640[0x179] = 0.0;
  uVar38 = param_2[6];
  uVar42 = param_2[7];
  afStack_640[0x176] = 0.0;
  afStack_640[0x177] = 0.0;
  afStack_640[0x174] = 0.0;
  afStack_640[0x175] = 0.0;
  afStack_640[0x172] = 0.0;
  afStack_640[0x173] = 0.0;
  afStack_640[0x170] = 0.0;
  afStack_640[0x171] = 0.0;
  fVar5 = *(float *)(param_2 + 8);
  do {
    fVar36 = (float)local_670;
    fVar37 = (float)(local_670 >> 0x20);
    pfVar2 = (float *)(local_680 + lVar4);
    fVar39 = local_680._0_4_;
    fVar44 = (float)uStack_668;
    fVar45 = (float)((ulong)uStack_668 >> 0x20);
    fVar14 = (float)uVar20;
    fVar16 = (float)((ulong)uVar20 >> 0x20);
    uVar20 = CONCAT44(fVar16 + fVar45 * fVar39,fVar14 + fVar44 * fVar39);
    fVar31 = (float)uStack_648;
    fVar32 = (float)((ulong)uStack_648 >> 0x20);
    fVar34 = (float)uVar42;
    fVar35 = (float)((ulong)uVar42 >> 0x20);
    uVar42 = CONCAT44(fVar35 + fVar32 * fVar39,fVar34 + fVar31 * fVar39);
    fVar40 = local_680._4_4_;
    fVar41 = local_680._8_4_;
    fVar43 = local_680._12_4_;
    fVar6 = (float)uVar9;
    fVar7 = (float)((ulong)uVar9 >> 0x20);
    uVar9 = CONCAT44(fVar7 + fVar40 * fVar39,fVar6 + fVar39 * fVar39);
    fVar8 = (float)uVar12;
    fVar10 = (float)((ulong)uVar12 >> 0x20);
    uVar12 = CONCAT44(fVar10 + fVar43 * fVar39,fVar8 + fVar41 * fVar39);
    fVar11 = (float)uVar15;
    fVar13 = (float)((ulong)uVar15 >> 0x20);
    uVar15 = CONCAT44(fVar13 + fVar37 * fVar39,fVar11 + fVar36 * fVar39);
    fVar25 = (float)local_660;
    fVar26 = (float)((ulong)local_660 >> 0x20);
    fVar17 = (float)uVar24;
    fVar18 = (float)((ulong)uVar24 >> 0x20);
    uVar24 = CONCAT44(fVar18 + fVar26 * fVar39,fVar17 + fVar25 * fVar39);
    fVar27 = (float)uStack_658;
    fVar28 = (float)((ulong)uStack_658 >> 0x20);
    fVar19 = (float)uVar33;
    fVar21 = (float)((ulong)uVar33 >> 0x20);
    uVar33 = CONCAT44(fVar21 + fVar28 * fVar39,fVar19 + fVar27 * fVar39);
    fVar29 = (float)local_650;
    fVar30 = (float)((ulong)local_650 >> 0x20);
    fVar22 = (float)uVar38;
    fVar23 = (float)((ulong)uVar38 >> 0x20);
    uVar38 = CONCAT44(fVar23 + fVar30 * fVar39,fVar22 + fVar29 * fVar39);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = local_670;
    _local_680 = NEON_ext(_local_680,auVar3,4,1);
    fVar5 = fVar5 + *pfVar2 * fVar39;
    local_670 = CONCAT44(fVar44,fVar37);
    lVar4 = lVar4 + 4;
    uStack_668 = NEON_ext(uStack_668,local_660,4,1);
    local_660 = NEON_ext(local_660,uStack_658,4,1);
    uStack_658 = NEON_ext(uStack_658,local_650,4,1);
    local_650 = NEON_ext(local_650,uStack_648,4,1);
    uStack_648 = CONCAT44(*pfVar2,fVar32);
  } while (lVar4 != 0x640);
  *(float *)(param_2 + 8) = fVar5;
  fVar6 = fVar6 + fVar39 * fVar39;
  param_2[1] = CONCAT44(fVar10 + fVar43 * fVar39,fVar8 + fVar41 * fVar39);
  *param_2 = CONCAT44(fVar7 + fVar40 * fVar39,fVar6);
  param_2[2] = CONCAT44(fVar13 + fVar37 * fVar39,fVar11 + fVar36 * fVar39);
  param_2[3] = CONCAT44(fVar16 + fVar45 * fVar39,fVar14 + fVar44 * fVar39);
  param_2[4] = CONCAT44(fVar18 + fVar26 * fVar39,fVar17 + fVar25 * fVar39);
  param_2[5] = CONCAT44(fVar21 + fVar28 * fVar39,fVar19 + fVar27 * fVar39);
  param_2[6] = CONCAT44(fVar23 + fVar30 * fVar39,fVar22 + fVar29 * fVar39);
  param_2[7] = CONCAT44(fVar35 + fVar32 * fVar39,fVar34 + fVar31 * fVar39);
  if (fVar6 < 1.0) {
    *(undefined4 *)param_2 = 0x3f800000;
  }
  return;
}

