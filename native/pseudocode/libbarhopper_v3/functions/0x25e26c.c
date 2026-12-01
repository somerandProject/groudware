// rea decompile_all
// name: FUN_0025e26c
// address: 0x25e26c
// body: available
// range: 0x25e26c-0x25e9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25e9e8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025e26c(double *param_1,int *param_2,long param_3,undefined8 param_4,long param_5,
                 int param_6,int param_7)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  undefined8 *puVar5;
  void *pvVar6;
  float *pfVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  float *pfVar12;
  undefined8 *puVar13;
  uint *puVar14;
  long lVar15;
  undefined1 (*pauVar16) [16];
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  float *pfVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  float fVar33;
  undefined1 auVar32 [16];
  float fVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  float fVar51;
  float fVar53;
  float fVar54;
  undefined1 auVar52 [16];
  float fVar55;
  undefined1 auVar56 [16];
  undefined1 auStack_140 [8];
  long local_138;
  long local_128;
  long local_120;
  long local_110;
  float local_f8;
  long local_e8;
  ulong local_e0;
  long lStack_d8;
  long local_c8;
  ulong local_c0;
  long lStack_b8;
  ulong local_a0;
  ulong local_88;
  long lStack_80;
  float local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  iVar47 = *param_2;
  if ((iVar47 < 1) || (iVar47 < 6)) {
    puVar14 = (uint *)(param_2 + (long)(iVar47 + -1) + 2);
  }
  else {
    puVar14 = (uint *)(*(long *)(param_2 + 2) + (ulong)(iVar47 - 1) * 4);
  }
  uVar1 = *puVar14;
  uVar23 = (ulong)(int)uVar1;
  param_7 = param_7 - param_6;
  lVar25 = uVar23 * (long)param_6;
  lVar24 = (long)param_7;
  local_78 = (float)*param_1;
  local_e8 = param_3 + lVar25 * 4;
  local_e0 = uVar23;
  lStack_d8 = lVar24;
  local_c8 = local_e8;
  local_c0 = uVar23;
  lStack_b8 = lVar24;
  local_a0 = uVar23;
  local_88 = uVar23;
  lStack_80 = lVar24;
  FUN_0025e9ec(auStack_140,&local_e8);
  local_f8 = local_78;
  if ((0 < param_7) && (0 < (int)uVar1)) {
    lVar22 = param_5 + lVar25 * 4;
    lVar15 = 0;
    lVar17 = 0;
    lVar18 = 0;
    uVar19 = uVar23 & 0xfffffffffffffff8;
    puVar5 = (undefined8 *)(lVar22 + 0x10);
    puVar8 = (undefined8 *)(local_138 + 0x10);
    do {
      pfVar21 = (float *)(local_110 + lVar18 * 4);
      uVar9 = 0;
      if (uVar1 < 8) {
LAB_0025e39c:
        lVar10 = uVar23 - uVar9;
        pfVar7 = (float *)(local_138 + (uVar9 + lVar17) * 4);
        pfVar12 = (float *)(lVar22 + (uVar9 + lVar15) * 4);
        do {
          lVar10 = lVar10 + -1;
          *pfVar12 = local_78 * (*pfVar7 - *pfVar21);
          pfVar7 = pfVar7 + 1;
          pfVar12 = pfVar12 + 1;
        } while (lVar10 != 0);
      }
      else {
        uVar26 = param_5 + (lVar18 * uVar23 + lVar25) * 4;
        pfVar7 = (float *)(param_5 + (uVar23 + lVar25 + lVar18 * uVar23) * 4);
        if ((uVar26 < local_138 + (local_128 * lVar18 + uVar23) * 4 &&
             (float *)(local_138 + local_128 * lVar18 * 4) < pfVar7) ||
           (uVar26 < (long)pfVar21 + 1U && pfVar21 < pfVar7)) goto LAB_0025e39c;
        fVar29 = *pfVar21;
        uVar9 = uVar19;
        puVar11 = puVar8;
        puVar13 = puVar5;
        do {
          puVar3 = puVar11 + -1;
          uVar31 = puVar11[-2];
          uVar36 = puVar11[1];
          uVar35 = *puVar11;
          uVar9 = uVar9 - 8;
          puVar11 = puVar11 + 4;
          puVar13[-1] = CONCAT44(local_78 * ((float)((ulong)*puVar3 >> 0x20) - fVar29),
                                 local_78 * ((float)*puVar3 - fVar29));
          puVar13[-2] = CONCAT44(local_78 * ((float)((ulong)uVar31 >> 0x20) - fVar29),
                                 local_78 * ((float)uVar31 - fVar29));
          puVar13[1] = CONCAT44(local_78 * ((float)((ulong)uVar36 >> 0x20) - fVar29),
                                local_78 * ((float)uVar36 - fVar29));
          *puVar13 = CONCAT44(local_78 * ((float)((ulong)uVar35 >> 0x20) - fVar29),
                              local_78 * ((float)uVar35 - fVar29));
          puVar13 = puVar13 + 4;
        } while (uVar9 != 0);
        uVar9 = uVar19;
        if (uVar19 != uVar23) goto LAB_0025e39c;
      }
      lVar18 = lVar18 + 1;
      puVar5 = (undefined8 *)((long)puVar5 + uVar23 * 4);
      puVar8 = (undefined8 *)((long)puVar8 + local_128 * 4);
      lVar17 = lVar17 + local_128;
      lVar15 = lVar15 + uVar23;
    } while (lVar18 < lVar24);
  }
  puVar5 = (undefined8 *)(param_5 + lVar25 * 4);
  if (local_120 != 0) {
    free(*(void **)(local_120 + -8));
  }
  uVar9 = uVar23 * lVar24;
  uVar19 = uVar9;
  if ((((ulong)puVar5 & 3) == 0) &&
     (uVar19 = (ulong)-((uint)puVar5 >> 2) & 3, (long)uVar9 <= (long)uVar19)) {
    uVar19 = uVar9;
  }
  uVar27 = uVar9 - uVar19;
  uVar26 = uVar27 + 3;
  if (-1 < (long)uVar27) {
    uVar26 = uVar27;
  }
  uVar26 = uVar26 & 0xfffffffffffffffc;
  if (0 < (long)uVar19) {
    if (uVar19 == 1) {
      uVar20 = 0;
    }
    else {
      uVar20 = uVar19 & 0xfffffffffffffffe;
      puVar8 = puVar5;
      uVar28 = uVar20;
      do {
        uVar31 = *puVar8;
        fVar29 = expf((float)((ulong)uVar31 >> 0x20));
        fVar30 = expf((float)uVar31);
        uVar28 = uVar28 - 2;
        *puVar8 = CONCAT44(fVar29,fVar30);
        puVar8 = puVar8 + 1;
      } while (uVar28 != 0);
      if (uVar19 == uVar20) goto LAB_0025e53c;
    }
    lVar18 = uVar19 - uVar20;
    pfVar21 = (float *)(param_5 + (uVar20 + lVar25) * 4);
    do {
      fVar29 = expf(*pfVar21);
      lVar18 = lVar18 + -1;
      *pfVar21 = fVar29;
      pfVar21 = pfVar21 + 1;
    } while (lVar18 != 0);
  }
LAB_0025e53c:
  lVar18 = uVar26 + uVar19;
  if (3 < (long)uVar27) {
    auVar32._8_4_ = 0x42b1722d;
    auVar32._0_8_ = 0x42b1722d42b1722d;
    auVar32._12_4_ = 0x42b1722d;
    auVar40 = NEON_fmov(0x3f800000,4);
    pauVar16 = (undefined1 (*) [16])(param_5 + (uVar19 + lVar25) * 4);
    uVar27 = uVar19;
    do {
      auVar4 = *pauVar16;
      auVar52 = NEON_fmin(auVar4,auVar32,4);
      auVar41._0_4_ = (float)(int)(auVar52._0_4_ * 1.442695 + 0.5);
      auVar41._4_4_ = (float)(int)(auVar52._4_4_ * 1.442695 + 0.5);
      auVar41._8_4_ = (float)(int)(auVar52._8_4_ * 1.442695 + 0.5);
      auVar41._12_4_ = (float)(int)(auVar52._12_4_ * 1.442695 + 0.5);
      auVar56._8_4_ = 0xc38b0000;
      auVar56._0_8_ = 0xc38b0000c38b0000;
      auVar56._12_4_ = 0xc38b0000;
      auVar56 = NEON_fmax(auVar41,auVar56,4);
      fVar51 = auVar52._0_4_ + auVar41._0_4_ * -0.6933594 + auVar41._0_4_ * 0.00021219444;
      fVar53 = auVar52._4_4_ + auVar41._4_4_ * -0.6933594 + auVar41._4_4_ * 0.00021219444;
      fVar54 = auVar52._8_4_ + auVar41._8_4_ * -0.6933594 + auVar41._8_4_ * 0.00021219444;
      fVar55 = auVar52._12_4_ + auVar41._12_4_ * -0.6933594 + auVar41._12_4_ * 0.00021219444;
      auVar52._8_4_ = 0x438b0000;
      auVar52._0_8_ = 0x438b0000438b0000;
      auVar52._12_4_ = 0x438b0000;
      auVar56 = NEON_fmin(auVar56,auVar52,4);
      iVar47 = (int)auVar56._0_4_ >> 2;
      iVar48 = (int)auVar56._4_4_ >> 2;
      iVar49 = (int)auVar56._8_4_ >> 2;
      iVar50 = (int)auVar56._12_4_ >> 2;
      fVar29 = auVar40._0_4_;
      fVar30 = auVar40._4_4_;
      fVar33 = auVar40._8_4_;
      fVar34 = auVar40._12_4_;
      fVar43 = (float)(iVar47 * 0x800000 + (int)fVar29);
      fVar44 = (float)(iVar48 * 0x800000 + (int)fVar30);
      fVar45 = (float)(iVar49 * 0x800000 + (int)fVar33);
      fVar46 = (float)(iVar50 * 0x800000 + (int)fVar34);
      auVar42._0_4_ =
           (fVar51 + fVar29 +
           fVar51 * fVar51 *
           (fVar51 * (fVar51 * 0.041665796 + 0.16666666) + 0.5 +
           fVar51 * fVar51 * fVar51 *
           (fVar51 * (fVar51 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar43 * fVar43 *
           fVar43 * (float)(((int)auVar56._0_4_ + iVar47 * -3) * 0x800000 + (int)fVar29);
      auVar42._4_4_ =
           (fVar53 + fVar30 +
           fVar53 * fVar53 *
           (fVar53 * (fVar53 * 0.041665796 + 0.16666666) + 0.5 +
           fVar53 * fVar53 * fVar53 *
           (fVar53 * (fVar53 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar44 * fVar44 *
           fVar44 * (float)(((int)auVar56._4_4_ + iVar48 * -3) * 0x800000 + (int)fVar30);
      auVar42._8_4_ =
           (fVar54 + fVar33 +
           fVar54 * fVar54 *
           (fVar54 * (fVar54 * 0.041665796 + 0.16666666) + 0.5 +
           fVar54 * fVar54 * fVar54 *
           (fVar54 * (fVar54 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar45 * fVar45 *
           fVar45 * (float)(((int)auVar56._8_4_ + iVar49 * -3) * 0x800000 + (int)fVar33);
      auVar42._12_4_ =
           (fVar55 + fVar34 +
           fVar55 * fVar55 *
           (fVar55 * (fVar55 * 0.041665796 + 0.16666666) + 0.5 +
           fVar55 * fVar55 * fVar55 *
           (fVar55 * (fVar55 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar46 * fVar46 *
           fVar46 * (float)(((int)auVar56._12_4_ + iVar50 * -3) * 0x800000 + (int)fVar34);
      iVar47 = -(uint)(auVar4._0_4_ < -88.723);
      iVar48 = -(uint)(auVar4._4_4_ < -88.723);
      iVar49 = -(uint)(auVar4._8_4_ < -88.723);
      iVar50 = -(uint)(auVar4._12_4_ < -88.723);
      auVar56 = NEON_fmax(auVar42,auVar4,4);
      uVar27 = uVar27 + 4;
      (*pauVar16)[8] = auVar56[8] & ~(byte)iVar49;
      (*pauVar16)[9] = auVar56[9] & ~(byte)((uint)iVar49 >> 8);
      (*pauVar16)[10] = auVar56[10] & ~(byte)((uint)iVar49 >> 0x10);
      (*pauVar16)[0xb] = auVar56[0xb] & ~(byte)((uint)iVar49 >> 0x18);
      (*pauVar16)[0xc] = auVar56[0xc] & ~(byte)iVar50;
      (*pauVar16)[0xd] = auVar56[0xd] & ~(byte)((uint)iVar50 >> 8);
      (*pauVar16)[0xe] = auVar56[0xe] & ~(byte)((uint)iVar50 >> 0x10);
      (*pauVar16)[0xf] = auVar56[0xf] & ~(byte)((uint)iVar50 >> 0x18);
      (*pauVar16)[0] = auVar56[0] & ~(byte)iVar47;
      (*pauVar16)[1] = auVar56[1] & ~(byte)((uint)iVar47 >> 8);
      (*pauVar16)[2] = auVar56[2] & ~(byte)((uint)iVar47 >> 0x10);
      (*pauVar16)[3] = auVar56[3] & ~(byte)((uint)iVar47 >> 0x18);
      (*pauVar16)[4] = auVar56[4] & ~(byte)iVar48;
      (*pauVar16)[5] = auVar56[5] & ~(byte)((uint)iVar48 >> 8);
      (*pauVar16)[6] = auVar56[6] & ~(byte)((uint)iVar48 >> 0x10);
      (*pauVar16)[7] = auVar56[7] & ~(byte)((uint)iVar48 >> 0x18);
      pauVar16 = pauVar16 + 1;
    } while ((long)uVar27 < lVar18);
  }
  if (lVar18 < (long)uVar9) {
    uVar9 = (lVar24 * uVar23 - uVar19) - uVar26;
    if (1 < uVar9) {
      uVar28 = uVar9 & 0xfffffffffffffffe;
      lVar18 = lVar18 + uVar28;
      uVar27 = uVar28;
      puVar8 = (undefined8 *)(param_5 + (uVar19 + uVar26 + lVar25) * 4);
      do {
        uVar31 = *puVar8;
        fVar29 = expf((float)((ulong)uVar31 >> 0x20));
        fVar30 = expf((float)uVar31);
        uVar27 = uVar27 - 2;
        *puVar8 = CONCAT44(fVar29,fVar30);
        puVar8 = puVar8 + 1;
      } while (uVar27 != 0);
      if (uVar9 == uVar28) goto LAB_0025e71c;
    }
    lVar22 = lVar24 * uVar23 - lVar18;
    pfVar21 = (float *)(param_5 + (lVar18 + lVar25) * 4);
    do {
      fVar29 = expf(*pfVar21);
      lVar22 = lVar22 + -1;
      *pfVar21 = fVar29;
      pfVar21 = pfVar21 + 1;
    } while (lVar22 != 0);
  }
LAB_0025e71c:
  if (param_7 == 0) {
    uVar19 = 0;
  }
  else {
    lVar18 = 0;
    if (lVar24 != 0) {
      lVar18 = 0x7fffffffffffffff / lVar24;
    }
    if (lVar18 < 1) {
      FUN_004855e0(0xffffffffffffffff);
      FUN_004855e0(0xffffffffffffffff);
    }
    if (param_7 < 1) goto LAB_0025e9b8;
    pvVar6 = malloc(lVar24 * 4 + 0x10);
    if (pvVar6 == (void *)0x0) {
LAB_0025e76c:
      FUN_004855e0(0xffffffffffffffff);
      uVar19 = 0;
    }
    else {
      uVar19 = (long)pvVar6 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar19 - 8) = pvVar6;
      if (uVar19 == 0) goto LAB_0025e76c;
    }
    lVar18 = 0;
    puVar8 = puVar5;
    do {
      if (uVar1 == 0) {
        fVar29 = 0.0;
      }
      else {
        pfVar21 = (float *)((long)puVar5 + lVar18 * uVar23 * 4);
        uVar9 = uVar23;
        if ((((ulong)pfVar21 & 3) == 0) &&
           (uVar9 = (ulong)-((uint)pfVar21 >> 2) & 3, (long)uVar23 <= (long)uVar9)) {
          uVar9 = uVar23;
        }
        uVar28 = uVar23 - uVar9;
        uVar26 = uVar28 + 3;
        uVar27 = uVar28 + 7;
        if (-1 < (long)uVar28) {
          uVar26 = uVar28;
          uVar27 = uVar28;
        }
        if (uVar28 + 3 < 7) {
          fVar29 = *pfVar21;
          if (1 < (int)uVar1) {
            uVar9 = 1;
            do {
              lVar22 = uVar9 * 4;
              uVar9 = uVar9 + 1;
              fVar29 = fVar29 + *(float *)((long)puVar8 + lVar22);
            } while (uVar23 != uVar9);
          }
        }
        else {
          lVar22 = uVar9 * 4;
          pfVar7 = pfVar21 + uVar9;
          fVar29 = *pfVar7;
          fVar30 = pfVar7[1];
          fVar33 = pfVar7[2];
          fVar34 = pfVar7[3];
          if (7 < (long)uVar28) {
            uVar35 = *(undefined8 *)(pfVar21 + uVar9 + 6);
            uVar31 = *(undefined8 *)(pfVar21 + uVar9 + 4);
            lVar17 = (uVar27 & 0xfffffffffffffff8) + uVar9;
            if (0xf < (long)uVar28) {
              lVar15 = uVar9 + 8;
              do {
                uVar37 = *(undefined8 *)((long)puVar8 + lVar22 + 0x28);
                uVar36 = *(undefined8 *)((long)puVar8 + lVar22 + 0x20);
                uVar39 = *(undefined8 *)((long)puVar8 + lVar22 + 0x38);
                uVar38 = *(undefined8 *)((long)puVar8 + lVar22 + 0x30);
                lVar15 = lVar15 + 8;
                lVar22 = lVar22 + 0x20;
                fVar29 = fVar29 + (float)uVar36;
                fVar30 = fVar30 + (float)((ulong)uVar36 >> 0x20);
                fVar33 = fVar33 + (float)uVar37;
                fVar34 = fVar34 + (float)((ulong)uVar37 >> 0x20);
                uVar31 = CONCAT44((float)((ulong)uVar31 >> 0x20) + (float)((ulong)uVar38 >> 0x20),
                                  (float)uVar31 + (float)uVar38);
                uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) + (float)((ulong)uVar39 >> 0x20),
                                  (float)uVar35 + (float)uVar39);
              } while (lVar15 < lVar17);
            }
            fVar29 = (float)uVar31 + fVar29;
            fVar30 = (float)((ulong)uVar31 >> 0x20) + fVar30;
            fVar33 = (float)uVar35 + fVar33;
            fVar34 = (float)((ulong)uVar35 >> 0x20) + fVar34;
            if ((long)(uVar27 & 0xfffffffffffffff8) < (long)(uVar26 & 0xfffffffffffffffc)) {
              uVar35 = *(undefined8 *)(pfVar21 + lVar17 + 2);
              uVar31 = *(undefined8 *)(pfVar21 + lVar17);
              fVar29 = fVar29 + (float)uVar31;
              fVar30 = fVar30 + (float)((ulong)uVar31 >> 0x20);
              fVar33 = fVar33 + (float)uVar35;
              fVar34 = fVar34 + (float)((ulong)uVar35 >> 0x20);
            }
          }
          fVar29 = fVar29 + fVar30 + fVar33 + fVar34;
          if (0 < (long)uVar9) {
            uVar27 = 0;
            do {
              lVar22 = uVar27 * 4;
              uVar27 = uVar27 + 1;
              fVar29 = fVar29 + *(float *)((long)puVar8 + lVar22);
            } while (uVar9 != uVar27);
          }
          for (lVar22 = (uVar26 & 0xfffffffffffffffc) + uVar9; lVar22 < (long)uVar23;
              lVar22 = lVar22 + 1) {
            fVar29 = fVar29 + *(float *)((long)puVar8 + lVar22 * 4);
          }
        }
      }
      *(float *)(uVar19 + lVar18 * 4) = 1.0 / fVar29;
      lVar18 = lVar18 + 1;
      puVar8 = (undefined8 *)((long)puVar8 + uVar23 * 4);
    } while (lVar18 != lVar24);
  }
  if ((param_7 < 1) || ((int)uVar1 < 1)) {
    if (uVar19 == 0) goto LAB_0025e9b8;
  }
  else {
    lVar22 = param_5 + lVar25 * 4;
    lVar17 = 0;
    lVar18 = 0;
    uVar9 = uVar23 & 0xfffffffffffffff8;
    puVar5 = (undefined8 *)(lVar22 + 0x10);
    do {
      pfVar21 = (float *)(uVar19 + lVar18 * 4);
      if ((uVar1 < 8) ||
         ((param_5 + (lVar18 * uVar23 + lVar25) * 4 < (long)pfVar21 + 1U &&
          (pfVar21 < (float *)(param_5 + (uVar23 + lVar25 + lVar18 * uVar23) * 4))))) {
        uVar26 = 0;
LAB_0025e94c:
        lVar15 = uVar23 - uVar26;
        pfVar7 = (float *)(lVar22 + (uVar26 + lVar17) * 4);
        do {
          lVar15 = lVar15 + -1;
          *pfVar7 = *pfVar21 * *pfVar7;
          pfVar7 = pfVar7 + 1;
        } while (lVar15 != 0);
      }
      else {
        fVar29 = *pfVar21;
        puVar8 = puVar5;
        uVar26 = uVar9;
        do {
          uVar26 = uVar26 - 8;
          *(float *)(puVar8 + -1) = fVar29 * *(float *)(puVar8 + -1);
          *(float *)((long)puVar8 + -4) = fVar29 * *(float *)((long)puVar8 + -4);
          *(float *)(puVar8 + -2) = fVar29 * *(float *)(puVar8 + -2);
          *(float *)((long)puVar8 + -0xc) = fVar29 * *(float *)((long)puVar8 + -0xc);
          puVar8[1] = CONCAT44(fVar29 * (float)((ulong)puVar8[1] >> 0x20),fVar29 * (float)puVar8[1])
          ;
          *puVar8 = CONCAT44(fVar29 * (float)((ulong)*puVar8 >> 0x20),fVar29 * (float)*puVar8);
          puVar8 = puVar8 + 4;
        } while (uVar26 != 0);
        uVar26 = uVar9;
        if (uVar9 != uVar23) goto LAB_0025e94c;
      }
      lVar18 = lVar18 + 1;
      puVar5 = (undefined8 *)((long)puVar5 + uVar23 * 4);
      lVar17 = lVar17 + uVar23;
    } while (lVar18 < lVar24);
  }
  free(*(void **)(uVar19 - 8));
LAB_0025e9b8:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

