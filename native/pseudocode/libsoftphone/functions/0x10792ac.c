// rea decompile_all
// name: FUN_010792ac
// address: 0x10792ac
// body: available
// range: 0x10792ac-0x107994b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010792ac(undefined8 *param_1,uint param_2)

{
  float *pfVar1;
  undefined8 *puVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_48;
  float local_44;
  
  if ((int)param_2 < 0x1f41) {
    puVar2 = operator_new(0x1c80);
    puVar2[2] = (long)puVar2 + 0xc6c;
    puVar2[3] = (long)puVar2 + 0xe6c;
    puVar2[6] = (long)puVar2 + 0x126c;
    puVar2[7] = puVar2 + 0x28e;
    puVar2[8] = (long)puVar2 + 0x1674;
    puVar2[9] = puVar2 + 0x30f;
    puVar2[4] = (long)puVar2 + 0x106c;
    puVar2[5] = (void *)((long)puVar2 + 0x464);
    lVar3 = 0;
    iVar12 = 0;
    iVar13 = 1;
    puVar2[10] = (long)puVar2 + 0x1a7c;
    *puVar2 = &PTR_LAB_013f2608;
    puVar2[1] = 0x3f80000000000080;
    do {
      uVar8 = NEON_scvtf(CONCAT44(iVar13 << 1,iVar12 << 1),4);
      sincosf((float)uVar8 * 3.1415927 * 0.00390625,&local_c4,&local_c8);
      fVar4 = local_c4;
      sincosf((float)((ulong)uVar8 >> 0x20) * 3.1415927 * 0.00390625,&local_bc,&local_c0);
      iVar12 = iVar12 + 2;
      iVar13 = iVar13 + 2;
      pfVar1 = (float *)((long)puVar2 + lVar3 + 0x5c);
      lVar3 = lVar3 + 0x10;
      *pfVar1 = fVar4;
      pfVar1[1] = local_c8;
      pfVar1[2] = local_bc;
      pfVar1[3] = local_c0;
    } while (lVar3 != 0x200);
    lVar3 = 0;
    iVar12 = 0;
    iVar13 = 1;
    *(undefined4 *)((long)puVar2 + 0x25c) = 0;
    do {
      uVar8 = NEON_scvtf(CONCAT44(iVar13 << 1,iVar12 << 1),4);
      sincosf((float)uVar8 * 3.1415927 * 0.00390625,&local_d4,&local_d8);
      fVar4 = local_d4;
      sincosf((float)((ulong)uVar8 >> 0x20) * 3.1415927 * 0.00390625,&local_cc,&local_d0);
      iVar12 = iVar12 + 2;
      iVar13 = iVar13 + 2;
      pfVar1 = (float *)((long)puVar2 + lVar3 + 0x260);
      lVar3 = lVar3 + 0x10;
      *pfVar1 = fVar4;
      pfVar1[1] = local_d8;
      pfVar1[2] = local_cc;
      pfVar1[3] = local_d0;
    } while (lVar3 != 0x200);
    *(undefined4 *)(puVar2 + 0x8c) = 1;
    memset((void *)((long)puVar2 + 0x464),0,0x408);
  }
  else if (param_2 < 0x3e81) {
    puVar2 = operator_new(0x3880);
    puVar2[2] = (long)puVar2 + 0x186c;
    puVar2[3] = (long)puVar2 + 0x1c6c;
    puVar2[4] = (long)puVar2 + 0x206c;
    puVar2[5] = (void *)((long)puVar2 + 0x864);
    puVar2[8] = (long)puVar2 + 0x2c74;
    puVar2[9] = puVar2 + 0x60f;
    puVar2[6] = (long)puVar2 + 0x246c;
    puVar2[7] = puVar2 + 0x50e;
    lVar3 = 0;
    iVar12 = 0;
    iVar13 = 1;
    puVar2[10] = (long)puVar2 + 0x347c;
    *puVar2 = &PTR_LAB_013f2638;
    puVar2[1] = 0x3f80000000000100;
    do {
      uVar8 = NEON_scvtf(CONCAT44(iVar13 << 1,iVar12 << 1),4);
      sincosf((float)uVar8 * 3.1415927 * 0.001953125,&local_a4,&local_a8);
      fVar4 = local_a4;
      sincosf((float)((ulong)uVar8 >> 0x20) * 3.1415927 * 0.001953125,&local_9c,&local_a0);
      iVar12 = iVar12 + 2;
      iVar13 = iVar13 + 2;
      pfVar1 = (float *)((long)puVar2 + lVar3 + 0x5c);
      lVar3 = lVar3 + 0x10;
      *pfVar1 = fVar4;
      pfVar1[1] = local_a8;
      pfVar1[2] = local_9c;
      pfVar1[3] = local_a0;
    } while (lVar3 != 0x400);
    lVar3 = 0;
    iVar12 = 0;
    iVar13 = 1;
    *(undefined4 *)((long)puVar2 + 0x45c) = 0;
    do {
      uVar8 = NEON_scvtf(CONCAT44(iVar13 << 1,iVar12 << 1),4);
      sincosf((float)uVar8 * 3.1415927 * 0.001953125,&local_b4,&local_b8);
      fVar4 = local_b4;
      sincosf((float)((ulong)uVar8 >> 0x20) * 3.1415927 * 0.001953125,&local_ac,&local_b0);
      iVar12 = iVar12 + 2;
      iVar13 = iVar13 + 2;
      pfVar1 = (float *)((long)puVar2 + lVar3 + 0x460);
      lVar3 = lVar3 + 0x10;
      *pfVar1 = fVar4;
      pfVar1[1] = local_b8;
      pfVar1[2] = local_ac;
      pfVar1[3] = local_b0;
    } while (lVar3 != 0x400);
    *(undefined4 *)(puVar2 + 0x10c) = 1;
    memset((void *)((long)puVar2 + 0x864),0,0x808);
  }
  else if (param_2 < 0x7d01) {
    puVar2 = operator_new(0x8080);
    puVar2[4] = puVar2 + 0xa0d;
    puVar2[5] = puVar2 + 0x40c;
    puVar2[6] = puVar2 + 0xb0d;
    puVar2[7] = (long)puVar2 + 0x606c;
    puVar2[2] = puVar2 + 0x80d;
    puVar2[3] = puVar2 + 0x90d;
    puVar2[10] = puVar2 + 0xf0f;
    iVar10 = 2;
    iVar11 = 3;
    iVar12 = 0;
    iVar13 = 1;
    puVar2[8] = puVar2 + 0xd0e;
    puVar2[9] = (long)puVar2 + 0x7074;
    lVar3 = 0;
    *puVar2 = &PTR_LAB_013f2668;
    puVar2[1] = 0x3f80000000000200;
    do {
      auVar9._4_4_ = iVar13;
      auVar9._0_4_ = iVar12;
      auVar9._8_4_ = iVar10;
      auVar9._12_4_ = iVar11;
      auVar9 = NEON_scvtf(auVar9,4);
      fVar4 = cosf(auVar9._4_4_ * 6.2831855 * 0.0009765625);
      fVar5 = cosf(auVar9._0_4_ * 6.2831855 * 0.0009765625);
      fVar6 = cosf(auVar9._8_4_ * 6.2831855 * 0.0009765625);
      fVar7 = cosf(auVar9._12_4_ * 6.2831855 * 0.0009765625);
      pfVar1 = (float *)((long)puVar2 + lVar3 + 0x58);
      pfVar1[2] = fVar6 * -0.46 + 0.54;
      pfVar1[3] = fVar7 * -0.46 + 0.54;
      *pfVar1 = fVar5 * -0.46 + 0.54;
      pfVar1[1] = fVar4 * -0.46 + 0.54;
      lVar3 = lVar3 + 0x10;
      iVar12 = iVar12 + 4;
      iVar13 = iVar13 + 4;
      iVar10 = iVar10 + 4;
      iVar11 = iVar11 + 4;
    } while (lVar3 != 0x1000);
    lVar3 = 0;
    iVar12 = 0;
    iVar13 = 1;
    do {
      uVar8 = NEON_scvtf(CONCAT44(iVar13 << 1,iVar12 << 1),4);
      sincosf((float)uVar8 * 3.1415927 * 0.0009765625,&local_84,&local_88);
      fVar4 = local_84;
      sincosf((float)((ulong)uVar8 >> 0x20) * 3.1415927 * 0.0009765625,&local_44,&local_48);
      iVar12 = iVar12 + 2;
      iVar13 = iVar13 + 2;
      pfVar1 = (float *)((long)puVar2 + lVar3 + 0x1058);
      lVar3 = lVar3 + 0x10;
      *pfVar1 = fVar4;
      pfVar1[1] = local_88;
      pfVar1[2] = local_44;
      pfVar1[3] = local_48;
    } while (lVar3 != 0x800);
    lVar3 = 0;
    iVar12 = 0;
    iVar13 = 1;
    *(undefined4 *)(puVar2 + 0x30b) = 0;
    do {
      uVar8 = NEON_scvtf(CONCAT44(iVar13 << 1,iVar12 << 1),4);
      sincosf((float)uVar8 * 3.1415927 * 0.0009765625,&local_94,&local_98);
      fVar4 = local_94;
      sincosf((float)((ulong)uVar8 >> 0x20) * 3.1415927 * 0.0009765625,&local_8c,&local_90);
      iVar12 = iVar12 + 2;
      iVar13 = iVar13 + 2;
      pfVar1 = (float *)((long)puVar2 + lVar3 + 0x185c);
      lVar3 = lVar3 + 0x10;
      *pfVar1 = fVar4;
      pfVar1[1] = local_98;
      pfVar1[2] = local_8c;
      pfVar1[3] = local_90;
    } while (lVar3 != 0x800);
    *(undefined4 *)((long)puVar2 + 0x205c) = 1;
    memset(puVar2 + 0x40c,0,0x1008);
  }
  else {
    puVar2 = operator_new(0x3a080);
                    /* try { // try from 0107991c to 0107991f has its CatchHandler @ 0107994c */
    FUN_0107bff8();
  }
  *param_1 = puVar2;
  return;
}

