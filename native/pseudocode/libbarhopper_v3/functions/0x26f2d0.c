// rea decompile_all
// name: FUN_0026f2d0
// address: 0x26f2d0
// body: available
// range: 0x26f2d0-0x26f74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26f748 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026f2d0(uint *param_1,long param_2,undefined8 param_3,void *param_4,void *param_5,
                 long param_6)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  void *pvVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined1 (*pauVar18) [16];
  ulong uVar19;
  float *pfVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  uint *puVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  float fVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined **local_a0;
  undefined8 local_98;
  void *pvStack_90;
  int local_88;
  int iStack_84;
  int local_80;
  undefined4 uStack_7c;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  
  uVar2 = *param_1;
  uVar22 = (ulong)uVar2;
  if ((int)uVar2 < 6) {
    if ((int)uVar2 < 1) {
      uVar29 = 1;
      goto LAB_0026f39c;
    }
    param_1 = param_1 + 2;
  }
  else {
    param_1 = *(uint **)(param_1 + 2);
  }
  if (uVar2 < 8) {
    uVar25 = 0;
    uVar29 = 1;
  }
  else {
    uVar25 = uVar22 & 0xfffffff8;
    pauVar18 = (undefined1 (*) [16])(param_1 + 4);
    iVar30 = 1;
    iVar31 = 1;
    iVar32 = 1;
    iVar33 = 1;
    iVar34 = 1;
    iVar35 = 1;
    iVar36 = 1;
    iVar37 = 1;
    uVar29 = uVar25;
    do {
      auVar41 = pauVar18[-1];
      auVar44 = *pauVar18;
      uVar29 = uVar29 - 8;
      pauVar18 = pauVar18 + 2;
      iVar30 = auVar41._0_4_ * iVar30;
      iVar31 = auVar41._4_4_ * iVar31;
      iVar32 = auVar41._8_4_ * iVar32;
      iVar33 = auVar41._12_4_ * iVar33;
      iVar34 = auVar44._0_4_ * iVar34;
      iVar35 = auVar44._4_4_ * iVar35;
      iVar36 = auVar44._8_4_ * iVar36;
      iVar37 = auVar44._12_4_ * iVar37;
    } while (uVar29 != 0);
    uVar29 = (ulong)(uint)(iVar34 * iVar30 * iVar36 * iVar32 * iVar35 * iVar31 * iVar37 * iVar33);
    if (uVar25 == uVar22) goto LAB_0026f39c;
  }
  lVar23 = uVar22 - uVar25;
  puVar24 = param_1 + uVar25;
  do {
    lVar23 = lVar23 + -1;
    uVar29 = (ulong)(*puVar24 * (int)uVar29);
    puVar24 = puVar24 + 1;
  } while (lVar23 != 0);
LAB_0026f39c:
  iVar30 = (int)param_2;
  if (iVar30 < 0) {
    iVar30 = iVar30 + 1;
  }
  uVar2 = iVar30 >> 1;
  if ((int)uVar2 < 2) {
    uVar2 = 1;
  }
  uVar1 = *(uint *)(param_6 + 0x1c);
  if ((int)uVar2 <= (int)*(uint *)(param_6 + 0x1c)) {
    uVar1 = uVar2;
  }
  uVar22 = -(uVar29 >> 0x1f) & 0xfffffffc00000000 | uVar29 << 2;
  uVar25 = (ulong)(int)uVar1;
  memset(param_5,0,uVar22 * uVar25);
  local_78 = (undefined8 *)0x0;
  local_70 = (undefined8 *)0x0;
  local_68 = (undefined8 *)0x0;
  iVar30 = (int)uVar29;
  if (uVar1 != 0) {
    if ((int)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_78 = (undefined8 *)FUN_004855e0(uVar25 * 0x28);
    lVar23 = 0;
    local_68 = local_78 + uVar25 * 5;
    local_88 = 0;
    local_70 = local_78;
    while( true ) {
      iVar31 = 0;
      if (uVar25 != 0) {
        iVar31 = (int)((ulong)(param_2 - local_88) / uVar25);
      }
      iVar31 = local_88 + iVar31;
      local_a0 = &PTR_FUN_00495a08;
      uStack_7c = (undefined4)lVar23;
      local_98 = param_3;
      pvStack_90 = param_5;
      iStack_84 = iVar31;
      local_80 = iVar30;
      if (local_70 < local_68) {
        *local_70 = &PTR_FUN_00495a08;
        local_70[4] = CONCAT44(uStack_7c,iVar30);
        local_70[3] = CONCAT44(iVar31,local_88);
        local_70[2] = param_5;
        local_70[1] = param_3;
        local_70 = local_70 + 5;
      }
      else {
        FUN_0026fcb8(&local_78,&local_a0);
      }
      if ((ulong)uVar1 - 1 == lVar23) break;
      lVar23 = lVar23 + 1;
      uVar25 = uVar25 - 1;
      local_88 = iVar31;
    }
  }
  puVar11 = local_78;
  uVar25 = (long)local_70 - (long)local_78;
  uVar12 = FUN_003cd6d8(*(undefined8 *)(param_6 + 8));
  FUN_003d83ec(uVar12,(int)(uVar25 >> 3) * -0x33333333,0x28,puVar11);
  memcpy(param_4,param_5,uVar22);
  puVar11 = local_78;
  uVar22 = ((long)local_70 - (long)local_78) / 0x28;
  if (1 < uVar22) {
    lVar26 = (long)iVar30;
    lVar13 = lVar26 * 4;
    pvVar14 = (void *)((long)param_5 + lVar13);
    lVar23 = 0;
    uVar25 = 1;
    puVar15 = (undefined8 *)((long)pvVar14 + 0x20);
    do {
      if (iVar30 < 0x10) {
        uVar16 = 0;
      }
      else {
        uVar16 = 0;
        puVar17 = puVar15;
        pfVar20 = (float *)((long)param_4 + 0x20);
        do {
          uVar16 = uVar16 + 0x10;
          auVar39._0_4_ = pfVar20[-8] + (float)puVar17[-4];
          auVar39._4_4_ = pfVar20[-7] + (float)((ulong)puVar17[-4] >> 0x20);
          auVar39._8_4_ = pfVar20[-6] + (float)puVar17[-3];
          auVar39._12_4_ = pfVar20[-5] + (float)((ulong)puVar17[-3] >> 0x20);
          auVar43._0_4_ = pfVar20[-4] + (float)puVar17[-2];
          auVar43._4_4_ = pfVar20[-3] + (float)((ulong)puVar17[-2] >> 0x20);
          auVar43._8_4_ = pfVar20[-2] + (float)puVar17[-1];
          auVar43._12_4_ = pfVar20[-1] + (float)((ulong)puVar17[-1] >> 0x20);
          auVar45._0_4_ = *pfVar20 + (float)*puVar17;
          auVar45._4_4_ = pfVar20[1] + (float)((ulong)*puVar17 >> 0x20);
          auVar45._8_4_ = pfVar20[2] + (float)puVar17[1];
          auVar45._12_4_ = pfVar20[3] + (float)((ulong)puVar17[1] >> 0x20);
          auVar47._0_4_ = pfVar20[4] + (float)puVar17[2];
          auVar47._4_4_ = pfVar20[5] + (float)((ulong)puVar17[2] >> 0x20);
          auVar47._8_4_ = pfVar20[6] + (float)puVar17[3];
          auVar47._12_4_ = pfVar20[7] + (float)((ulong)puVar17[3] >> 0x20);
          auVar41._8_4_ = 0xff7fffff;
          auVar41._0_8_ = 0xff7fffffff7fffff;
          auVar41._12_4_ = 0xff7fffff;
          auVar41 = NEON_fmax(auVar39,auVar41,4);
          auVar44._8_4_ = 0xff7fffff;
          auVar44._0_8_ = 0xff7fffffff7fffff;
          auVar44._12_4_ = 0xff7fffff;
          auVar44 = NEON_fmax(auVar43,auVar44,4);
          auVar46._8_4_ = 0xff7fffff;
          auVar46._0_8_ = 0xff7fffffff7fffff;
          auVar46._12_4_ = 0xff7fffff;
          auVar46 = NEON_fmax(auVar45,auVar46,4);
          auVar48._8_4_ = 0xff7fffff;
          auVar48._0_8_ = 0xff7fffffff7fffff;
          auVar48._12_4_ = 0xff7fffff;
          auVar48 = NEON_fmax(auVar47,auVar48,4);
          auVar7._8_4_ = 0x7f7fffff;
          auVar7._0_8_ = 0x7f7fffff7f7fffff;
          auVar7._12_4_ = 0x7f7fffff;
          auVar41 = NEON_fmin(auVar41,auVar7,4);
          auVar8._8_4_ = 0x7f7fffff;
          auVar8._0_8_ = 0x7f7fffff7f7fffff;
          auVar8._12_4_ = 0x7f7fffff;
          auVar44 = NEON_fmin(auVar44,auVar8,4);
          auVar9._8_4_ = 0x7f7fffff;
          auVar9._0_8_ = 0x7f7fffff7f7fffff;
          auVar9._12_4_ = 0x7f7fffff;
          auVar46 = NEON_fmin(auVar46,auVar9,4);
          auVar10._8_4_ = 0x7f7fffff;
          auVar10._0_8_ = 0x7f7fffff7f7fffff;
          auVar10._12_4_ = 0x7f7fffff;
          auVar48 = NEON_fmin(auVar48,auVar10,4);
          *(long *)(pfVar20 + -6) = auVar41._8_8_;
          *(long *)(pfVar20 + -8) = auVar41._0_8_;
          *(long *)(pfVar20 + -2) = auVar44._8_8_;
          *(long *)(pfVar20 + -4) = auVar44._0_8_;
          *(long *)(pfVar20 + 2) = auVar46._8_8_;
          *(long *)pfVar20 = auVar46._0_8_;
          *(long *)(pfVar20 + 6) = auVar48._8_8_;
          *(long *)(pfVar20 + 4) = auVar48._0_8_;
          puVar17 = puVar17 + 8;
          pfVar20 = pfVar20 + 0x10;
        } while ((long)uVar16 <= (long)(iVar30 + -0x10));
      }
      if ((int)uVar16 <= iVar30 + -4) {
        uVar16 = uVar16 & 0xffffffff;
        pauVar18 = (undefined1 (*) [16])((long)pvVar14 + uVar16 * 4);
        pfVar20 = (float *)((long)param_4 + uVar16 * 4);
        do {
          auVar41 = *pauVar18;
          uVar16 = uVar16 + 4;
          auVar40._0_4_ = *pfVar20 + auVar41._0_4_;
          auVar40._4_4_ = pfVar20[1] + auVar41._4_4_;
          auVar40._8_4_ = pfVar20[2] + auVar41._8_4_;
          auVar40._12_4_ = pfVar20[3] + auVar41._12_4_;
          auVar3._8_4_ = 0xff7fffff;
          auVar3._0_8_ = 0xff7fffffff7fffff;
          auVar3._12_4_ = 0xff7fffff;
          auVar41 = NEON_fmax(auVar40,auVar3,4);
          auVar5._8_4_ = 0x7f7fffff;
          auVar5._0_8_ = 0x7f7fffff7f7fffff;
          auVar5._12_4_ = 0x7f7fffff;
          auVar41 = NEON_fmin(auVar41,auVar5,4);
          *(long *)(pfVar20 + 2) = auVar41._8_8_;
          *(long *)pfVar20 = auVar41._0_8_;
          pauVar18 = pauVar18 + 1;
          pfVar20 = pfVar20 + 4;
        } while ((long)uVar16 <= (long)(iVar30 + -4));
      }
      if ((int)uVar16 < iVar30) {
        uVar16 = uVar16 & 0xffffffff;
        uVar19 = uVar29 - uVar16;
        if (3 < uVar19) {
          lVar21 = uVar16 * 4;
          if (((void *)((long)param_5 + (lVar26 + uVar29 + lVar23 * lVar26) * 4) <=
               (void *)((long)param_4 + lVar21)) ||
             ((void *)((long)param_4 + uVar29 * 4) <=
              (void *)((long)param_5 + lVar21 + (lVar23 * lVar26 + lVar26) * 4))) {
            uVar27 = uVar19 & 0xfffffffffffffffc;
            uVar16 = uVar27 + uVar16;
            uVar28 = uVar27;
            do {
              pfVar20 = (float *)((long)param_4 + lVar21);
              auVar41 = *(undefined1 (*) [16])((long)pvVar14 + lVar21);
              uVar28 = uVar28 - 4;
              auVar42._0_4_ = *pfVar20 + auVar41._0_4_;
              auVar42._4_4_ = pfVar20[1] + auVar41._4_4_;
              auVar42._8_4_ = pfVar20[2] + auVar41._8_4_;
              auVar42._12_4_ = pfVar20[3] + auVar41._12_4_;
              auVar4._8_4_ = 0xff7fffff;
              auVar4._0_8_ = 0xff7fffffff7fffff;
              auVar4._12_4_ = 0xff7fffff;
              auVar41 = NEON_fmax(auVar42,auVar4,4);
              auVar6._8_4_ = 0x7f7fffff;
              auVar6._0_8_ = 0x7f7fffff7f7fffff;
              auVar6._12_4_ = 0x7f7fffff;
              auVar41 = NEON_fmin(auVar41,auVar6,4);
              ((undefined8 *)((long)param_4 + lVar21))[1] = auVar41._8_8_;
              *(undefined8 *)((long)param_4 + lVar21) = auVar41._0_8_;
              lVar21 = lVar21 + 0x10;
            } while (uVar28 != 0);
            if (uVar19 == uVar27) goto LAB_0026f578;
          }
        }
        do {
          lVar21 = uVar16 * 4;
          uVar16 = uVar16 + 1;
          fVar38 = *(float *)((long)param_4 + lVar21) + *(float *)((long)pvVar14 + lVar21);
          if (fVar38 <= -3.4028235e+38) {
            fVar38 = -3.4028235e+38;
          }
          if (3.4028235e+38 < fVar38) {
            fVar38 = 3.4028235e+38;
          }
          *(float *)((long)param_4 + lVar21) = fVar38;
        } while (uVar29 != uVar16);
      }
LAB_0026f578:
      uVar25 = uVar25 + 1;
      lVar23 = lVar23 + 1;
      puVar15 = (undefined8 *)((long)puVar15 + lVar13);
      pvVar14 = (void *)((long)pvVar14 + lVar13);
    } while (uVar25 != uVar22);
  }
  puVar15 = local_70;
  if (local_78 != (undefined8 *)0x0) {
    while (puVar15 != puVar11) {
      puVar15 = puVar15 + -5;
      (**(code **)*puVar15)(puVar15);
    }
    local_70 = puVar11;
    free(local_78);
  }
  return;
}

