// rea decompile_all
// name: FUN_0030bb80
// address: 0x30bb80
// body: available
// range: 0x30bb80-0x30c58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030bb80(int *param_1,uint *param_2,float *param_3,uint *param_4,float *param_5)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  float *pfVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  float *pfVar14;
  ulong uVar15;
  uint *puVar16;
  ulong uVar17;
  ulong uVar18;
  int iVar19;
  uint *puVar20;
  ulong uVar21;
  int iVar22;
  float *pfVar23;
  long lVar24;
  uint uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  double dVar29;
  undefined1 auVar30 [16];
  float fVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  float fVar35;
  float local_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float *local_140;
  long lStack_138;
  undefined8 local_130;
  float **ppfStack_128;
  long local_120;
  undefined8 local_118;
  ulong uStack_110;
  float *local_108;
  ulong local_100;
  undefined1 auStack_f8 [8];
  float **local_f0;
  undefined1 *local_e8;
  undefined1 *puStack_e0;
  float **local_d8;
  float *apfStack_d0 [2];
  ulong local_c0;
  undefined1 auStack_b8 [16];
  float *local_a8;
  long local_98;
  float *pfStack_90;
  long local_80;
  float local_78;
  
  uVar1 = *param_2;
  uVar7 = (ulong)uVar1;
  if ((int)uVar1 < 1) {
    uVar4 = param_2[(long)(int)uVar1 + 1];
    lVar8 = 1;
  }
  else {
    param_2 = param_2 + 2;
    uVar11 = (ulong)(uVar1 - 1);
    puVar16 = *(uint **)param_2;
    if ((int)uVar1 < 6) {
      puVar16 = param_2;
    }
    uVar4 = puVar16[uVar11];
    puVar16 = *(uint **)param_2;
    if ((int)uVar1 < 6) {
      puVar16 = param_2;
    }
    if (uVar1 == 1) {
      uVar18 = 0;
      iVar22 = 1;
LAB_0030bcc4:
      lVar8 = uVar7 - uVar18;
      puVar16 = puVar16 + uVar18;
      lVar12 = uVar11 - uVar18;
      do {
        if (lVar12 == 0) {
          uVar1 = 1;
        }
        else {
          uVar1 = *puVar16;
        }
        iVar22 = uVar1 * iVar22;
        lVar8 = lVar8 + -1;
        puVar16 = puVar16 + 1;
        lVar12 = lVar12 + -1;
      } while (lVar8 != 0);
    }
    else {
      uVar15 = 0;
      uVar18 = uVar7 & 0xfffffffe;
      puVar20 = puVar16 + 1;
      iVar19 = 1;
      iVar22 = 1;
      uVar17 = uVar11;
      do {
        if (uVar17 == 0) {
          uVar1 = 1;
          if ((uVar15 | 1) == uVar11) goto LAB_0030bc60;
LAB_0030bc18:
          uVar2 = *puVar20;
        }
        else {
          uVar1 = puVar20[-1];
          if ((uVar15 | 1) != uVar11) goto LAB_0030bc18;
LAB_0030bc60:
          uVar2 = 1;
        }
        uVar15 = uVar15 + 2;
        iVar19 = uVar1 * iVar19;
        iVar22 = uVar2 * iVar22;
        puVar20 = puVar20 + 2;
        uVar17 = uVar17 - 2;
      } while (uVar15 != uVar18);
      iVar22 = iVar22 * iVar19;
      if (uVar18 != uVar7) goto LAB_0030bcc4;
    }
    lVar8 = (long)iVar22;
  }
  uVar1 = *param_4;
  uVar7 = (ulong)uVar1;
  lVar12 = (long)(int)uVar4;
  uVar2 = uVar1 - 1;
  if ((int)uVar1 < 6) {
    param_4 = param_4 + 2;
    uVar25 = param_4[(int)uVar2];
    if (0 < (int)uVar1) goto LAB_0030bcac;
    lVar9 = 1;
  }
  else {
    param_4 = *(uint **)(param_4 + 2);
    uVar25 = param_4[(int)uVar2];
LAB_0030bcac:
    uVar11 = (ulong)uVar2;
    if (uVar1 < 2) {
      uVar18 = 0;
      iVar22 = 1;
LAB_0030bdf4:
      lVar9 = uVar7 - uVar18;
      param_4 = param_4 + uVar18;
      lVar13 = uVar11 - uVar18;
      do {
        if (lVar13 == 0) {
          uVar1 = 1;
        }
        else {
          uVar1 = *param_4;
        }
        iVar22 = uVar1 * iVar22;
        lVar9 = lVar9 + -1;
        param_4 = param_4 + 1;
        lVar13 = lVar13 + -1;
      } while (lVar9 != 0);
    }
    else {
      uVar15 = 0;
      uVar18 = uVar7 & 0xfffffffe;
      puVar16 = param_4 + 1;
      iVar19 = 1;
      iVar22 = 1;
      uVar17 = uVar11;
      do {
        if (uVar17 == 0) {
          uVar1 = 1;
          if ((uVar15 | 1) == uVar11) goto LAB_0030bd5c;
LAB_0030bd14:
          uVar2 = *puVar16;
        }
        else {
          uVar1 = puVar16[-1];
          if ((uVar15 | 1) != uVar11) goto LAB_0030bd14;
LAB_0030bd5c:
          uVar2 = 1;
        }
        uVar15 = uVar15 + 2;
        iVar19 = uVar1 * iVar19;
        iVar22 = uVar2 * iVar22;
        puVar16 = puVar16 + 2;
        uVar17 = uVar17 - 2;
      } while (uVar15 != uVar18);
      iVar22 = iVar22 * iVar19;
      if (uVar18 != uVar7) goto LAB_0030bdf4;
    }
    lVar9 = (long)iVar22;
  }
  iVar19 = *param_1;
  local_108 = (float *)0x0;
  local_100 = 0;
  uVar1 = iVar19 * 2;
  lVar13 = (long)(int)uVar1;
  uVar7 = lVar13 + lVar12;
  if ((uVar7 == 0) || ((long)uVar7 < 1)) {
    local_108 = (float *)0x0;
    pfVar23 = (float *)0x0;
    local_100 = uVar7;
  }
  else {
    if (uVar7 >> 0x3e != 0) {
      FUN_004855e0(0xffffffffffffffff);
    }
    pvVar3 = malloc(uVar7 * 4 + 0x10);
    if (pvVar3 == (void *)0x0) {
LAB_0030bdcc:
      FUN_004855e0(0xffffffffffffffff);
      pfVar23 = (float *)0x0;
    }
    else {
      pfVar23 = (float *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
      *(void **)(pfVar23 + -2) = pvVar3;
      if (pfVar23 == (float *)0x0) goto LAB_0030bdcc;
    }
    local_108 = pfVar23;
    local_100 = uVar7;
    memset(pfVar23,0,uVar7 * 4);
  }
  lVar5 = (long)(int)uVar25;
  if (0 < lVar8) {
    dVar29 = *(double *)(param_1 + 2);
    uStack_110 = uVar7;
    if (iVar19 < 1) {
      lVar24 = 0;
      pfVar10 = param_5;
      while( true ) {
        local_120 = (long)*param_1;
        ppfStack_128 = &local_108;
        local_130 = 1;
        local_f0 = apfStack_d0;
        local_a8 = param_3 + lVar24 * lVar12;
        local_e8 = auStack_b8;
        local_78 = (float)*(double *)(param_1 + 4);
        local_140 = pfVar23 + local_120;
        local_118 = 0;
        lStack_138 = lVar12;
        puStack_e0 = auStack_f8;
        local_d8 = &local_140;
        apfStack_d0[0] = local_140;
        local_c0 = uStack_110;
        local_98 = lVar12;
        pfStack_90 = local_a8;
        local_80 = lVar12;
        FUN_0030c590(&local_f0);
        if (0 < (int)uVar4) {
          fVar26 = 0.0;
          pfVar23 = local_108;
          lVar6 = lVar12;
          pfVar14 = pfVar10;
          do {
            fVar31 = pfVar23[lVar13];
            lVar6 = lVar6 + -1;
            *pfVar14 = fVar26 + fVar31 + (float)dVar29;
            fVar26 = (fVar26 + fVar31) - *pfVar23;
            pfVar23 = pfVar23 + 1;
            pfVar14 = pfVar14 + 1;
          } while (lVar6 != 0);
        }
        lVar24 = lVar24 + 1;
        if (lVar24 == lVar8) break;
        pfVar10 = pfVar10 + lVar5;
        pfVar23 = local_108;
        uStack_110 = local_100;
      }
    }
    else {
      if ((int)uVar1 < 2) {
        uVar1 = 1;
      }
      lVar24 = 0;
      pfVar10 = param_5;
      while( true ) {
        local_120 = (long)*param_1;
        ppfStack_128 = &local_108;
        local_a8 = param_3 + lVar24 * lVar12;
        local_130 = 1;
        local_f0 = apfStack_d0;
        local_140 = pfVar23 + local_120;
        local_e8 = auStack_b8;
        local_78 = (float)*(double *)(param_1 + 4);
        puStack_e0 = auStack_f8;
        local_118 = 0;
        lStack_138 = lVar12;
        local_d8 = &local_140;
        apfStack_d0[0] = local_140;
        local_c0 = uStack_110;
        local_98 = lVar12;
        pfStack_90 = local_a8;
        local_80 = lVar12;
        FUN_0030c590(&local_f0);
        lVar6 = 0;
        fVar26 = 0.0;
        do {
          pfVar23 = (float *)((long)local_108 + lVar6);
          lVar6 = lVar6 + 4;
          fVar26 = fVar26 + *pfVar23;
        } while ((ulong)uVar1 * 4 != lVar6);
        lVar6 = lVar12;
        pfVar23 = local_108;
        pfVar14 = pfVar10;
        if (0 < (int)uVar4) {
          do {
            fVar31 = pfVar23[lVar13];
            lVar6 = lVar6 + -1;
            *pfVar14 = fVar26 + fVar31 + (float)dVar29;
            fVar26 = (fVar26 + fVar31) - *pfVar23;
            pfVar23 = pfVar23 + 1;
            pfVar14 = pfVar14 + 1;
          } while (lVar6 != 0);
        }
        lVar24 = lVar24 + 1;
        if (lVar24 == lVar8) break;
        pfVar10 = pfVar10 + lVar5;
        pfVar23 = local_108;
        uStack_110 = local_100;
      }
    }
  }
  dVar29 = *(double *)(param_1 + 6);
  if (dVar29 != 1.0) {
    if (dVar29 != 0.5) {
      uVar7 = lVar9 * lVar5;
      if (0 < (long)uVar7) {
        fVar26 = -(float)dVar29;
        if ((uVar7 < 4) || ((param_5 < param_3 + uVar7 && (param_3 < param_5 + uVar7)))) {
          uVar11 = 0;
        }
        else {
          uVar11 = uVar7 & 0xfffffffffffffffc;
          uVar15 = uVar11;
          pfVar23 = param_3;
          pfVar10 = param_5;
          do {
            uVar32 = *(undefined8 *)pfVar23;
            uVar33 = *(undefined8 *)(pfVar23 + 2);
            fVar31 = pfVar10[1];
            fVar35 = pfVar10[2];
            fVar28 = pfVar10[3];
            fVar27 = powf(*pfVar10,fVar26);
            fVar31 = powf(fVar31,fVar26);
            fVar35 = powf(fVar35,fVar26);
            fVar28 = powf(fVar28,fVar26);
            uVar15 = uVar15 - 4;
            local_180 = (float)uVar32;
            fStack_17c = (float)((ulong)uVar32 >> 0x20);
            fStack_178 = (float)uVar33;
            fStack_174 = (float)((ulong)uVar33 >> 0x20);
            pfVar10[2] = fStack_178 * fVar35;
            pfVar10[3] = fStack_174 * fVar28;
            *pfVar10 = local_180 * fVar27;
            pfVar10[1] = fStack_17c * fVar31;
            pfVar23 = pfVar23 + 4;
            pfVar10 = pfVar10 + 4;
          } while (uVar15 != 0);
          if (uVar7 == uVar11) goto LAB_0030c420;
        }
        lVar8 = lVar9 * lVar5 - uVar11;
        pfVar23 = param_3 + uVar11;
        pfVar10 = param_5 + uVar11;
        do {
          fVar35 = *pfVar23;
          fVar31 = powf(*pfVar10,fVar26);
          lVar8 = lVar8 + -1;
          *pfVar10 = fVar35 * fVar31;
          pfVar23 = pfVar23 + 1;
          pfVar10 = pfVar10 + 1;
        } while (lVar8 != 0);
      }
      goto LAB_0030c420;
    }
    uVar11 = lVar9 * lVar5;
    uVar7 = uVar11;
    if ((((ulong)param_5 & 3) == 0) &&
       (uVar7 = (ulong)-((uint)param_5 >> 2) & 3, (long)uVar11 <= (long)uVar7)) {
      uVar7 = uVar11;
    }
    uVar17 = uVar11 - uVar7;
    uVar15 = uVar17 + 3;
    if (-1 < (long)uVar17) {
      uVar15 = uVar17;
    }
    uVar15 = uVar15 & 0xfffffffffffffffc;
    if (0 < (long)uVar7) {
      if ((uVar7 < 8) || ((param_5 < param_3 + uVar7 && (param_3 < param_5 + uVar7)))) {
        uVar18 = 0;
      }
      else {
        uVar18 = uVar7 & 0xfffffffffffffff8;
        pfVar23 = param_5 + 4;
        pfVar10 = param_3 + 4;
        auVar30 = NEON_fmov(0x3f800000,4);
        uVar21 = uVar18;
        do {
          pfVar14 = pfVar10 + -2;
          uVar32 = *(undefined8 *)(pfVar10 + -4);
          uVar34 = *(undefined8 *)(pfVar10 + 2);
          uVar33 = *(undefined8 *)pfVar10;
          uVar21 = uVar21 - 8;
          pfVar10 = pfVar10 + 8;
          *(ulong *)(pfVar23 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar14 >> 0x20) *
                        (auVar30._12_4_ /
                        SQRT((float)((ulong)*(undefined8 *)(pfVar23 + -2) >> 0x20))),
                        (float)*(undefined8 *)pfVar14 *
                        (auVar30._8_4_ / SQRT((float)*(undefined8 *)(pfVar23 + -2))));
          *(ulong *)(pfVar23 + -4) =
               CONCAT44((float)((ulong)uVar32 >> 0x20) *
                        (auVar30._4_4_ / SQRT((float)((ulong)*(undefined8 *)(pfVar23 + -4) >> 0x20))
                        ),(float)uVar32 *
                          (auVar30._0_4_ / SQRT((float)*(undefined8 *)(pfVar23 + -4))));
          *(ulong *)(pfVar23 + 2) =
               CONCAT44((float)((ulong)uVar34 >> 0x20) *
                        (auVar30._12_4_ / SQRT((float)((ulong)*(undefined8 *)(pfVar23 + 2) >> 0x20))
                        ),(float)uVar34 *
                          (auVar30._8_4_ / SQRT((float)*(undefined8 *)(pfVar23 + 2))));
          *(ulong *)pfVar23 =
               CONCAT44((float)((ulong)uVar33 >> 0x20) *
                        (auVar30._4_4_ / SQRT((float)((ulong)*(undefined8 *)pfVar23 >> 0x20))),
                        (float)uVar33 * (auVar30._0_4_ / SQRT((float)*(undefined8 *)pfVar23)));
          pfVar23 = pfVar23 + 8;
        } while (uVar21 != 0);
        if (uVar7 == uVar18) goto LAB_0030c280;
      }
      lVar8 = uVar7 - uVar18;
      pfVar23 = param_3 + uVar18;
      pfVar10 = param_5 + uVar18;
      do {
        lVar8 = lVar8 + -1;
        *pfVar10 = *pfVar23 * (1.0 / SQRT(*pfVar10));
        pfVar23 = pfVar23 + 1;
        pfVar10 = pfVar10 + 1;
      } while (lVar8 != 0);
    }
LAB_0030c280:
    lVar8 = uVar15 + uVar7;
    if (3 < (long)uVar17) {
      auVar30 = NEON_fmov(0x3f800000,4);
      pfVar23 = param_3 + uVar7;
      pfVar10 = param_5 + uVar7;
      uVar17 = uVar7;
      do {
        uVar32 = *(undefined8 *)pfVar23;
        uVar17 = uVar17 + 4;
        *(ulong *)(pfVar10 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar23 + 2) >> 0x20) *
                      (auVar30._12_4_ / SQRT((float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20))),
                      (float)*(undefined8 *)(pfVar23 + 2) *
                      (auVar30._8_4_ / SQRT((float)*(undefined8 *)(pfVar10 + 2))));
        *(ulong *)pfVar10 =
             CONCAT44((float)((ulong)uVar32 >> 0x20) *
                      (auVar30._4_4_ / SQRT((float)((ulong)*(undefined8 *)pfVar10 >> 0x20))),
                      (float)uVar32 * (auVar30._0_4_ / SQRT((float)*(undefined8 *)pfVar10)));
        pfVar23 = pfVar23 + 4;
        pfVar10 = pfVar10 + 4;
      } while ((long)uVar17 < lVar8);
    }
    if (lVar8 < (long)uVar11) {
      uVar17 = (lVar9 * lVar5 - uVar7) - uVar15;
      if ((7 < uVar17) &&
         ((lVar12 = uVar7 + uVar15, param_3 + uVar11 <= param_5 + lVar12 ||
          (param_5 + uVar11 <= param_3 + lVar12)))) {
        uVar11 = uVar17 & 0xfffffffffffffff8;
        lVar8 = lVar8 + uVar11;
        pfVar10 = param_5 + lVar12 + 4;
        pfVar23 = param_3 + lVar12 + 4;
        auVar30 = NEON_fmov(0x3f800000,4);
        uVar7 = uVar11;
        do {
          pfVar14 = pfVar23 + -2;
          uVar32 = *(undefined8 *)(pfVar23 + -4);
          uVar34 = *(undefined8 *)(pfVar23 + 2);
          uVar33 = *(undefined8 *)pfVar23;
          uVar7 = uVar7 - 8;
          pfVar23 = pfVar23 + 8;
          *(ulong *)(pfVar10 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar14 >> 0x20) *
                        (auVar30._12_4_ /
                        SQRT((float)((ulong)*(undefined8 *)(pfVar10 + -2) >> 0x20))),
                        (float)*(undefined8 *)pfVar14 *
                        (auVar30._8_4_ / SQRT((float)*(undefined8 *)(pfVar10 + -2))));
          *(ulong *)(pfVar10 + -4) =
               CONCAT44((float)((ulong)uVar32 >> 0x20) *
                        (auVar30._4_4_ / SQRT((float)((ulong)*(undefined8 *)(pfVar10 + -4) >> 0x20))
                        ),(float)uVar32 *
                          (auVar30._0_4_ / SQRT((float)*(undefined8 *)(pfVar10 + -4))));
          *(ulong *)(pfVar10 + 2) =
               CONCAT44((float)((ulong)uVar34 >> 0x20) *
                        (auVar30._12_4_ / SQRT((float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20))
                        ),(float)uVar34 *
                          (auVar30._8_4_ / SQRT((float)*(undefined8 *)(pfVar10 + 2))));
          *(ulong *)pfVar10 =
               CONCAT44((float)((ulong)uVar33 >> 0x20) *
                        (auVar30._4_4_ / SQRT((float)((ulong)*(undefined8 *)pfVar10 >> 0x20))),
                        (float)uVar33 * (auVar30._0_4_ / SQRT((float)*(undefined8 *)pfVar10)));
          pfVar10 = pfVar10 + 8;
        } while (uVar7 != 0);
        if (uVar17 == uVar11) goto LAB_0030c420;
      }
      lVar12 = lVar9 * lVar5 - lVar8;
      pfVar23 = param_3 + lVar8;
      pfVar10 = param_5 + lVar8;
      do {
        lVar12 = lVar12 + -1;
        *pfVar10 = *pfVar23 * (1.0 / SQRT(*pfVar10));
        pfVar23 = pfVar23 + 1;
        pfVar10 = pfVar10 + 1;
      } while (lVar12 != 0);
    }
    goto LAB_0030c420;
  }
  uVar11 = lVar9 * lVar5;
  uVar7 = uVar11;
  if ((((ulong)param_5 & 3) == 0) &&
     (uVar7 = (ulong)-((uint)param_5 >> 2) & 3, (long)uVar11 <= (long)uVar7)) {
    uVar7 = uVar11;
  }
  uVar17 = uVar11 - uVar7;
  uVar15 = uVar17 + 3;
  if (-1 < (long)uVar17) {
    uVar15 = uVar17;
  }
  uVar15 = uVar15 & 0xfffffffffffffffc;
  if (0 < (long)uVar7) {
    if ((uVar7 < 8) || ((param_5 < param_3 + uVar7 && (param_3 < param_5 + uVar7)))) {
      uVar18 = 0;
    }
    else {
      uVar18 = uVar7 & 0xfffffffffffffff8;
      pfVar23 = param_5 + 4;
      pfVar10 = param_3 + 4;
      auVar30 = NEON_fmov(0x3f800000,4);
      uVar21 = uVar18;
      do {
        pfVar14 = pfVar10 + -2;
        uVar32 = *(undefined8 *)(pfVar10 + -4);
        uVar34 = *(undefined8 *)(pfVar10 + 2);
        uVar33 = *(undefined8 *)pfVar10;
        uVar21 = uVar21 - 8;
        pfVar10 = pfVar10 + 8;
        *(ulong *)(pfVar23 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar14 >> 0x20) *
                      (auVar30._12_4_ / (float)((ulong)*(undefined8 *)(pfVar23 + -2) >> 0x20)),
                      (float)*(undefined8 *)pfVar14 *
                      (auVar30._8_4_ / (float)*(undefined8 *)(pfVar23 + -2)));
        *(ulong *)(pfVar23 + -4) =
             CONCAT44((float)((ulong)uVar32 >> 0x20) *
                      (auVar30._4_4_ / (float)((ulong)*(undefined8 *)(pfVar23 + -4) >> 0x20)),
                      (float)uVar32 * (auVar30._0_4_ / (float)*(undefined8 *)(pfVar23 + -4)));
        *(ulong *)(pfVar23 + 2) =
             CONCAT44((float)((ulong)uVar34 >> 0x20) *
                      (auVar30._12_4_ / (float)((ulong)*(undefined8 *)(pfVar23 + 2) >> 0x20)),
                      (float)uVar34 * (auVar30._8_4_ / (float)*(undefined8 *)(pfVar23 + 2)));
        *(ulong *)pfVar23 =
             CONCAT44((float)((ulong)uVar33 >> 0x20) *
                      (auVar30._4_4_ / (float)((ulong)*(undefined8 *)pfVar23 >> 0x20)),
                      (float)uVar33 * (auVar30._0_4_ / (float)*(undefined8 *)pfVar23));
        pfVar23 = pfVar23 + 8;
      } while (uVar21 != 0);
      if (uVar7 == uVar18) goto LAB_0030c0c4;
    }
    lVar8 = uVar7 - uVar18;
    pfVar23 = param_3 + uVar18;
    pfVar10 = param_5 + uVar18;
    do {
      lVar8 = lVar8 + -1;
      *pfVar10 = *pfVar23 * (1.0 / *pfVar10);
      pfVar23 = pfVar23 + 1;
      pfVar10 = pfVar10 + 1;
    } while (lVar8 != 0);
  }
LAB_0030c0c4:
  lVar8 = uVar15 + uVar7;
  if (3 < (long)uVar17) {
    auVar30 = NEON_fmov(0x3f800000,4);
    pfVar23 = param_3 + uVar7;
    pfVar10 = param_5 + uVar7;
    uVar17 = uVar7;
    do {
      uVar32 = *(undefined8 *)pfVar23;
      uVar17 = uVar17 + 4;
      *(ulong *)(pfVar10 + 2) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar23 + 2) >> 0x20) *
                    (auVar30._12_4_ / (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20)),
                    (float)*(undefined8 *)(pfVar23 + 2) *
                    (auVar30._8_4_ / (float)*(undefined8 *)(pfVar10 + 2)));
      *(ulong *)pfVar10 =
           CONCAT44((float)((ulong)uVar32 >> 0x20) *
                    (auVar30._4_4_ / (float)((ulong)*(undefined8 *)pfVar10 >> 0x20)),
                    (float)uVar32 * (auVar30._0_4_ / (float)*(undefined8 *)pfVar10));
      pfVar23 = pfVar23 + 4;
      pfVar10 = pfVar10 + 4;
    } while ((long)uVar17 < lVar8);
  }
  if (lVar8 < (long)uVar11) {
    uVar17 = (lVar9 * lVar5 - uVar7) - uVar15;
    if ((7 < uVar17) &&
       ((lVar12 = uVar7 + uVar15, param_3 + uVar11 <= param_5 + lVar12 ||
        (param_5 + uVar11 <= param_3 + lVar12)))) {
      uVar11 = uVar17 & 0xfffffffffffffff8;
      lVar8 = lVar8 + uVar11;
      pfVar10 = param_5 + lVar12 + 4;
      pfVar23 = param_3 + lVar12 + 4;
      auVar30 = NEON_fmov(0x3f800000,4);
      uVar7 = uVar11;
      do {
        pfVar14 = pfVar23 + -2;
        uVar32 = *(undefined8 *)(pfVar23 + -4);
        uVar34 = *(undefined8 *)(pfVar23 + 2);
        uVar33 = *(undefined8 *)pfVar23;
        uVar7 = uVar7 - 8;
        pfVar23 = pfVar23 + 8;
        *(ulong *)(pfVar10 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar14 >> 0x20) *
                      (auVar30._12_4_ / (float)((ulong)*(undefined8 *)(pfVar10 + -2) >> 0x20)),
                      (float)*(undefined8 *)pfVar14 *
                      (auVar30._8_4_ / (float)*(undefined8 *)(pfVar10 + -2)));
        *(ulong *)(pfVar10 + -4) =
             CONCAT44((float)((ulong)uVar32 >> 0x20) *
                      (auVar30._4_4_ / (float)((ulong)*(undefined8 *)(pfVar10 + -4) >> 0x20)),
                      (float)uVar32 * (auVar30._0_4_ / (float)*(undefined8 *)(pfVar10 + -4)));
        *(ulong *)(pfVar10 + 2) =
             CONCAT44((float)((ulong)uVar34 >> 0x20) *
                      (auVar30._12_4_ / (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20)),
                      (float)uVar34 * (auVar30._8_4_ / (float)*(undefined8 *)(pfVar10 + 2)));
        *(ulong *)pfVar10 =
             CONCAT44((float)((ulong)uVar33 >> 0x20) *
                      (auVar30._4_4_ / (float)((ulong)*(undefined8 *)pfVar10 >> 0x20)),
                      (float)uVar33 * (auVar30._0_4_ / (float)*(undefined8 *)pfVar10));
        pfVar10 = pfVar10 + 8;
      } while (uVar7 != 0);
      if (uVar17 == uVar11) goto LAB_0030c420;
    }
    lVar12 = lVar9 * lVar5 - lVar8;
    pfVar23 = param_3 + lVar8;
    pfVar10 = param_5 + lVar8;
    do {
      lVar12 = lVar12 + -1;
      *pfVar10 = *pfVar23 * (1.0 / *pfVar10);
      pfVar23 = pfVar23 + 1;
      pfVar10 = pfVar10 + 1;
    } while (lVar12 != 0);
  }
LAB_0030c420:
  if (local_108 != (float *)0x0) {
    free(*(void **)(local_108 + -2));
  }
  return;
}

