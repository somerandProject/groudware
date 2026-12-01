// rea decompile_all
// name: FUN_01254534
// address: 0x1254534
// body: available
// range: 0x1254534-0x1254caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01254a2c) */

void FUN_01254534(long param_1,long param_2)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  undefined8 *puVar4;
  float fVar5;
  bool bVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  float *pfVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  float local_51c;
  float local_518;
  float local_514;
  int local_510;
  int iStack_50c;
  undefined4 local_508;
  undefined1 auStack_504 [20];
  undefined1 auStack_4f0 [160];
  undefined1 local_450 [160];
  float local_3b0 [40];
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined1 local_270 [160];
  undefined4 local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float local_108;
  float local_104;
  float fStack_100;
  float local_fc;
  float fStack_f8;
  float local_f4;
  float fStack_f0;
  float local_ec;
  float fStack_e8;
  float local_e4;
  float fStack_e0;
  float local_dc;
  undefined1 auStack_d8 [44];
  undefined1 auStack_ac [60];
  
  FUN_01258590(*(undefined8 *)(param_2 + 0x3d8),10,&local_1d0);
  FUN_01258668(10,&local_1d0);
  FUN_0125870c(&local_1d0,&local_130,local_270);
  FUN_012587e0(&local_130,&local_310,param_2 + 0xb20);
  FUN_0125b9cc(&local_310,local_3b0,param_1,param_2);
  FUN_01258af0(param_2 + 0xb48,local_3b0,auStack_d8);
  FUN_01258a98(0x3f400000,auStack_d8,10,&local_130);
  FUN_01258a98(0x3f400000,auStack_ac,10,&local_104);
  FUN_0125c2f0(&local_310,param_2 + 0xb20,10);
  FUN_0125c2f0(local_3b0,param_2 + 0xb48,10);
  FUN_01254db4(auStack_d8,*(undefined8 *)(param_2 + 0x3d0),*(undefined8 *)(param_2 + 0xb18),0x28);
  FUN_01254db4(auStack_ac,*(long *)(param_2 + 0x3d0) + 0xa0,*(long *)(param_2 + 0xb18) + 0xa0,0x28);
  local_1cc = fStack_12c + local_130 * -0.7;
  local_1c8 = local_128 + fStack_12c * -0.7;
  local_1c4 = fStack_124 + local_128 * -0.7;
  local_1c0 = local_120 + fStack_124 * -0.7;
  local_1bc = fStack_11c + local_120 * -0.7;
  local_1b8 = local_118 + fStack_11c * -0.7;
  local_1b4 = fStack_114 + local_118 * -0.7;
  local_1b0 = local_110 + fStack_114 * -0.7;
  local_1ac = fStack_10c + local_110 * -0.7;
  local_1a8 = local_108 + fStack_10c * -0.7;
  local_1d0 = 0x3f800000;
  FUN_01254cb0(&local_1d0,*(undefined8 *)(param_2 + 0xb18),*(undefined8 *)(param_2 + 0x768),0x28,
               param_2 + 0xb98,1);
  local_1cc = fStack_100 + local_104 * -0.7;
  local_1c8 = local_fc + fStack_100 * -0.7;
  local_1c4 = fStack_f8 + local_fc * -0.7;
  local_1c0 = local_f4 + fStack_f8 * -0.7;
  local_508 = 0xb;
  local_1bc = fStack_f0 + local_f4 * -0.7;
  local_1b8 = local_ec + fStack_f0 * -0.7;
  local_1b4 = fStack_e8 + local_ec * -0.7;
  puVar16 = (undefined4 *)(param_1 + 8);
  local_1b0 = local_e4 + fStack_e8 * -0.7;
  local_1ac = fStack_e0 + local_e4 * -0.7;
  local_1a8 = local_dc + fStack_e0 * -0.7;
  FUN_01254cb0(&local_1d0,*(long *)(param_2 + 0xb18) + 0xa0,*(long *)(param_2 + 0x768) + 0xa0,0x28,
               param_2 + 0xb98,1);
  uVar7 = FUN_012597cc(*(undefined8 *)(param_2 + 0x768));
  if ((int)uVar7 < 0x18) {
    uVar7 = 0x17;
  }
  iStack_50c = uVar7 - 3;
  local_510 = uVar7 + 3;
  if (0x8c < uVar7) {
    local_510 = 0x8f;
    iStack_50c = 0x89;
  }
  uVar13 = 0;
  pfVar14 = &local_130;
  do {
    local_1d0 = 0x3f800000;
    FUN_0125c2dc(&local_1cc,0x27);
    FUN_01254cb0(pfVar14,&local_1d0,&local_1d0,0x28,&local_1cc,0);
    uVar17 = uVar13 * 4;
    FUN_01254cb0(pfVar14,*(long *)(param_2 + 0xb18) + uVar17,local_270,0x28,param_2 + 0xb70,0);
    uVar10 = FUN_01259d60(*(long *)(param_2 + 0xb18) + uVar17,local_270,&local_1d0,0x28,iStack_50c,
                          local_510,uVar13 & 0xffffffff,&local_514);
    uVar8 = FUN_0125a270(uVar10,local_514,&iStack_50c,&local_510,0x14,0x8f,uVar13 & 0xffffffff);
    puVar15 = puVar16 + 1;
    *puVar16 = uVar8;
    if (uVar13 == 0) {
      uVar8 = FUN_0125976c();
      puVar15 = puVar16 + 2;
      puVar16[1] = uVar8;
    }
    FUN_01254cb0(pfVar14,*(long *)(param_2 + 0xb18) + uVar13 * 4,local_450,0x28,param_2 + 0xbc0,0);
    local_518 = (float)FUN_0125a0e8(local_270,local_450,auStack_504,0x28);
    iVar9 = FUN_0125c184(uVar10 & 0xffffffff,local_514,param_2);
    if ((iVar9 == 1) && (0.95 < local_518)) {
      local_518 = 0.95;
    }
    local_508 = 0x28;
    local_310 = CONCAT44(local_270._4_4_ - local_450._4_4_ * local_518,
                         local_270._0_4_ - local_450._0_4_ * local_518);
    uStack_308 = CONCAT44(local_270._12_4_ - local_450._12_4_ * local_518,
                          local_270._8_4_ - local_450._8_4_ * local_518);
    uStack_300 = CONCAT44(local_270._20_4_ - local_450._20_4_ * local_518,
                          local_270._16_4_ - local_450._16_4_ * local_518);
    uStack_2f8 = CONCAT44(local_270._28_4_ - local_450._28_4_ * local_518,
                          local_270._24_4_ - local_450._24_4_ * local_518);
    local_2f0 = CONCAT44(local_270._36_4_ - local_450._36_4_ * local_518,
                         local_270._32_4_ - local_450._32_4_ * local_518);
    uStack_2e8 = CONCAT44(local_270._44_4_ - local_450._44_4_ * local_518,
                          local_270._40_4_ - local_450._40_4_ * local_518);
    uStack_2e0 = CONCAT44(local_270._52_4_ - local_450._52_4_ * local_518,
                          local_270._48_4_ - local_450._48_4_ * local_518);
    uStack_2d8 = CONCAT44(local_270._60_4_ - local_450._60_4_ * local_518,
                          local_270._56_4_ - local_450._56_4_ * local_518);
    local_2d0 = CONCAT44(local_270._68_4_ - local_450._68_4_ * local_518,
                         local_270._64_4_ - local_450._64_4_ * local_518);
    uStack_2c8 = CONCAT44(local_270._76_4_ - local_450._76_4_ * local_518,
                          local_270._72_4_ - local_450._72_4_ * local_518);
    uStack_2c0 = CONCAT44(local_270._84_4_ - local_450._84_4_ * local_518,
                          local_270._80_4_ - local_450._80_4_ * local_518);
    uStack_2b8 = CONCAT44(local_270._92_4_ - local_450._92_4_ * local_518,
                          local_270._88_4_ - local_450._88_4_ * local_518);
    local_2b0 = CONCAT44(local_270._100_4_ - local_450._100_4_ * local_518,
                         local_270._96_4_ - local_450._96_4_ * local_518);
    uStack_2a8 = CONCAT44(local_270._108_4_ - local_450._108_4_ * local_518,
                          local_270._104_4_ - local_450._104_4_ * local_518);
    uStack_2a0 = CONCAT44(local_270._116_4_ - local_450._116_4_ * local_518,
                          local_270._112_4_ - local_450._112_4_ * local_518);
    uStack_298 = CONCAT44(local_270._124_4_ - local_450._124_4_ * local_518,
                          local_270._120_4_ - local_450._120_4_ * local_518);
    local_290 = CONCAT44(local_270._132_4_ - local_450._132_4_ * local_518,
                         local_270._128_4_ - local_450._128_4_ * local_518);
    uStack_288 = CONCAT44(local_270._140_4_ - local_450._140_4_ * local_518,
                          local_270._136_4_ - local_450._136_4_ * local_518);
    uStack_280 = CONCAT44(local_270._148_4_ - local_450._148_4_ * local_518,
                          local_270._144_4_ - local_450._144_4_ * local_518);
    uStack_278 = CONCAT44(local_270._156_4_ - local_450._156_4_ * local_518,
                          local_270._152_4_ - local_450._152_4_ * local_518);
    uVar8 = FUN_01254f64(*(undefined4 *)(param_2 + 0xbe8),&local_310,&local_1d0,uVar10 & 0xffffffff,
                         local_3b0,auStack_4f0,&local_508);
    *puVar15 = uVar8;
    puVar15[1] = local_508;
    FUN_01257968(local_270,local_450,auStack_4f0,auStack_504);
    uVar8 = FUN_0125b10c(local_3b0,auStack_504,0x28,&local_518,&local_51c,iVar9,param_2);
    puVar15[2] = uVar8;
    lVar11 = *(long *)(param_2 + 0xb18);
    pfVar1 = (float *)(lVar11 + (uVar13 | 1) * 4);
    pfVar2 = (float *)(lVar11 + (uVar13 + 0x28) * 4);
    fVar5 = local_518;
    if (local_518 <= 0.2) {
      fVar5 = 0.2;
    }
    *(float *)(param_2 + 0xbe8) = fVar5;
    *(float *)(lVar11 + uVar17) = local_51c * local_3b0[0] + *(float *)(lVar11 + uVar17) * local_518
    ;
    if ((pfVar1 < &local_514 && &local_518 < pfVar2) || (pfVar1 < &local_518 && &local_51c < pfVar2)
       ) {
      lVar12 = 1;
    }
    else {
      lVar12 = 1;
      if (&local_310 <= pfVar1 || pfVar2 <= local_3b0 + 1) {
        lVar3 = uVar17 + lVar11;
        puVar4 = (undefined8 *)(lVar11 + (uVar17 | 4));
        uVar19 = puVar4[1];
        uVar18 = *puVar4;
        puVar4 = (undefined8 *)(lVar11 + (uVar17 | 4));
        puVar4[1] = CONCAT44(local_3b0[4] * local_51c + (float)((ulong)uVar19 >> 0x20) * local_518,
                             local_3b0[3] * local_51c + (float)uVar19 * local_518);
        *puVar4 = CONCAT44(local_3b0[2] * local_51c + (float)((ulong)uVar18 >> 0x20) * local_518,
                           local_3b0[1] * local_51c + (float)uVar18 * local_518);
        puVar4 = (undefined8 *)(lVar11 + (uVar17 | 0x14));
        uVar20 = puVar4[1];
        uVar18 = *puVar4;
        uVar21 = *(undefined8 *)(lVar3 + 0x2c);
        uVar19 = *(undefined8 *)(lVar3 + 0x24);
        puVar4 = (undefined8 *)(lVar11 + (uVar17 | 0x14));
        puVar4[1] = CONCAT44(local_3b0[8] * local_51c + (float)((ulong)uVar20 >> 0x20) * local_518,
                             local_3b0[7] * local_51c + (float)uVar20 * local_518);
        *puVar4 = CONCAT44(local_3b0[6] * local_51c + (float)((ulong)uVar18 >> 0x20) * local_518,
                           local_3b0[5] * local_51c + (float)uVar18 * local_518);
        lVar12 = 0x25;
        *(ulong *)(lVar3 + 0x2c) =
             CONCAT44(local_3b0[0xc] * local_51c + (float)((ulong)uVar21 >> 0x20) * local_518,
                      local_3b0[0xb] * local_51c + (float)uVar21 * local_518);
        *(ulong *)(lVar3 + 0x24) =
             CONCAT44(local_3b0[10] * local_51c + (float)((ulong)uVar19 >> 0x20) * local_518,
                      local_3b0[9] * local_51c + (float)uVar19 * local_518);
        *(ulong *)(lVar3 + 0x3c) =
             CONCAT44(local_3b0[0x10] * local_51c +
                      (float)((ulong)*(undefined8 *)(lVar3 + 0x3c) >> 0x20) * local_518,
                      local_3b0[0xf] * local_51c + (float)*(undefined8 *)(lVar3 + 0x3c) * local_518)
        ;
        *(ulong *)(lVar3 + 0x34) =
             CONCAT44(local_3b0[0xe] * local_51c +
                      (float)((ulong)*(undefined8 *)(lVar3 + 0x34) >> 0x20) * local_518,
                      local_3b0[0xd] * local_51c + (float)*(undefined8 *)(lVar3 + 0x34) * local_518)
        ;
        *(ulong *)(lVar3 + 0x4c) =
             CONCAT44(local_3b0[0x14] * local_51c +
                      (float)((ulong)*(undefined8 *)(lVar3 + 0x4c) >> 0x20) * local_518,
                      local_3b0[0x13] * local_51c + (float)*(undefined8 *)(lVar3 + 0x4c) * local_518
                     );
        *(ulong *)(lVar3 + 0x44) =
             CONCAT44(local_3b0[0x12] * local_51c +
                      (float)((ulong)*(undefined8 *)(lVar3 + 0x44) >> 0x20) * local_518,
                      local_3b0[0x11] * local_51c + (float)*(undefined8 *)(lVar3 + 0x44) * local_518
                     );
        *(ulong *)(lVar3 + 0x5c) =
             CONCAT44(local_3b0[0x18] * local_51c +
                      (float)((ulong)*(undefined8 *)(lVar3 + 0x5c) >> 0x20) * local_518,
                      local_3b0[0x17] * local_51c + (float)*(undefined8 *)(lVar3 + 0x5c) * local_518
                     );
        *(ulong *)(lVar3 + 0x54) =
             CONCAT44(local_3b0[0x16] * local_51c +
                      (float)((ulong)*(undefined8 *)(lVar3 + 0x54) >> 0x20) * local_518,
                      local_3b0[0x15] * local_51c + (float)*(undefined8 *)(lVar3 + 0x54) * local_518
                     );
        *(ulong *)(lVar3 + 0x6c) =
             CONCAT44(local_3b0[0x1c] * local_51c +
                      (float)((ulong)*(undefined8 *)(lVar3 + 0x6c) >> 0x20) * local_518,
                      local_3b0[0x1b] * local_51c + (float)*(undefined8 *)(lVar3 + 0x6c) * local_518
                     );
        *(ulong *)(lVar3 + 100) =
             CONCAT44(local_3b0[0x1a] * local_51c +
                      (float)((ulong)*(undefined8 *)(lVar3 + 100) >> 0x20) * local_518,
                      local_3b0[0x19] * local_51c + (float)*(undefined8 *)(lVar3 + 100) * local_518)
        ;
        *(ulong *)(lVar3 + 0x7c) =
             CONCAT44(local_3b0[0x20] * local_51c +
                      (float)((ulong)*(undefined8 *)(lVar3 + 0x7c) >> 0x20) * local_518,
                      local_3b0[0x1f] * local_51c + (float)*(undefined8 *)(lVar3 + 0x7c) * local_518
                     );
        *(ulong *)(lVar3 + 0x74) =
             CONCAT44(local_3b0[0x1e] * local_51c +
                      (float)((ulong)*(undefined8 *)(lVar3 + 0x74) >> 0x20) * local_518,
                      local_3b0[0x1d] * local_51c + (float)*(undefined8 *)(lVar3 + 0x74) * local_518
                     );
        *(ulong *)(lVar3 + 0x8c) =
             CONCAT44(local_3b0[0x24] * local_51c +
                      (float)((ulong)*(undefined8 *)(lVar3 + 0x8c) >> 0x20) * local_518,
                      local_3b0[0x23] * local_51c + (float)*(undefined8 *)(lVar3 + 0x8c) * local_518
                     );
        *(ulong *)(lVar3 + 0x84) =
             CONCAT44(local_3b0[0x22] * local_51c +
                      (float)((ulong)*(undefined8 *)(lVar3 + 0x84) >> 0x20) * local_518,
                      local_3b0[0x21] * local_51c + (float)*(undefined8 *)(lVar3 + 0x84) * local_518
                     );
      }
    }
    lVar12 = lVar12 << 2;
    lVar11 = lVar11 + uVar13 * 4;
    do {
      *(float *)(lVar11 + lVar12) =
           local_51c * *(float *)((long)local_3b0 + lVar12) +
           *(float *)(lVar11 + lVar12) * local_518;
      lVar12 = lVar12 + 4;
    } while (lVar12 != 0xa0);
    local_508 = 0x28;
    FUN_0125c21c(local_518,uVar10 & 0xffffffff,param_2);
    bVar6 = uVar13 < 0x28;
    puVar16 = puVar15 + 3;
    pfVar14 = pfVar14 + 0xb;
    local_508 = 0x28;
    uVar13 = uVar13 + 0x28;
    *(ulong *)(param_2 + 0xb78) =
         CONCAT44((local_270._132_4_ - local_450._132_4_ * local_518) -
                  auStack_4f0._132_4_ * local_51c,
                  (local_270._128_4_ - local_450._128_4_ * local_518) -
                  auStack_4f0._128_4_ * local_51c);
    *(ulong *)(param_2 + 0xb70) =
         CONCAT44((local_270._124_4_ - local_450._124_4_ * local_518) -
                  auStack_4f0._124_4_ * local_51c,
                  (local_270._120_4_ - local_450._120_4_ * local_518) -
                  auStack_4f0._120_4_ * local_51c);
    *(ulong *)(param_2 + 0xb88) =
         CONCAT44((local_270._148_4_ - local_450._148_4_ * local_518) -
                  auStack_4f0._148_4_ * local_51c,
                  (local_270._144_4_ - local_450._144_4_ * local_518) -
                  auStack_4f0._144_4_ * local_51c);
    *(ulong *)(param_2 + 0xb80) =
         CONCAT44((local_270._140_4_ - local_450._140_4_ * local_518) -
                  auStack_4f0._140_4_ * local_51c,
                  (local_270._136_4_ - local_450._136_4_ * local_518) -
                  auStack_4f0._136_4_ * local_51c);
    *(ulong *)(param_2 + 0xb90) =
         CONCAT44((local_270._156_4_ - local_450._156_4_ * local_518) -
                  auStack_4f0._156_4_ * local_51c,
                  (local_270._152_4_ - local_450._152_4_ * local_518) -
                  auStack_4f0._152_4_ * local_51c);
  } while (bVar6);
  FUN_0125c2f0(param_2 + 0x150,param_2 + 0x10,0xa0);
  FUN_0125c2f0(param_2 + 0x528,param_2 + 1000,0x8f);
  FUN_0125c2f0(param_2 + 0x8b0,param_2 + 0x770,0x9a);
  return;
}

