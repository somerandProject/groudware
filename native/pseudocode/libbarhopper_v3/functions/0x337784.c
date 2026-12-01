// rea decompile_all
// name: FUN_00337784
// address: 0x337784
// body: available
// range: 0x337784-0x3382e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00337784(long param_1,int *param_2,long param_3,uint *param_4,uint *param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint *puVar16;
  bool bVar17;
  void *pvVar18;
  long lVar19;
  uint *puVar20;
  uint uVar21;
  float *pfVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  uint *puVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  uint *puVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  float *pfVar40;
  uint *puVar41;
  uint *puVar42;
  ulong uVar43;
  long lVar44;
  long lVar45;
  uint *puVar46;
  long lVar47;
  long lVar48;
  undefined8 *puVar49;
  long lVar50;
  long lVar51;
  long lVar52;
  undefined8 *puVar53;
  long lVar54;
  uint *puVar55;
  long lVar56;
  long lVar57;
  int iVar58;
  uint uVar59;
  float fVar60;
  float fVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  float fVar66;
  int iVar67;
  float fVar68;
  int iVar69;
  float fVar70;
  int iVar71;
  float fVar72;
  long local_188;
  undefined8 *local_180;
  ulong local_178;
  undefined8 *local_140;
  long local_138;
  long local_118;
  ulong local_c8;
  void *local_70;
  ulong local_68;
  
  iVar58 = *param_2;
  uVar59 = *param_4;
  uVar27 = (ulong)uVar59;
  puVar41 = (uint *)(param_2 + 2);
  puVar42 = *(uint **)puVar41;
  puVar46 = param_4 + 2;
  puVar33 = *(uint **)puVar46;
  puVar26 = puVar33 + 2;
  puVar20 = puVar33 + 1;
  puVar55 = puVar33;
  if ((int)uVar59 < 6) {
    puVar26 = param_4 + 4;
    puVar20 = param_4 + 3;
    puVar55 = puVar46;
  }
  puVar3 = puVar42;
  if (iVar58 < 6) {
    puVar3 = puVar41;
  }
  iVar5 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(param_1 + 0x10);
  puVar4 = puVar42 + 2;
  puVar16 = puVar42 + 1;
  if (iVar58 < 6) {
    puVar4 = (uint *)(param_2 + 4);
    puVar16 = (uint *)(param_2 + 3);
  }
  uVar2 = *puVar55;
  if ((int)*puVar3 <= (int)*puVar55) {
    uVar2 = *puVar3;
  }
  if ((iVar5 == 0) || (iVar6 == 0)) goto LAB_0033826c;
  uVar8 = *puVar26;
  lVar47 = (long)(int)uVar8;
  uVar9 = *puVar16;
  uVar10 = *puVar20;
  if (iVar58 < 6) {
    puVar42 = puVar41;
  }
  lVar30 = (long)*(int *)((long)puVar42 +
                         (-(ulong)(iVar58 - 1U >> 0x1f) & 0xfffffffc00000000 |
                         (ulong)(iVar58 - 1U) << 2));
  uVar11 = *puVar4;
  uVar35 = (long)(int)uVar59 - 1;
  if ((int)uVar59 < 6) {
    uVar7 = puVar46[uVar35];
    puVar33 = puVar46;
    if (0 < (int)uVar59) goto joined_r0x003378b0;
    uVar27 = (ulong)(int)uVar7;
    local_68 = 1;
LAB_003379cc:
    pvVar18 = malloc(local_68 * 4 + 0x10);
    if (pvVar18 == (void *)0x0) {
LAB_003379f0:
      FUN_004855e0(0xffffffffffffffff);
      local_70 = (void *)0x0;
    }
    else {
      local_70 = (void *)((long)pvVar18 + 0x10U & 0xfffffffffffffff0);
      *(void **)((long)local_70 - 8) = pvVar18;
      if (local_70 == (void *)0x0) goto LAB_003379f0;
    }
    if ((long)local_68 < 1) {
LAB_00337954:
      bVar17 = false;
      uVar35 = local_68 * uVar27;
    }
    else {
LAB_00337a0c:
      memset(local_70,0,local_68 << 2);
      bVar17 = true;
      uVar35 = local_68 * uVar27;
    }
  }
  else {
    uVar7 = puVar33[uVar35];
joined_r0x003378b0:
    if (uVar59 < 2) {
      uVar43 = 0;
      iVar62 = 1;
LAB_0033796c:
      lVar28 = uVar27 - uVar43;
      puVar33 = puVar33 + uVar43;
      lVar37 = (uVar35 & 0xffffffff) - uVar43;
      do {
        if (lVar37 == 0) {
          uVar59 = 1;
        }
        else {
          uVar59 = *puVar33;
        }
        iVar62 = uVar59 * iVar62;
        lVar28 = lVar28 + -1;
        puVar33 = puVar33 + 1;
        lVar37 = lVar37 + -1;
      } while (lVar28 != 0);
    }
    else {
      uVar36 = uVar35 & 0xffffffff;
      uVar29 = 0;
      uVar43 = uVar27 & 0xfffffffe;
      puVar26 = puVar33 + 1;
      iVar58 = 1;
      iVar62 = 1;
      uVar34 = uVar36;
      do {
        if (uVar34 == 0) {
          uVar59 = 1;
          if ((uVar29 | 1) != uVar36) goto LAB_003378d0;
LAB_00337918:
          uVar21 = 1;
        }
        else {
          uVar59 = puVar26[-1];
          if ((uVar29 | 1) == uVar36) goto LAB_00337918;
LAB_003378d0:
          uVar21 = *puVar26;
        }
        uVar29 = uVar29 + 2;
        iVar58 = uVar59 * iVar58;
        iVar62 = uVar21 * iVar62;
        puVar26 = puVar26 + 2;
        uVar34 = uVar34 - 2;
      } while (uVar29 != uVar43);
      iVar62 = iVar62 * iVar58;
      if (uVar43 != uVar27) goto LAB_0033796c;
    }
    uVar27 = (ulong)(int)uVar7;
    local_70 = (void *)0x0;
    if (iVar62 != 0) {
      local_68 = (ulong)iVar62;
      if (0 < iVar62) goto LAB_003379cc;
      local_70 = (void *)0x0;
      if (0 < (long)local_68) goto LAB_00337a0c;
      goto LAB_00337954;
    }
    bVar17 = false;
    local_68 = 0;
    uVar35 = 0;
  }
  uVar29 = uVar35;
  if ((((ulong)param_5 & 3) == 0) &&
     (uVar29 = (ulong)-((uint)param_5 >> 2) & 3, (long)uVar35 <= (long)uVar29)) {
    uVar29 = uVar35;
  }
  uVar36 = uVar35 - uVar29;
  uVar34 = uVar36 + 3;
  if (-1 < (long)uVar36) {
    uVar34 = uVar36;
  }
  if (0 < (long)uVar29) {
    memset(param_5,0,uVar29 << 2);
  }
  lVar28 = (uVar34 & 0xfffffffffffffffc) + uVar29;
  if (3 < (long)uVar36) {
    lVar37 = lVar28;
    if (lVar28 <= (long)(uVar29 + 4)) {
      lVar37 = uVar29 + 4;
    }
    memset(param_5 + uVar29,0,(lVar37 + ~uVar29) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar28 < (long)uVar35) {
    memset(param_5 + lVar28,0,(long)uVar36 % 4 << 2);
  }
  if (0 < (int)uVar2) {
    lVar44 = uVar27 * lVar47;
    lVar48 = (int)uVar11 * lVar30;
    lVar28 = (long)(int)uVar9 * (long)(int)uVar11 * lVar30;
    lVar37 = lVar28 * 4;
    local_180 = (undefined8 *)(param_3 + 0x10);
    local_178 = 0;
    local_118 = 0;
    local_188 = param_3;
    do {
      if (0 < (int)uVar9) {
        local_c8 = 0;
        lVar31 = local_178 * (long)(int)uVar10;
        lVar32 = lVar28 * local_178;
        local_140 = local_180;
        local_138 = local_188;
        do {
          if (0 < (int)uVar11) {
            uVar35 = 0;
            lVar25 = local_138;
            puVar49 = local_140;
            do {
              iVar58 = (int)local_c8 + (int)*(short *)(param_1 + 4);
              if (iVar58 < *(int *)(param_1 + 0x14)) {
                iVar62 = 0;
              }
              else {
                iVar62 = 0;
                if (iVar5 != 0) {
                  iVar62 = (iVar58 - *(int *)(param_1 + 0x14)) / iVar5;
                }
                iVar62 = iVar62 + 1;
              }
              iVar63 = 0;
              if (iVar5 != 0) {
                iVar63 = iVar58 / iVar5;
              }
              iVar58 = (int)uVar35 + (int)*(short *)(param_1 + 2);
              uVar59 = uVar10;
              if (iVar63 < (int)uVar10) {
                uVar59 = iVar63 + 1;
              }
              if (iVar58 < *(int *)(param_1 + 0x18)) {
                iVar63 = 0;
              }
              else {
                iVar63 = 0;
                if (iVar6 != 0) {
                  iVar63 = (iVar58 - *(int *)(param_1 + 0x18)) / iVar6;
                }
                iVar63 = iVar63 + 1;
              }
              iVar64 = 0;
              if (iVar6 != 0) {
                iVar64 = iVar58 / iVar6;
              }
              uVar7 = uVar8;
              if (iVar64 < (int)uVar8) {
                uVar7 = iVar64 + 1;
              }
              if ((iVar62 < (int)uVar59) && (iVar63 < (int)uVar7)) {
                lVar19 = (long)iVar63;
                lVar23 = (long)iVar62;
                lVar50 = uVar35 * lVar30;
                puVar33 = (uint *)(param_3 + (lVar32 + lVar48 * local_c8 + lVar50) * 4);
                lVar52 = 0;
                lVar38 = lVar19 + (lVar31 + lVar23) * lVar47;
                lVar51 = uVar27 * lVar38;
                lVar45 = uVar27 * (lVar19 + lVar47 * (local_118 + lVar23));
                puVar26 = param_5 + lVar45;
                puVar42 = param_5 + lVar45 + 4;
                do {
                  lVar56 = 0;
                  puVar20 = puVar42;
                  puVar55 = puVar26;
                  lVar45 = lVar19;
                  do {
                    lVar39 = lVar45 + (lVar23 + lVar31) * lVar47;
                    uVar29 = uVar27;
                    if ((((ulong)(param_5 + uVar27 * lVar39) & 3) == 0) &&
                       (uVar29 = (ulong)-((uint)(param_5 + uVar27 * lVar39) >> 2) & 3,
                       (long)uVar27 <= (long)uVar29)) {
                      uVar29 = uVar27;
                    }
                    uVar36 = uVar27 - uVar29;
                    uVar34 = uVar36 + 3;
                    if (-1 < (long)uVar36) {
                      uVar34 = uVar36;
                    }
                    lVar57 = uVar27 * lVar56;
                    if (0 < (long)uVar29) {
                      if ((uVar29 < 8) ||
                         ((param_5 + lVar51 + lVar44 * lVar52 + lVar57 < puVar33 + uVar29 &&
                          (puVar33 < param_5 + lVar51 + lVar44 * lVar52 + lVar57 + uVar29)))) {
                        uVar43 = 0;
                      }
                      else {
                        uVar43 = uVar29 & 0xfffffffffffffff8;
                        puVar41 = puVar20;
                        puVar53 = puVar49;
                        uVar24 = uVar43;
                        do {
                          fVar60 = *(float *)(puVar53 + -2);
                          fVar61 = *(float *)((long)puVar53 + -0xc);
                          pfVar22 = (float *)(puVar53 + -1);
                          fVar66 = *(float *)((long)puVar53 + -4);
                          uVar13 = puVar53[1];
                          uVar12 = *puVar53;
                          uVar15 = *(undefined8 *)(puVar41 + -2);
                          uVar14 = *(undefined8 *)(puVar41 + -4);
                          uVar24 = uVar24 - 8;
                          puVar53 = puVar53 + 4;
                          puVar41[-2] = (uint)(*pfVar22 + (float)uVar15);
                          puVar41[-1] = (uint)(fVar66 + (float)((ulong)uVar15 >> 0x20));
                          puVar41[-4] = (uint)(fVar60 + (float)uVar14);
                          puVar41[-3] = (uint)(fVar61 + (float)((ulong)uVar14 >> 0x20));
                          *(ulong *)(puVar41 + 2) =
                               CONCAT44((float)((ulong)uVar13 >> 0x20) +
                                        (float)((ulong)*(undefined8 *)(puVar41 + 2) >> 0x20),
                                        (float)uVar13 + (float)*(undefined8 *)(puVar41 + 2));
                          *(ulong *)puVar41 =
                               CONCAT44((float)((ulong)uVar12 >> 0x20) +
                                        (float)((ulong)*(undefined8 *)puVar41 >> 0x20),
                                        (float)uVar12 + (float)*(undefined8 *)puVar41);
                          puVar41 = puVar41 + 8;
                        } while (uVar24 != 0);
                        if (uVar29 == uVar43) goto LAB_00337e94;
                      }
                      lVar54 = uVar29 - uVar43;
                      pfVar22 = (float *)(lVar25 + uVar43 * 4);
                      pfVar40 = (float *)(puVar55 + uVar43);
                      do {
                        lVar54 = lVar54 + -1;
                        *pfVar40 = *pfVar22 + *pfVar40;
                        pfVar22 = pfVar22 + 1;
                        pfVar40 = pfVar40 + 1;
                      } while (lVar54 != 0);
                    }
LAB_00337e94:
                    uVar43 = (uVar34 & 0xfffffffffffffffc) + uVar29;
                    if (3 < (long)uVar36) {
                      lVar54 = uVar29 << 2;
                      uVar24 = uVar29;
                      do {
                        pfVar22 = (float *)(lVar25 + lVar54);
                        fVar60 = *pfVar22;
                        fVar61 = pfVar22[1];
                        fVar66 = pfVar22[3];
                        uVar13 = ((undefined8 *)((long)puVar55 + lVar54))[1];
                        uVar12 = *(undefined8 *)((long)puVar55 + lVar54);
                        uVar24 = uVar24 + 4;
                        pfVar40 = (float *)((long)puVar55 + lVar54);
                        pfVar40[2] = pfVar22[2] + (float)uVar13;
                        pfVar40[3] = fVar66 + (float)((ulong)uVar13 >> 0x20);
                        *pfVar40 = fVar60 + (float)uVar12;
                        pfVar40[1] = fVar61 + (float)((ulong)uVar12 >> 0x20);
                        lVar54 = lVar54 + 0x10;
                      } while ((long)uVar24 < (long)uVar43);
                    }
                    if ((long)uVar43 < (long)uVar27) {
                      uVar36 = (long)uVar36 % 4;
                      if ((7 < uVar36) &&
                         ((lVar54 = uVar29 + (uVar34 & 0xfffffffffffffffc),
                          (uint *)(param_3 + (uVar27 + lVar32 + lVar48 * local_c8 + lVar50) * 4) <=
                          param_5 + lVar51 + lVar44 * lVar52 + lVar57 + lVar54 ||
                          ((long)param_5 +
                           uVar27 * (lVar38 * 4 + 4) + (lVar44 * lVar52 + lVar57) * 4 <=
                           param_3 + (lVar32 + lVar48 * local_c8 + lVar50) * 4 + lVar54 * 4)))) {
                        uVar24 = uVar36 & 0xfffffffffffffff8;
                        lVar57 = ((long)uVar34 >> 2) * 0x10 + uVar29 * 4;
                        uVar29 = uVar24;
                        do {
                          puVar53 = (undefined8 *)((long)puVar49 + lVar57);
                          puVar1 = (undefined8 *)((long)puVar20 + lVar57);
                          fVar60 = *(float *)(puVar53 + -2);
                          fVar61 = *(float *)((long)puVar53 + -0xc);
                          fVar66 = *(float *)((long)puVar53 + -4);
                          uVar13 = puVar53[1];
                          uVar12 = *puVar53;
                          uVar15 = puVar1[-1];
                          uVar14 = puVar1[-2];
                          uVar29 = uVar29 - 8;
                          lVar57 = lVar57 + 0x20;
                          *(float *)(puVar1 + -1) = *(float *)(puVar53 + -1) + (float)uVar15;
                          *(float *)((long)puVar1 + -4) = fVar66 + (float)((ulong)uVar15 >> 0x20);
                          *(float *)(puVar1 + -2) = fVar60 + (float)uVar14;
                          *(float *)((long)puVar1 + -0xc) = fVar61 + (float)((ulong)uVar14 >> 0x20);
                          puVar1[1] = CONCAT44((float)((ulong)uVar13 >> 0x20) +
                                               (float)((ulong)puVar1[1] >> 0x20),
                                               (float)uVar13 + (float)puVar1[1]);
                          *puVar1 = CONCAT44((float)((ulong)uVar12 >> 0x20) +
                                             (float)((ulong)*puVar1 >> 0x20),
                                             (float)uVar12 + (float)*puVar1);
                        } while (uVar29 != 0);
                        uVar43 = uVar43 + uVar24;
                        if (uVar36 == uVar24) goto LAB_00337dd0;
                      }
                      do {
                        uVar29 = uVar43 + 1;
                        puVar55[uVar43] =
                             (uint)(*(float *)(lVar25 + uVar43 * 4) + (float)puVar55[uVar43]);
                        uVar43 = uVar29;
                      } while (uVar27 != uVar29);
                    }
LAB_00337dd0:
                    lVar39 = lVar39 * 4;
                    lVar45 = lVar45 + 1;
                    lVar56 = lVar56 + 1;
                    puVar20 = puVar20 + uVar27;
                    puVar55 = puVar55 + uVar27;
                    *(float *)((long)local_70 + lVar39) = *(float *)((long)local_70 + lVar39) + 1.0;
                  } while (lVar45 != (int)uVar7);
                  lVar23 = lVar23 + 1;
                  lVar52 = lVar52 + 1;
                  puVar42 = puVar42 + lVar44;
                  puVar26 = puVar26 + lVar44;
                } while (lVar23 != (int)uVar59);
              }
              uVar35 = uVar35 + 1;
              puVar49 = (undefined8 *)((long)puVar49 + lVar30 * 4);
              lVar25 = lVar25 + lVar30 * 4;
            } while (uVar35 != uVar11);
          }
          local_140 = (undefined8 *)((long)local_140 + lVar48 * 4);
          local_c8 = local_c8 + 1;
          local_138 = local_138 + lVar48 * 4;
        } while (local_c8 != uVar9);
      }
      local_118 = local_118 + (int)uVar10;
      local_178 = local_178 + 1;
      local_180 = (undefined8 *)((long)local_180 + lVar37);
      local_188 = local_188 + lVar37;
    } while (local_178 != uVar2);
  }
  uVar35 = local_68 + 7;
  if (-1 < (long)local_68) {
    uVar35 = local_68;
  }
  if ((6 < local_68 + 3) && (0xf < (long)local_68)) {
    uVar35 = uVar35 & 0xfffffffffffffff8;
    uVar29 = uVar35;
    if ((long)uVar35 < 0x11) {
      uVar29 = 0x10;
    }
    uVar29 = uVar29 - 9 >> 3;
    if (uVar29 == 0) {
      uVar34 = 8;
    }
    else {
      uVar29 = uVar29 + 1;
      uVar34 = uVar29 * 8 | 8;
      uVar36 = uVar29 & 0x3ffffffffffffffe;
      do {
        uVar36 = uVar36 - 2;
      } while (uVar36 != 0);
      if (uVar29 == (uVar29 & 0x3ffffffffffffffe)) goto LAB_00338080;
    }
    do {
      uVar34 = uVar34 + 8;
    } while ((long)uVar34 < (long)uVar35);
  }
LAB_00338080:
  if (bVar17) {
    uVar35 = uVar27;
    if ((long)uVar27 < 2) {
      uVar35 = 1;
    }
    lVar30 = 0;
    lVar47 = 0;
    uVar29 = uVar35 & 0x7ffffffffffffff8;
    puVar33 = param_5 + 4;
    do {
      if (0 < (long)uVar27) {
        pfVar22 = (float *)((long)local_70 + lVar47 * 4);
        if ((uVar35 < 8) ||
           ((param_5 + uVar27 * lVar47 < (uint *)((long)pfVar22 + 1U) &&
            (pfVar22 < param_5 + uVar35 + uVar27 * lVar47)))) {
          uVar34 = 0;
        }
        else {
          fVar60 = *pfVar22;
          uVar34 = uVar29;
          puVar26 = puVar33;
          do {
            uVar34 = uVar34 - 8;
            puVar26[-2] = (uint)((float)puVar26[-2] / fVar60);
            puVar26[-1] = (uint)((float)puVar26[-1] / fVar60);
            puVar26[-4] = (uint)((float)puVar26[-4] / fVar60);
            puVar26[-3] = (uint)((float)puVar26[-3] / fVar60);
            *(ulong *)(puVar26 + 2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(puVar26 + 2) >> 0x20) / fVar60,
                          (float)*(undefined8 *)(puVar26 + 2) / fVar60);
            *(ulong *)puVar26 =
                 CONCAT44((float)((ulong)*(undefined8 *)puVar26 >> 0x20) / fVar60,
                          (float)*(undefined8 *)puVar26 / fVar60);
            puVar26 = puVar26 + 8;
          } while (uVar34 != 0);
          uVar34 = uVar29;
          if (uVar35 == uVar29) goto LAB_003380a4;
        }
        lVar28 = uVar35 - uVar34;
        pfVar40 = (float *)(param_5 + uVar34 + lVar30);
        do {
          lVar28 = lVar28 + -1;
          *pfVar40 = *pfVar40 / *pfVar22;
          pfVar40 = pfVar40 + 1;
        } while (lVar28 != 0);
      }
LAB_003380a4:
      lVar47 = lVar47 + 1;
      puVar33 = puVar33 + uVar27;
      lVar30 = lVar30 + uVar27;
    } while (lVar47 < (long)local_68);
  }
  uVar59 = *param_4;
  uVar27 = (ulong)uVar59;
  if ((int)uVar59 < 6) {
    if (0 < (int)uVar59) goto LAB_00338178;
    uVar27 = 1;
LAB_00338230:
    uVar35 = 0;
LAB_00338234:
    lVar47 = uVar27 - uVar35;
    pfVar22 = (float *)(param_5 + uVar35);
    do {
      fVar60 = *(float *)(param_1 + 0x24);
      if (*(float *)(param_1 + 0x24) <= *pfVar22) {
        fVar60 = *pfVar22;
      }
      fVar61 = *(float *)(param_1 + 0x28);
      if (fVar60 <= *(float *)(param_1 + 0x28)) {
        fVar61 = fVar60;
      }
      lVar47 = lVar47 + -1;
      *pfVar22 = fVar61;
      pfVar22 = pfVar22 + 1;
    } while (lVar47 != 0);
  }
  else {
    puVar46 = *(uint **)(param_4 + 2);
LAB_00338178:
    if (uVar59 < 8) {
      uVar29 = 0;
      uVar59 = 1;
LAB_003381d4:
      lVar47 = uVar27 - uVar29;
      puVar33 = puVar46 + uVar29;
      do {
        lVar47 = lVar47 + -1;
        uVar59 = *puVar33 * uVar59;
        puVar33 = puVar33 + 1;
      } while (lVar47 != 0);
    }
    else {
      uVar29 = uVar27 & 0xfffffff8;
      puVar33 = puVar46 + 4;
      iVar58 = 1;
      iVar62 = 1;
      iVar63 = 1;
      iVar64 = 1;
      iVar69 = 1;
      iVar65 = 1;
      iVar67 = 1;
      iVar71 = 1;
      uVar35 = uVar29;
      do {
        puVar26 = puVar33 + -4;
        puVar42 = puVar33 + -2;
        puVar20 = puVar33 + 2;
        uVar12 = *(undefined8 *)puVar33;
        uVar35 = uVar35 - 8;
        puVar33 = puVar33 + 8;
        iVar58 = (int)*(undefined8 *)puVar26 * iVar58;
        iVar62 = (int)((ulong)*(undefined8 *)puVar26 >> 0x20) * iVar62;
        iVar63 = (int)*(undefined8 *)puVar42 * iVar63;
        iVar64 = (int)((ulong)*(undefined8 *)puVar42 >> 0x20) * iVar64;
        iVar65 = (int)uVar12 * iVar65;
        iVar67 = (int)((ulong)uVar12 >> 0x20) * iVar67;
        iVar69 = (int)*(undefined8 *)puVar20 * iVar69;
        iVar71 = (int)((ulong)*(undefined8 *)puVar20 >> 0x20) * iVar71;
      } while (uVar35 != 0);
      uVar59 = iVar65 * iVar58 * iVar69 * iVar63 * iVar67 * iVar62 * iVar71 * iVar64;
      if (uVar29 != uVar27) goto LAB_003381d4;
    }
    if (0 < (int)uVar59) {
      uVar27 = (ulong)uVar59;
      if ((uVar59 < 4) ||
         ((param_5 < (uint *)(param_1 + 0x29U) && ((float *)(param_1 + 0x28U) < param_5 + uVar27))))
      goto LAB_00338230;
      fVar60 = *(float *)(param_1 + 0x28U);
      uVar35 = uVar27 & 0xfffffffc;
      uVar29 = uVar35;
      puVar33 = param_5;
      do {
        fVar72 = (float)((ulong)*(undefined8 *)(puVar33 + 2) >> 0x20);
        uVar29 = uVar29 - 4;
        fVar61 = (float)*(undefined8 *)(param_1 + 0x24);
        fVar66 = (float)((uint)fVar61 ^
                        ((uint)fVar61 ^ *puVar33) & ~-(uint)((float)*(undefined8 *)puVar33 < fVar61)
                        );
        fVar68 = (float)((uint)fVar61 ^
                        ((uint)fVar61 ^ puVar33[1]) &
                        ~-(uint)((float)((ulong)*(undefined8 *)puVar33 >> 0x20) < fVar61));
        fVar70 = (float)((uint)fVar61 ^
                        ((uint)fVar61 ^ puVar33[2]) &
                        ~-(uint)((float)*(undefined8 *)(puVar33 + 2) < fVar61));
        fVar61 = (float)((uint)fVar61 ^ ((uint)fVar61 ^ (uint)fVar72) & ~-(uint)(fVar72 < fVar61));
        puVar33[2] = (uint)fVar70 ^ ((uint)fVar70 ^ (uint)fVar60) & -(uint)(fVar60 < fVar70);
        puVar33[3] = (uint)fVar61 ^ ((uint)fVar61 ^ (uint)fVar60) & -(uint)(fVar60 < fVar61);
        *puVar33 = (uint)fVar66 ^ ((uint)fVar66 ^ (uint)fVar60) & -(uint)(fVar60 < fVar66);
        puVar33[1] = (uint)fVar68 ^ ((uint)fVar68 ^ (uint)fVar60) & -(uint)(fVar60 < fVar68);
        puVar33 = puVar33 + 4;
      } while (uVar29 != 0);
      if (uVar35 == uVar27) goto LAB_00338260;
      goto LAB_00338234;
    }
  }
LAB_00338260:
  if (local_70 != (void *)0x0) {
    free(*(void **)((long)local_70 - 8));
  }
LAB_0033826c:
  return iVar5 != 0 && iVar6 != 0;
}

