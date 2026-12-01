// rea decompile_all
// name: FUN_01339a58
// address: 0x1339a58
// body: available
// range: 0x1339a58-0x1339f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01339a58(float *param_1,long param_2,long param_3,void *param_4,float *param_5,
                 uint *param_6,undefined8 param_7,uint param_8,undefined8 param_9,
                 undefined8 param_10,int *param_11)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  float *pfVar8;
  ulong uVar9;
  float *pfVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  float *pfVar17;
  long lVar18;
  undefined8 *puVar19;
  float fVar20;
  ulong uVar21;
  long lVar22;
  void *pvVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  float fVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  void *local_d0;
  size_t local_c8;
  float local_c0;
  float local_bc;
  float fStack_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  undefined8 local_a8;
  uint local_9c;
  undefined8 local_98;
  long local_90;
  float *local_88;
  uint *local_80;
  void *local_78;
  
  uVar21 = (ulong)param_8;
  local_c8 = uVar21 * 4;
  uVar9 = local_c8 + 0xf & 0x7fffffff0;
  lVar12 = -uVar9;
  pvVar23 = (void *)((long)&local_d0 + lVar12);
  lVar22 = (long)pvVar23 - uVar9;
  local_90 = param_2;
  local_78 = param_4;
  if ((int)param_8 < 1) {
    FUN_01338a28(0x3fc00000,lVar22,param_7,param_8);
    goto LAB_01339c3c;
  }
  lVar13 = (long)*param_11 * (long)(int)param_8;
  lVar18 = (long)param_11[1] * (long)(int)param_8;
  if (param_8 < 8) {
    uVar16 = 0;
LAB_01339b6c:
    lVar14 = uVar21 - uVar16;
    pfVar8 = (float *)(&DAT_003376d8 + (uVar16 + lVar13) * 4);
    pfVar10 = (float *)(&DAT_003416d8 + (uVar16 + lVar18) * 4);
    pfVar17 = (float *)(lVar22 + uVar16 * 4);
    do {
      lVar14 = lVar14 + -1;
      *pfVar17 = *pfVar8 + *pfVar10;
      pfVar8 = pfVar8 + 1;
      pfVar10 = pfVar10 + 1;
      pfVar17 = pfVar17 + 1;
    } while (lVar14 != 0);
  }
  else {
    uVar16 = uVar21 & 0xfffffff8;
    puVar11 = (undefined8 *)(lVar22 + 0x10);
    puVar15 = (undefined8 *)(&DAT_003376e8 + lVar13 * 4);
    puVar19 = (undefined8 *)(&DAT_003416e8 + lVar18 * 4);
    uVar9 = uVar16;
    do {
      puVar2 = puVar15 + -1;
      uVar28 = puVar15[-2];
      uVar30 = puVar15[1];
      uVar29 = *puVar15;
      puVar3 = puVar19 + -1;
      uVar32 = puVar19[-2];
      uVar34 = puVar19[1];
      uVar33 = *puVar19;
      uVar9 = uVar9 - 8;
      puVar15 = puVar15 + 4;
      puVar19 = puVar19 + 4;
      puVar11[-1] = CONCAT44((float)((ulong)*puVar2 >> 0x20) + (float)((ulong)*puVar3 >> 0x20),
                             (float)*puVar2 + (float)*puVar3);
      puVar11[-2] = CONCAT44((float)((ulong)uVar28 >> 0x20) + (float)((ulong)uVar32 >> 0x20),
                             (float)uVar28 + (float)uVar32);
      puVar11[1] = CONCAT44((float)((ulong)uVar30 >> 0x20) + (float)((ulong)uVar34 >> 0x20),
                            (float)uVar30 + (float)uVar34);
      *puVar11 = CONCAT44((float)((ulong)uVar29 >> 0x20) + (float)((ulong)uVar33 >> 0x20),
                          (float)uVar29 + (float)uVar33);
      puVar11 = puVar11 + 4;
    } while (uVar9 != 0);
    if (uVar16 != uVar21) goto LAB_01339b6c;
  }
  FUN_01338a28(0x3fc00000,lVar22,param_7,param_8);
  fVar25 = *(float *)(&DAT_00337690 + (long)param_11[2] * 4);
  if (param_8 < 8) {
    uVar16 = 0;
  }
  else {
    uVar16 = uVar21 & 0xfffffff8;
    puVar11 = (undefined8 *)(lVar22 + 0x10);
    puVar15 = (undefined8 *)((long)&local_c0 + lVar12);
    uVar9 = uVar16;
    do {
      puVar19 = puVar11 + -1;
      uVar28 = puVar11[-2];
      uVar30 = puVar11[1];
      uVar29 = *puVar11;
      puVar11 = puVar11 + 4;
      uVar9 = uVar9 - 8;
      puVar15[-1] = CONCAT44(fVar25 + (float)((ulong)*puVar19 >> 0x20),fVar25 + (float)*puVar19);
      puVar15[-2] = CONCAT44(fVar25 + (float)((ulong)uVar28 >> 0x20),fVar25 + (float)uVar28);
      puVar15[1] = CONCAT44(fVar25 + (float)((ulong)uVar30 >> 0x20),fVar25 + (float)uVar30);
      *puVar15 = CONCAT44(fVar25 + (float)((ulong)uVar29 >> 0x20),fVar25 + (float)uVar29);
      puVar15 = puVar15 + 4;
    } while (uVar9 != 0);
    if (uVar16 == uVar21) goto LAB_01339c3c;
  }
  lVar12 = uVar21 - uVar16;
  pfVar8 = (float *)((long)pvVar23 + uVar16 * 4);
  pfVar10 = (float *)(lVar22 + uVar16 * 4);
  do {
    lVar12 = lVar12 + -1;
    *pfVar8 = fVar25 + *pfVar10;
    pfVar8 = pfVar8 + 1;
    pfVar10 = pfVar10 + 1;
  } while (lVar12 != 0);
LAB_01339c3c:
  iVar1 = param_11[3];
  fVar25 = 0.06283186;
  local_98 = param_10;
  local_a8 = param_9;
  if (iVar1 == 0) {
    fVar26 = 0.06283186;
  }
  else {
    fVar26 = (float)FUN_0133c53c(iVar1,6);
  }
  bVar4 = iVar1 != 0;
  local_d0 = pvVar23;
  FUN_0133961c(param_3,local_78,pvVar23,param_8);
  local_9c = (uint)bVar4;
  bVar5 = local_9c != 0;
  fVar27 = *param_5;
  bVar6 = *param_6 == 0;
  fStack_b8 = (float)(uint)(bVar5 && bVar6);
  fVar24 = fVar25;
  if ((!bVar5 || !bVar6) && (!bVar5 && !bVar6)) {
    fVar24 = fVar27;
  }
  local_b0 = fVar26;
  if (!bVar5 || !bVar6) {
    local_b0 = fVar25;
  }
  if ((bVar5 || bVar6) == 0) {
    fVar25 = fVar27;
  }
  fVar20 = (float)((bVar5 || bVar6) ^ 1);
  local_bc = local_b0;
  fVar31 = fVar25;
  fVar7 = fVar24;
  if ((bVar4) && (*param_6 != 0)) {
    fVar25 = fVar26 * 0.0 + fVar27;
    fVar24 = fVar26 * 0.25 + fVar27 * 0.75;
    local_bc = fVar26 * 0.5 + fVar27 * 0.5;
    local_b0 = fVar26 * 0.75 + fVar27 * 0.25;
    fStack_b8 = 1.4013e-45;
    fVar20 = 1.4013e-45;
    fVar31 = fVar24;
    fVar7 = fVar25;
  }
  local_c0 = (float)(int)(3.1415927 / fVar31);
  local_b4 = (float)(int)(3.1415927 / local_bc);
  local_ac = (float)(int)(3.1415927 / local_b0);
  *param_1 = fVar7;
  param_1[1] = (float)(int)(3.1415927 / fVar25);
  param_1[0xa4] = fVar20;
  local_88 = param_5;
  local_80 = param_6;
  FUN_01338be8(param_1,param_3,param_7,param_8);
  lVar12 = local_90;
  uVar29 = local_98;
  uVar28 = local_a8;
  FUN_01338f8c(local_90,param_1,0x80,local_a8,local_98);
  param_1[0xa5] = fVar24;
  param_1[0xa6] = local_c0;
  param_1[0x149] = fVar20;
  FUN_01338be8(param_1 + 0xa5,param_3 + (long)(int)param_8 * 4,param_7,param_8);
  FUN_01338f8c(lVar12 + 0x288,param_1 + 0xa5,0x80,uVar28,uVar29);
  fVar25 = fStack_b8;
  param_1[0x14a] = local_bc;
  param_1[0x1ee] = fStack_b8;
  param_1[0x14b] = local_b4;
  FUN_01338be8(param_1 + 0x14a,param_3 + (long)(int)param_8 * 8,param_7,param_8);
  FUN_01338f8c(lVar12 + 0x510,param_1 + 0x14a,0x80,uVar28,uVar29);
  param_1[0x1ef] = local_b0;
  param_1[0x293] = fVar25;
  param_1[0x1f0] = local_ac;
  FUN_01338be8(param_1 + 0x1ef,param_3 + (long)(int)param_8 * 0xc,param_7,param_8);
  FUN_01338f8c(lVar12 + 0x798,param_1 + 0x1ef,0x80,uVar28,uVar29);
  if (0 < (int)param_8) {
    memcpy(local_78,local_d0,local_c8);
  }
  *local_88 = fVar26;
  *local_80 = local_9c;
  return;
}

