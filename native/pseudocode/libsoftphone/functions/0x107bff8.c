// rea decompile_all
// name: FUN_0107bff8
// address: 0x107bff8
// body: available
// range: 0x107bff8-0x107c50f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0107bff8(undefined8 *param_1)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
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
  float local_9c [3];
  float local_88;
  float local_84;
  
  param_1[2] = param_1 + 0x640d;
  param_1[3] = param_1 + 0x660d;
  param_1[4] = param_1 + 0x680d;
  param_1[5] = param_1 + 0x5c0c;
  param_1[6] = param_1 + 0x6a0d;
  param_1[7] = (long)param_1 + 0x3606c;
  param_1[8] = param_1 + 0x6e0e;
  param_1[9] = (long)param_1 + 0x38074;
  param_1[10] = param_1 + 0x720f;
  lVar5 = 0;
  iVar16 = 2;
  iVar17 = 3;
  iVar14 = 0;
  iVar15 = 1;
  *param_1 = &PTR_LAB_013f2698;
  param_1[1] = 0x3f80000000000400;
  do {
    auVar13._4_4_ = iVar15;
    auVar13._0_4_ = iVar14;
    auVar13._8_4_ = iVar16;
    auVar13._12_4_ = iVar17;
    auVar13 = NEON_scvtf(auVar13,4);
    fVar8 = cosf(auVar13._4_4_ * 6.2831855 * 0.00048828125);
    fVar9 = cosf(auVar13._0_4_ * 6.2831855 * 0.00048828125);
    fVar10 = cosf(auVar13._8_4_ * 6.2831855 * 0.00048828125);
    fVar11 = cosf(auVar13._12_4_ * 6.2831855 * 0.00048828125);
    pfVar1 = (float *)((long)param_1 + lVar5 + 0x58);
    pfVar1[2] = fVar10 * -0.46 + 0.54;
    pfVar1[3] = fVar11 * -0.46 + 0.54;
    *pfVar1 = fVar9 * -0.46 + 0.54;
    pfVar1[1] = fVar8 * -0.46 + 0.54;
    lVar5 = lVar5 + 0x10;
    iVar14 = iVar14 + 4;
    iVar15 = iVar15 + 4;
    iVar16 = iVar16 + 4;
    iVar17 = iVar17 + 4;
  } while (lVar5 != 0x2000);
  lVar5 = 0;
  iVar14 = 0;
  iVar15 = 1;
  do {
    uVar12 = NEON_scvtf(CONCAT44(iVar15 << 1,iVar14 << 1),4);
    sincosf((float)uVar12 * 3.1415927 * 0.00048828125,local_9c,&local_a0);
    fVar8 = local_9c[0];
    sincosf((float)((ulong)uVar12 >> 0x20) * 3.1415927 * 0.00048828125,&local_84,&local_88);
    iVar14 = iVar14 + 2;
    iVar15 = iVar15 + 2;
    pfVar1 = (float *)((long)param_1 + lVar5 + 0x2058);
    lVar5 = lVar5 + 0x10;
    *pfVar1 = fVar8;
    pfVar1[1] = local_a0;
    pfVar1[2] = local_84;
    pfVar1[3] = local_88;
  } while (lVar5 != 0x1000);
  lVar5 = 0;
  iVar14 = 0;
  do {
    *(int *)((long)param_1 + lVar5 * 4 + 0x3058) = iVar14;
    uVar2 = 0x200;
    uVar3 = 0x200;
    if (0x1ff < iVar14) {
      do {
        iVar14 = iVar14 - uVar3;
        uVar2 = uVar3 >> 1;
        uVar3 = uVar2;
      } while ((int)uVar2 <= iVar14);
    }
    iVar14 = uVar2 + iVar14;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x3ff);
  lVar5 = 0;
  puVar7 = param_1 + 0x80b;
  iVar14 = 2;
  *(undefined4 *)((long)param_1 + 0x4054) = 0x3ff;
  do {
    lVar6 = 0;
    iVar15 = 0;
    iVar16 = 1;
    do {
      uVar12 = NEON_scvtf(CONCAT44(iVar16 << 1,iVar15 << 1),4);
      sincosf(((float)uVar12 * 3.1415927) / (float)iVar14,&local_ac,&local_b0);
      fVar8 = local_b0;
      sincosf(((float)((ulong)uVar12 >> 0x20) * 3.1415927) / (float)iVar14,&local_a4,&local_a8);
      iVar15 = iVar15 + 2;
      iVar16 = iVar16 + 2;
      pfVar1 = (float *)((long)puVar7 + lVar6);
      lVar6 = lVar6 + 0x10;
      *pfVar1 = fVar8;
      pfVar1[1] = local_ac;
      pfVar1[2] = local_a8;
      pfVar1[3] = local_a4;
    } while (lVar6 != 0x2000);
    lVar5 = lVar5 + 1;
    iVar14 = iVar14 << 1;
    puVar7 = puVar7 + 0x400;
  } while (lVar5 != 10);
  lVar5 = 0;
  iVar14 = 0;
  iVar15 = 1;
  *(undefined4 *)(param_1 + 0x300b) = 0;
  do {
    uVar12 = NEON_scvtf(CONCAT44(iVar15 << 1,iVar14 << 1),4);
    sincosf((float)uVar12 * 3.1415927 * 0.00048828125,&local_bc,&local_c0);
    fVar8 = local_bc;
    sincosf((float)((ulong)uVar12 >> 0x20) * 3.1415927 * 0.00048828125,&local_b4,&local_b8);
    iVar14 = iVar14 + 2;
    iVar15 = iVar15 + 2;
    pfVar1 = (float *)((long)param_1 + lVar5 + 0x1805c);
    lVar5 = lVar5 + 0x10;
    *pfVar1 = fVar8;
    pfVar1[1] = local_c0;
    pfVar1[2] = local_b4;
    pfVar1[3] = local_b8;
  } while (lVar5 != 0x1000);
  lVar5 = 0;
  iVar14 = 0;
  do {
    *(int *)((long)param_1 + lVar5 * 4 + 0x1905c) = iVar14;
    uVar2 = 0x200;
    uVar3 = 0x200;
    if (0x1ff < iVar14) {
      do {
        iVar14 = iVar14 - uVar3;
        uVar2 = uVar3 >> 1;
        uVar3 = uVar2;
      } while ((int)uVar2 <= iVar14);
    }
    iVar14 = uVar2 + iVar14;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x3ff);
  lVar6 = 0;
  lVar5 = (long)param_1 + 0x1a05c;
  iVar14 = 2;
  *(undefined4 *)(param_1 + 0x340b) = 0x3ff;
  do {
    lVar4 = 0;
    iVar15 = 0;
    iVar16 = 1;
    do {
      uVar12 = NEON_scvtf(CONCAT44(iVar16 << 1,iVar15 << 1),4);
      sincosf(((float)uVar12 * 3.1415927) / (float)iVar14,&local_cc,&local_d0);
      fVar8 = local_d0;
      sincosf(((float)((ulong)uVar12 >> 0x20) * 3.1415927) / (float)iVar14,&local_c4,&local_c8);
      iVar15 = iVar15 + 2;
      iVar16 = iVar16 + 2;
      pfVar1 = (float *)(lVar5 + lVar4);
      lVar4 = lVar4 + 0x10;
      *pfVar1 = fVar8;
      pfVar1[1] = local_cc;
      pfVar1[2] = local_c8;
      pfVar1[3] = local_c4;
    } while (lVar4 != 0x2000);
    lVar6 = lVar6 + 1;
    iVar14 = iVar14 << 1;
    lVar5 = lVar5 + 0x2000;
  } while (lVar6 != 10);
  *(undefined4 *)((long)param_1 + 0x2e05c) = 1;
  memset(param_1 + 0x5c0c,0,0x2008);
  return;
}

