// rea decompile_all
// name: FUN_0133b55c
// address: 0x133b55c
// body: available
// range: 0x133b55c-0x133bab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_0133b55c(int *param_1,float *param_2,float *param_3,ulong param_4,uint param_5)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  uint uVar13;
  long lVar14;
  float *pfVar15;
  long lVar16;
  long lVar17;
  float *pfVar18;
  float *pfVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined4 *puVar22;
  int *piVar23;
  float *pfVar24;
  long lVar25;
  float *pfVar26;
  ulong uVar27;
  float *pfVar28;
  undefined *puVar29;
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  float fVar40;
  float afStack_100 [2];
  int *local_f8;
  float *local_f0 [4];
  float *local_d0;
  float *local_c8;
  undefined *local_c0;
  undefined *local_b8;
  float *local_b0;
  undefined *local_a8;
  long local_a0;
  long local_98;
  undefined *local_90;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  pfVar28 = (float *)(param_4 & 0xffffffff);
  uVar20 = (ulong)((undefined *)((long)pfVar28 * 4) + 0xf) & 0x7fffffff0;
  local_90 = &DAT_003566a8;
  uVar27 = param_4 & 0xffffffff;
  lVar17 = -uVar20;
  puVar29 = (undefined *)((long)afStack_100 + lVar17);
  lVar14 = (long)puVar29 - uVar20;
  uVar13 = (uint)param_4;
  if (0 < (int)uVar13) {
    if (uVar13 < 8) {
      pfVar15 = (float *)0x0;
    }
    else {
      pfVar15 = (float *)(param_4 & 0xfffffff8);
      auVar31 = NEON_fmov(0x3f800000,4);
      puVar21 = (undefined8 *)(lVar14 + 0x10);
      pfVar19 = pfVar15;
      do {
        puVar21[-1] = auVar31._8_8_;
        puVar21[-2] = auVar31._0_8_;
        puVar21[1] = auVar31._8_8_;
        *puVar21 = auVar31._0_8_;
        pfVar19 = pfVar19 + -2;
        puVar21 = puVar21 + 4;
      } while (pfVar19 != (float *)0x0);
      if (pfVar15 == pfVar28) goto LAB_0133b634;
    }
    lVar16 = (long)pfVar28 - (long)pfVar15;
    puVar22 = (undefined4 *)(lVar14 + (long)pfVar15 * 4);
    do {
      lVar16 = lVar16 + -1;
      *puVar22 = 0x3f800000;
      puVar22 = puVar22 + 1;
    } while (lVar16 != 0);
  }
LAB_0133b634:
  local_a8 = &DAT_003572a8;
  local_f8 = param_1;
  local_f0[1] = (float *)((long)pfVar28 * 4);
  lVar16 = FUN_01339f4c(param_5);
  local_88 = FUN_01339f4c(param_5);
  local_a0 = FUN_01339f4c(param_5);
  local_80 = 0;
  local_78 = 0;
  local_98 = lVar16;
  FUN_01339fdc(local_90,param_2,lVar14,uVar27,0x40,lVar16,&local_80);
  if (0 < (int)param_5) {
    local_b0 = (float *)(puVar29 + (long)local_f0[1]);
    local_b8 = local_90 + (long)local_f0[1];
    local_c8 = (float *)(param_4 & 0xfffffff8);
    local_d0 = param_2 + 4;
    local_f0[3] = (float *)(local_90 + 0x10);
    local_f0[2] = (float *)((long)local_f0 + lVar17);
    uVar20 = 0;
    local_f0[0] = (float *)CONCAT44(local_f0[0]._4_4_,param_5);
    local_c0 = (undefined *)
               CONCAT44(local_c0._4_4_,
                        (uint)(puVar29 < (undefined *)((long)param_2 + (long)local_f0[1]) &&
                              param_2 < local_b0));
    do {
      iVar6 = *(int *)(*(long *)(local_98 + 8) + uVar20 * 0x14);
      local_80 = CONCAT44(iVar6,(undefined4)local_80);
      if (0 < (int)uVar13) {
        lVar16 = (long)iVar6 * (long)(int)uVar13;
        if ((uVar13 < 8) ||
           (((ulong)local_c0 & 1) != 0 ||
            puVar29 < local_b8 + lVar16 * 4 && local_90 + lVar16 * 4 < local_b0)) {
          pfVar19 = (float *)0x0;
        }
        else {
          pfVar15 = local_f0[3] + lVar16;
          pfVar24 = local_c8;
          pfVar18 = local_f0[2];
          pfVar19 = local_d0;
          do {
            pfVar26 = pfVar19 + -4;
            pfVar9 = pfVar19 + -3;
            pfVar10 = pfVar19 + -2;
            pfVar11 = pfVar19 + -1;
            uVar35 = *(undefined8 *)(pfVar19 + 2);
            uVar34 = *(undefined8 *)pfVar19;
            pfVar1 = pfVar15 + -4;
            pfVar8 = pfVar15 + -2;
            uVar37 = *(undefined8 *)(pfVar15 + 2);
            uVar36 = *(undefined8 *)pfVar15;
            pfVar19 = pfVar19 + 8;
            pfVar15 = pfVar15 + 8;
            pfVar24 = pfVar24 + -2;
            auVar31._0_8_ =
                 CONCAT44(*pfVar9 - (float)((ulong)*(undefined8 *)pfVar1 >> 0x20),
                          *pfVar26 - (float)*(undefined8 *)pfVar1);
            auVar31._8_4_ = *pfVar10 - (float)*(undefined8 *)pfVar8;
            auVar31._12_4_ = *pfVar11 - (float)((ulong)*(undefined8 *)pfVar8 >> 0x20);
            *(long *)((long)pfVar18 + -8) = auVar31._8_8_;
            *(undefined8 *)((long)pfVar18 + -0x10) = auVar31._0_8_;
            *(ulong *)((long)pfVar18 + 8) =
                 CONCAT44((float)((ulong)uVar35 >> 0x20) - (float)((ulong)uVar37 >> 0x20),
                          (float)uVar35 - (float)uVar37);
            *(ulong *)pfVar18 =
                 CONCAT44((float)((ulong)uVar34 >> 0x20) - (float)((ulong)uVar36 >> 0x20),
                          (float)uVar34 - (float)uVar36);
            pfVar18 = (float *)((long)pfVar18 + 0x20);
          } while (pfVar24 != (float *)0x0);
          pfVar19 = local_c8;
          if (local_c8 == pfVar28) goto LAB_0133b6f8;
        }
        lVar25 = (long)pfVar28 - (long)pfVar19;
        pfVar15 = (float *)(puVar29 + (long)pfVar19 * 4);
        pfVar18 = param_2 + (long)pfVar19;
        pfVar19 = (float *)(local_90 + (long)((long)pfVar19 + lVar16) * 4);
        do {
          lVar25 = lVar25 + -1;
          *pfVar15 = *pfVar18 - *pfVar19;
          pfVar15 = pfVar15 + 1;
          pfVar18 = pfVar18 + 1;
          pfVar19 = pfVar19 + 1;
        } while (lVar25 != 0);
      }
LAB_0133b6f8:
      FUN_01339fdc(&DAT_00356ca8,puVar29,lVar14,uVar27,0x40,local_88,&local_80);
      uVar20 = uVar20 + 1;
    } while (uVar20 != param_5);
    if (0 < (int)local_f0[0]) {
      uVar20 = 0;
      local_b0 = (float *)CONCAT44(local_b0._4_4_,0x40);
      pfVar19 = (float *)(puVar29 + (long)local_f0[1]);
      puVar3 = (undefined *)((long)param_2 + (long)local_f0[1]);
      local_b8 = local_90 + (long)local_f0[1];
      local_c0 = &DAT_00356ca8 + (long)local_f0[1];
      local_d0 = (float *)(param_4 & 0xfffffff8);
      local_f0[3] = param_2 + 4;
      local_f0[2] = (float *)((long)local_f0 + lVar17);
      local_f0[1] = (float *)(local_90 + 0x10);
      local_f0[0] = (float *)&DAT_00356cb8;
      local_c8 = (float *)CONCAT44(local_c8._4_4_,(uint)(puVar29 < puVar3 && param_2 < pfVar19));
      do {
        piVar23 = (int *)(*(long *)(local_88 + 8) + uVar20 * 0x14);
        iVar6 = piVar23[1];
        local_78 = CONCAT44(local_78._4_4_,iVar6);
        iVar5 = *piVar23;
        local_80 = CONCAT44(iVar5,(undefined4)local_80);
        if (0 < (int)uVar13) {
          lVar16 = (long)iVar6 * (long)(int)uVar13;
          lVar17 = (long)iVar5 * (long)(int)uVar13;
          pfVar15 = (float *)0x0;
          if (7 < uVar13) {
            if ((((ulong)local_c8 & 1) == 0 &&
                 (local_b8 + lVar16 * 4 <= puVar29 || pfVar19 <= local_90 + lVar16 * 4)) &&
               (local_c0 + lVar17 * 4 <= puVar29 || pfVar19 <= &DAT_00356ca8 + lVar17 * 4)) {
              puVar21 = (undefined8 *)((long)local_f0[1] + lVar16 * 4);
              pfVar18 = local_f0[0] + lVar17;
              pfVar24 = local_f0[2];
              pfVar15 = local_f0[3];
              pfVar26 = local_d0;
              do {
                pfVar1 = pfVar15 + -4;
                pfVar10 = pfVar15 + -3;
                pfVar11 = pfVar15 + -2;
                pfVar12 = pfVar15 + -1;
                uVar35 = *(undefined8 *)(pfVar15 + 2);
                uVar34 = *(undefined8 *)pfVar15;
                puVar2 = puVar21 + -2;
                puVar7 = puVar21 + -1;
                uVar38 = puVar21[1];
                uVar36 = *puVar21;
                pfVar26 = pfVar26 + -2;
                pfVar15 = pfVar15 + 8;
                puVar21 = puVar21 + 4;
                pfVar8 = pfVar18 + -4;
                pfVar9 = pfVar18 + -2;
                uVar39 = *(undefined8 *)(pfVar18 + 2);
                uVar37 = *(undefined8 *)pfVar18;
                pfVar18 = pfVar18 + 8;
                auVar32._0_8_ =
                     CONCAT44((*pfVar10 - (float)((ulong)*puVar2 >> 0x20)) -
                              (float)((ulong)*(undefined8 *)pfVar8 >> 0x20),
                              (*pfVar1 - (float)*puVar2) - (float)*(undefined8 *)pfVar8);
                auVar32._8_4_ = (*pfVar11 - (float)*puVar7) - (float)*(undefined8 *)pfVar9;
                auVar32._12_4_ =
                     (*pfVar12 - (float)((ulong)*puVar7 >> 0x20)) -
                     (float)((ulong)*(undefined8 *)pfVar9 >> 0x20);
                *(long *)((long)pfVar24 + -8) = auVar32._8_8_;
                *(undefined8 *)((long)pfVar24 + -0x10) = auVar32._0_8_;
                *(ulong *)((long)pfVar24 + 8) =
                     CONCAT44(((float)((ulong)uVar35 >> 0x20) - (float)((ulong)uVar38 >> 0x20)) -
                              (float)((ulong)uVar39 >> 0x20),
                              ((float)uVar35 - (float)uVar38) - (float)uVar39);
                *(ulong *)pfVar24 =
                     CONCAT44(((float)((ulong)uVar34 >> 0x20) - (float)((ulong)uVar36 >> 0x20)) -
                              (float)((ulong)uVar37 >> 0x20),
                              ((float)uVar34 - (float)uVar36) - (float)uVar37);
                pfVar24 = (float *)((long)pfVar24 + 0x20);
              } while (pfVar26 != (float *)0x0);
              pfVar15 = local_d0;
              if (local_d0 == pfVar28) goto LAB_0133b88c;
            }
          }
          lVar25 = (long)pfVar28 - (long)pfVar15;
          pfVar18 = (float *)(puVar29 + (long)pfVar15 * 4);
          pfVar24 = param_2 + (long)pfVar15;
          pfVar26 = (float *)(local_90 + (long)((long)pfVar15 + lVar16) * 4);
          pfVar15 = (float *)(&DAT_00356ca8 + (long)((long)pfVar15 + lVar17) * 4);
          do {
            lVar25 = lVar25 + -1;
            *pfVar18 = (*pfVar24 - *pfVar26) - *pfVar15;
            pfVar18 = pfVar18 + 1;
            pfVar24 = pfVar24 + 1;
            pfVar26 = pfVar26 + 1;
            pfVar15 = pfVar15 + 1;
          } while (lVar25 != 0);
        }
LAB_0133b88c:
        FUN_01339fdc(local_a8,puVar29,lVar14,uVar27,(ulong)local_b0 & 0xffffffff,local_a0,&local_80)
        ;
        uVar20 = uVar20 + 1;
      } while (uVar20 != param_5);
    }
  }
  piVar23 = *(int **)(local_a0 + 8);
  iVar6 = piVar23[1];
  iVar5 = piVar23[2];
  iVar4 = *piVar23;
  if ((int)uVar13 < 1) {
    fVar40 = 0.0;
  }
  else {
    fVar40 = 0.0;
    pfVar19 = (float *)(local_90 + (long)(int)(iVar5 * uVar13) * 4);
    pfVar15 = (float *)(&DAT_00356ca8 + (long)(int)(iVar6 * uVar13) * 4);
    pfVar18 = (float *)(local_a8 + (long)(int)(iVar4 * uVar13) * 4);
    do {
      pfVar28 = (float *)((long)pfVar28 + -1);
      fVar30 = *pfVar19 + *pfVar15 + *pfVar18;
      fVar33 = *param_2 - fVar30;
      fVar40 = fVar40 + fVar33 * fVar33;
      *param_3 = fVar30;
      pfVar19 = pfVar19 + 1;
      pfVar15 = pfVar15 + 1;
      pfVar18 = pfVar18 + 1;
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
    } while (pfVar28 != (float *)0x0);
  }
  FUN_01339fb4(local_98);
  FUN_01339fb4(local_88);
  FUN_01339fb4(local_a0);
  *local_f8 = iVar5;
  local_f8[1] = iVar6;
  local_f8[2] = iVar4;
  return fVar40;
}

