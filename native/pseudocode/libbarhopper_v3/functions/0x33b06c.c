// rea decompile_all
// name: FUN_0033b06c
// address: 0x33b06c
// body: available
// range: 0x33b06c-0x33bcaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33bc48 to 0x491b70 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033b06c(long param_1,int *param_2,float *param_3,uint *param_4,uint *param_5)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float *pfVar17;
  void *pvVar18;
  ulong uVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  long lVar23;
  long lVar24;
  uint uVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  uint *puVar31;
  ulong uVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  ulong uVar36;
  uint *puVar37;
  uint *puVar38;
  uint *puVar39;
  long lVar40;
  long lVar41;
  uint *puVar42;
  long lVar43;
  long lVar44;
  long lVar45;
  ulong uVar46;
  ulong uVar47;
  float *pfVar48;
  ulong uVar49;
  ulong uVar50;
  uint uVar51;
  float *__s;
  uint *puVar52;
  long lVar53;
  float *pfVar54;
  ulong uVar55;
  ulong uVar56;
  ulong uVar57;
  int iVar58;
  uint uVar59;
  int iVar61;
  int iVar62;
  undefined1 auVar60 [16];
  int iVar63;
  int iVar64;
  float fVar65;
  float fVar66;
  int iVar67;
  int iVar68;
  int iVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float *local_1a8;
  float *local_1a0;
  ulong local_198;
  float *local_150;
  float *local_148;
  long local_108;
  ulong local_b8;
  
  uVar59 = *param_4;
  uVar32 = (ulong)uVar59;
  puVar42 = *(uint **)(param_2 + 2);
  puVar38 = param_4 + 2;
  puVar39 = *(uint **)puVar38;
  uVar11 = *param_2 - 1;
  puVar31 = puVar39 + 1;
  if ((int)uVar59 < 6) {
    puVar31 = param_4 + 3;
  }
  puVar52 = puVar42 + 1;
  puVar37 = puVar42 + 2;
  if (*param_2 < 6) {
    puVar52 = (uint *)(param_2 + 3);
    puVar42 = (uint *)(param_2 + 2);
    puVar37 = (uint *)(param_2 + 4);
  }
  puVar6 = puVar39;
  if ((int)uVar59 < 6) {
    puVar6 = puVar38;
  }
  iVar58 = *(int *)((long)puVar42 +
                   (-(ulong)(uVar11 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar11 << 2));
  uVar56 = (ulong)iVar58;
  uVar11 = uVar59 - 1;
  puVar7 = puVar39 + 2;
  if ((int)uVar59 < 6) {
    puVar7 = param_4 + 4;
  }
  uVar5 = *puVar6;
  if ((int)*puVar42 <= (int)*puVar6) {
    uVar5 = *puVar42;
  }
  if ((int)uVar59 < 6) {
    uVar51 = puVar38[(int)uVar11];
    puVar39 = puVar38;
    if (0 < (int)uVar59) goto joined_r0x0033b15c;
    uVar32 = 1;
  }
  else {
    uVar51 = puVar39[(int)uVar11];
joined_r0x0033b15c:
    if (uVar59 < 2) {
      uVar47 = 0;
      iVar62 = 1;
LAB_0033b244:
      lVar33 = uVar32 - uVar47;
      puVar39 = puVar39 + uVar47;
      lVar43 = uVar11 - uVar47;
      do {
        if (lVar43 == 0) {
          uVar59 = 1;
        }
        else {
          uVar59 = *puVar39;
        }
        iVar62 = uVar59 * iVar62;
        lVar33 = lVar33 + -1;
        puVar39 = puVar39 + 1;
        lVar43 = lVar43 + -1;
      } while (lVar33 != 0);
    }
    else {
      uVar28 = (ulong)uVar11;
      uVar55 = 0;
      uVar47 = uVar32 & 0xfffffffe;
      puVar42 = puVar39 + 1;
      iVar61 = 1;
      iVar62 = 1;
      uVar26 = uVar28;
      do {
        if (uVar26 == 0) {
          uVar59 = 1;
          if ((uVar55 | 1) == uVar28) goto LAB_0033b1c4;
LAB_0033b17c:
          uVar25 = *puVar42;
        }
        else {
          uVar59 = puVar42[-1];
          if ((uVar55 | 1) != uVar28) goto LAB_0033b17c;
LAB_0033b1c4:
          uVar25 = 1;
        }
        uVar55 = uVar55 + 2;
        iVar61 = uVar59 * iVar61;
        iVar62 = uVar25 * iVar62;
        puVar42 = puVar42 + 2;
        uVar26 = uVar26 - 2;
      } while (uVar55 != uVar47);
      iVar62 = iVar62 * iVar61;
      if (uVar47 != uVar32) goto LAB_0033b244;
    }
    uVar32 = (ulong)iVar62;
  }
  uVar59 = *puVar52;
  uVar11 = *puVar31;
  iVar61 = *(int *)(param_1 + 0xc);
  iVar62 = *(int *)(param_1 + 0x10);
  uVar25 = *puVar37;
  uVar10 = *puVar7;
  lVar33 = (long)(int)uVar10;
  if (iVar58 < 1) {
    pfVar54 = (float *)0x0;
  }
  else {
    pvVar18 = malloc(uVar56 * 4 + 0x10);
    if (pvVar18 != (void *)0x0) {
      pfVar54 = (float *)((long)pvVar18 + 0x10U & 0xfffffffffffffff0);
      *(void **)(pfVar54 + -2) = pvVar18;
      if (pfVar54 != (float *)0x0) goto LAB_0033b27c;
    }
    FUN_004855e0(0xffffffffffffffff);
    pfVar54 = (float *)0x0;
  }
LAB_0033b27c:
  uVar55 = (ulong)(int)uVar51;
  if ((long)uVar32 < 1) {
    __s = (float *)0x0;
  }
  else {
    pvVar18 = malloc(uVar32 * 4 + 0x10);
    if (pvVar18 == (void *)0x0) {
LAB_0033b2b4:
      FUN_004855e0(0xffffffffffffffff);
      __s = (float *)0x0;
    }
    else {
      __s = (float *)((long)pvVar18 + 0x10U & 0xfffffffffffffff0);
      *(void **)(__s + -2) = pvVar18;
      if (__s == (float *)0x0) goto LAB_0033b2b4;
    }
    memset(__s,0,uVar32 * 4);
  }
  uVar26 = uVar32 * uVar55;
  if (((ulong)param_5 & 3) == 0) {
    uVar26 = (ulong)-((uint)param_5 >> 2) & 3;
    if ((long)(uVar32 * uVar55) <= (long)uVar26) {
      uVar26 = uVar32 * uVar55;
    }
  }
  uVar47 = uVar32 * uVar55 - uVar26;
  uVar28 = uVar47 + 3;
  if (-1 < (long)uVar47) {
    uVar28 = uVar47;
  }
  if (0 < (long)uVar26) {
    memset(param_5,0,uVar26 << 2);
  }
  lVar43 = (uVar28 & 0xfffffffffffffffc) + uVar26;
  if (3 < (long)uVar47) {
    lVar34 = lVar43;
    if (lVar43 <= (long)(uVar26 + 4)) {
      lVar34 = uVar26 + 4;
    }
    memset(param_5 + uVar26,0,(lVar34 + ~uVar26) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar43 < (long)(uVar32 * uVar55)) {
    memset(param_5 + lVar43,0,(long)uVar47 % 4 << 2);
  }
  if (0 < (int)uVar5) {
    lVar43 = (long)(int)uVar25 * uVar56;
    lVar34 = uVar55 * lVar33;
    local_108 = 0;
    lVar44 = (long)(int)uVar59 * (long)(int)uVar25 * uVar56;
    uVar26 = uVar56 + 3;
    if (-1 < (long)uVar56) {
      uVar26 = uVar56;
    }
    uVar49 = uVar26 & 0xfffffffffffffffc;
    uVar26 = uVar26 & 0x3ffffffffffffffc;
    uVar28 = (long)uVar56 % 4;
    local_198 = 0;
    uVar47 = uVar28 & 0xfffffffffffffff8;
    local_1a0 = param_3 + uVar26 + 4;
    local_1a8 = param_3;
    do {
      if (0 < (int)uVar59) {
        local_b8 = 0;
        lVar27 = local_198 * (long)(int)uVar11;
        local_150 = local_1a8;
        local_148 = local_1a0;
        do {
          if (0 < (int)uVar25) {
            uVar19 = 0;
            pfVar20 = local_148;
            pfVar22 = local_150;
            do {
              iVar63 = (int)local_b8 + (int)*(short *)(param_1 + 4);
              if (iVar63 < *(int *)(param_1 + 0x14)) {
                iVar64 = 0;
              }
              else {
                iVar64 = 0;
                if (iVar61 != 0) {
                  iVar64 = (iVar63 - *(int *)(param_1 + 0x14)) / iVar61;
                }
                iVar64 = iVar64 + 1;
              }
              iVar67 = 0;
              if (iVar61 != 0) {
                iVar67 = iVar63 / iVar61;
              }
              iVar63 = (int)uVar19 + (int)*(short *)(param_1 + 2);
              uVar8 = uVar11;
              if (iVar67 < (int)uVar11) {
                uVar8 = iVar67 + 1;
              }
              if (iVar63 < *(int *)(param_1 + 0x18)) {
                iVar67 = 0;
              }
              else {
                iVar67 = 0;
                if (iVar62 != 0) {
                  iVar67 = (iVar63 - *(int *)(param_1 + 0x18)) / iVar62;
                }
                iVar67 = iVar67 + 1;
              }
              iVar68 = 0;
              if (iVar62 != 0) {
                iVar68 = iVar63 / iVar62;
              }
              uVar9 = uVar10;
              if (iVar68 < (int)uVar10) {
                uVar9 = iVar68 + 1;
              }
              if (3 < iVar58) {
                lVar40 = 0;
                pfVar21 = pfVar54;
                pfVar48 = pfVar22;
                do {
                  fVar12 = *pfVar48;
                  fVar65 = pfVar48[1];
                  fVar66 = pfVar48[3];
                  lVar40 = lVar40 + 4;
                  pfVar21[2] = pfVar48[2] * pfVar48[2];
                  pfVar21[3] = fVar66 * fVar66;
                  *pfVar21 = fVar12 * fVar12;
                  pfVar21[1] = fVar65 * fVar65;
                  pfVar21 = pfVar21 + 4;
                  pfVar48 = pfVar48 + 4;
                } while (lVar40 < (long)uVar49);
              }
              if ((long)uVar49 < (long)uVar56) {
                uVar36 = uVar49;
                if ((7 < uVar28) &&
                   ((param_3 + lVar44 * local_198 + uVar56 + lVar43 * local_b8 + uVar19 * uVar56 <=
                     pfVar54 + uVar26 ||
                    (pfVar54 + uVar56 <=
                     param_3 + uVar49 + lVar44 * local_198 + lVar43 * local_b8 + uVar19 * uVar56))))
                {
                  uVar36 = uVar47;
                  pfVar21 = pfVar20;
                  pfVar48 = pfVar54 + uVar26 + 4;
                  do {
                    fVar12 = pfVar21[-4];
                    fVar65 = pfVar21[-3];
                    pfVar17 = pfVar21 + -2;
                    fVar66 = pfVar21[-1];
                    fVar72 = (float)*(undefined8 *)(pfVar21 + 2);
                    fVar73 = (float)((ulong)*(undefined8 *)(pfVar21 + 2) >> 0x20);
                    fVar70 = (float)*(undefined8 *)pfVar21;
                    fVar71 = (float)((ulong)*(undefined8 *)pfVar21 >> 0x20);
                    uVar36 = uVar36 - 8;
                    pfVar21 = pfVar21 + 8;
                    pfVar48[-2] = *pfVar17 * *pfVar17;
                    pfVar48[-1] = fVar66 * fVar66;
                    pfVar48[-4] = fVar12 * fVar12;
                    pfVar48[-3] = fVar65 * fVar65;
                    *(ulong *)(pfVar48 + 2) = CONCAT44(fVar73 * fVar73,fVar72 * fVar72);
                    *(ulong *)pfVar48 = CONCAT44(fVar71 * fVar71,fVar70 * fVar70);
                    pfVar48 = pfVar48 + 8;
                  } while (uVar36 != 0);
                  uVar36 = uVar49 + uVar47;
                  if (uVar28 == uVar47) goto LAB_0033b6b0;
                }
                do {
                  uVar1 = uVar36 + 1;
                  pfVar54[uVar36] = pfVar22[uVar36] * pfVar22[uVar36];
                  uVar36 = uVar1;
                } while (uVar56 != uVar1);
              }
LAB_0033b6b0:
              if ((iVar64 < (int)uVar8) && (iVar67 < (int)uVar9)) {
                lVar41 = (long)iVar67;
                lVar40 = (long)iVar64;
                lVar23 = 0;
                lVar29 = lVar41 + (lVar27 + lVar40) * lVar33;
                lVar35 = lVar29 * uVar55;
                lVar30 = uVar55 * (lVar41 + lVar33 * (local_108 + lVar40));
                puVar39 = param_5 + lVar30 + 4;
                puVar31 = param_5 + lVar30;
                do {
                  lVar53 = 0;
                  puVar42 = puVar39;
                  lVar30 = lVar41;
                  puVar52 = puVar31;
                  do {
                    lVar2 = lVar30 + (lVar40 + lVar27) * lVar33;
                    uVar36 = uVar55;
                    if ((((ulong)(param_5 + lVar2 * uVar55) & 3) == 0) &&
                       (uVar36 = (ulong)-((uint)(param_5 + lVar2 * uVar55) >> 2) & 3,
                       (long)uVar55 <= (long)uVar36)) {
                      uVar36 = uVar55;
                    }
                    uVar57 = uVar55 - uVar36;
                    uVar1 = uVar57 + 3;
                    if (-1 < (long)uVar57) {
                      uVar1 = uVar57;
                    }
                    lVar24 = lVar53 * uVar55;
                    if (0 < (long)uVar36) {
                      if ((uVar36 < 8) ||
                         ((param_5 + lVar35 + lVar34 * lVar23 + lVar24 < pfVar54 + uVar36 &&
                          (pfVar54 < param_5 + lVar35 + lVar34 * lVar23 + lVar24 + uVar36)))) {
                        uVar50 = 0;
                      }
                      else {
                        uVar50 = uVar36 & 0xfffffffffffffff8;
                        pfVar21 = pfVar54 + 4;
                        puVar37 = puVar42;
                        uVar46 = uVar50;
                        do {
                          fVar12 = pfVar21[-4];
                          fVar65 = pfVar21[-3];
                          pfVar48 = pfVar21 + -2;
                          fVar66 = pfVar21[-1];
                          uVar14 = *(undefined8 *)(pfVar21 + 2);
                          uVar13 = *(undefined8 *)pfVar21;
                          uVar16 = *(undefined8 *)(puVar37 + -2);
                          uVar15 = *(undefined8 *)(puVar37 + -4);
                          uVar46 = uVar46 - 8;
                          pfVar21 = pfVar21 + 8;
                          puVar37[-2] = (uint)(*pfVar48 + (float)uVar16);
                          puVar37[-1] = (uint)(fVar66 + (float)((ulong)uVar16 >> 0x20));
                          puVar37[-4] = (uint)(fVar12 + (float)uVar15);
                          puVar37[-3] = (uint)(fVar65 + (float)((ulong)uVar15 >> 0x20));
                          *(ulong *)(puVar37 + 2) =
                               CONCAT44((float)((ulong)uVar14 >> 0x20) +
                                        (float)((ulong)*(undefined8 *)(puVar37 + 2) >> 0x20),
                                        (float)uVar14 + (float)*(undefined8 *)(puVar37 + 2));
                          *(ulong *)puVar37 =
                               CONCAT44((float)((ulong)uVar13 >> 0x20) +
                                        (float)((ulong)*(undefined8 *)puVar37 >> 0x20),
                                        (float)uVar13 + (float)*(undefined8 *)puVar37);
                          puVar37 = puVar37 + 8;
                        } while (uVar46 != 0);
                        if (uVar36 == uVar50) goto LAB_0033b838;
                      }
                      lVar45 = uVar36 - uVar50;
                      pfVar21 = (float *)(puVar52 + uVar50);
                      pfVar48 = pfVar54 + uVar50;
                      do {
                        lVar45 = lVar45 + -1;
                        *pfVar21 = *pfVar48 + *pfVar21;
                        pfVar21 = pfVar21 + 1;
                        pfVar48 = pfVar48 + 1;
                      } while (lVar45 != 0);
                    }
LAB_0033b838:
                    uVar50 = (uVar1 & 0xfffffffffffffffc) + uVar36;
                    if (3 < (long)uVar57) {
                      lVar45 = uVar36 << 2;
                      uVar46 = uVar36;
                      do {
                        pfVar21 = (float *)((long)pfVar54 + lVar45);
                        fVar12 = *pfVar21;
                        fVar65 = pfVar21[1];
                        fVar66 = pfVar21[3];
                        uVar14 = ((undefined8 *)((long)puVar52 + lVar45))[1];
                        uVar13 = *(undefined8 *)((long)puVar52 + lVar45);
                        uVar46 = uVar46 + 4;
                        pfVar48 = (float *)((long)puVar52 + lVar45);
                        pfVar48[2] = pfVar21[2] + (float)uVar14;
                        pfVar48[3] = fVar66 + (float)((ulong)uVar14 >> 0x20);
                        *pfVar48 = fVar12 + (float)uVar13;
                        pfVar48[1] = fVar65 + (float)((ulong)uVar13 >> 0x20);
                        lVar45 = lVar45 + 0x10;
                      } while ((long)uVar46 < (long)uVar50);
                    }
                    if ((long)uVar50 < (long)uVar55) {
                      uVar57 = (long)uVar57 % 4;
                      if ((7 < uVar57) &&
                         ((lVar45 = uVar36 + (uVar1 & 0xfffffffffffffffc),
                          pfVar54 + uVar55 <= param_5 + lVar35 + lVar34 * lVar23 + lVar24 + lVar45
                          || ((float *)((long)param_5 +
                                       (lVar29 * 4 + 4) * uVar55 + (lVar34 * lVar23 + lVar24) * 4)
                              <= pfVar54 + lVar45)))) {
                        uVar46 = uVar57 & 0xfffffffffffffff8;
                        lVar24 = ((long)uVar1 >> 2) * 0x10 + uVar36 * 4;
                        uVar36 = uVar46;
                        do {
                          puVar3 = (undefined8 *)((long)(pfVar54 + 4) + lVar24);
                          puVar4 = (undefined8 *)((long)puVar42 + lVar24);
                          fVar12 = *(float *)(puVar3 + -2);
                          fVar65 = *(float *)((long)puVar3 + -0xc);
                          fVar66 = *(float *)((long)puVar3 + -4);
                          uVar14 = puVar3[1];
                          uVar13 = *puVar3;
                          uVar16 = puVar4[-1];
                          uVar15 = puVar4[-2];
                          uVar36 = uVar36 - 8;
                          lVar24 = lVar24 + 0x20;
                          *(float *)(puVar4 + -1) = *(float *)(puVar3 + -1) + (float)uVar16;
                          *(float *)((long)puVar4 + -4) = fVar66 + (float)((ulong)uVar16 >> 0x20);
                          *(float *)(puVar4 + -2) = fVar12 + (float)uVar15;
                          *(float *)((long)puVar4 + -0xc) = fVar65 + (float)((ulong)uVar15 >> 0x20);
                          puVar4[1] = CONCAT44((float)((ulong)uVar14 >> 0x20) +
                                               (float)((ulong)puVar4[1] >> 0x20),
                                               (float)uVar14 + (float)puVar4[1]);
                          *puVar4 = CONCAT44((float)((ulong)uVar13 >> 0x20) +
                                             (float)((ulong)*puVar4 >> 0x20),
                                             (float)uVar13 + (float)*puVar4);
                        } while (uVar36 != 0);
                        uVar50 = uVar50 + uVar46;
                        if (uVar57 == uVar46) goto LAB_0033b774;
                      }
                      do {
                        uVar36 = uVar50 + 1;
                        puVar52[uVar50] = (uint)(pfVar54[uVar50] + (float)puVar52[uVar50]);
                        uVar50 = uVar36;
                      } while (uVar55 != uVar36);
                    }
LAB_0033b774:
                    lVar30 = lVar30 + 1;
                    lVar53 = lVar53 + 1;
                    puVar42 = puVar42 + uVar55;
                    puVar52 = puVar52 + uVar55;
                    __s[lVar2] = __s[lVar2] + 1.0;
                  } while (lVar30 != (int)uVar9);
                  lVar40 = lVar40 + 1;
                  lVar23 = lVar23 + 1;
                  puVar39 = puVar39 + lVar34;
                  puVar31 = puVar31 + lVar34;
                } while (lVar40 != (int)uVar8);
              }
              uVar19 = uVar19 + 1;
              pfVar22 = pfVar22 + uVar56;
              pfVar20 = pfVar20 + uVar56;
            } while (uVar19 != uVar25);
          }
          local_150 = local_150 + lVar43;
          local_b8 = local_b8 + 1;
          local_148 = local_148 + lVar43;
        } while (local_b8 != uVar59);
      }
      local_1a8 = local_1a8 + lVar44;
      local_198 = local_198 + 1;
      local_1a0 = local_1a0 + lVar44;
      local_108 = local_108 + (int)uVar11;
    } while (local_198 != uVar5);
  }
  uVar56 = uVar32 + 3;
  if (-1 < (long)uVar32) {
    uVar56 = uVar32;
  }
  uVar56 = uVar56 & 0xfffffffffffffffc;
  if (3 < (long)uVar32) {
    lVar33 = 0;
    auVar60 = NEON_fmov(0x3f800000,4);
    pfVar22 = __s;
    do {
      lVar33 = lVar33 + 4;
      pfVar22[2] = auVar60._8_4_ / pfVar22[2];
      pfVar22[3] = auVar60._12_4_ / pfVar22[3];
      *pfVar22 = auVar60._0_4_ / *pfVar22;
      pfVar22[1] = auVar60._4_4_ / pfVar22[1];
      pfVar22 = pfVar22 + 4;
    } while (lVar33 < (long)uVar56);
  }
  uVar26 = (long)uVar32 % 4;
  if (uVar26 != 0 && (long)uVar26 < 0 == SBORROW8(uVar32,uVar56)) {
    uVar28 = uVar56;
    if (7 < uVar26) {
      uVar47 = uVar26 & 0xfffffffffffffff8;
      uVar28 = uVar56 + uVar47;
      pfVar22 = __s + uVar56 + 4;
      auVar60 = NEON_fmov(0x3f800000,4);
      uVar56 = uVar47;
      do {
        uVar56 = uVar56 - 8;
        pfVar22[-2] = auVar60._8_4_ / pfVar22[-2];
        pfVar22[-1] = auVar60._12_4_ / pfVar22[-1];
        pfVar22[-4] = auVar60._0_4_ / pfVar22[-4];
        pfVar22[-3] = auVar60._4_4_ / pfVar22[-3];
        *(ulong *)(pfVar22 + 2) =
             CONCAT44(auVar60._12_4_ / (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20),
                      auVar60._8_4_ / (float)*(undefined8 *)(pfVar22 + 2));
        *(ulong *)pfVar22 =
             CONCAT44(auVar60._4_4_ / (float)((ulong)*(undefined8 *)pfVar22 >> 0x20),
                      auVar60._0_4_ / (float)*(undefined8 *)pfVar22);
        pfVar22 = pfVar22 + 8;
      } while (uVar56 != 0);
      if (uVar26 == uVar47) goto LAB_0033ba14;
    }
    lVar33 = uVar32 - uVar28;
    pfVar22 = __s + uVar28;
    do {
      lVar33 = lVar33 + -1;
      *pfVar22 = 1.0 / *pfVar22;
      pfVar22 = pfVar22 + 1;
    } while (lVar33 != 0);
  }
LAB_0033ba14:
  if ((0 < (long)uVar32) && (0 < (int)uVar51)) {
    lVar33 = 0;
    uVar56 = 0;
    uVar26 = uVar55 & 0xfffffffffffffff8;
    puVar39 = param_5 + 4;
    do {
      pfVar22 = __s + uVar56;
      if ((uVar51 < 8) ||
         ((param_5 + uVar56 * uVar55 < (uint *)((long)pfVar22 + 1U) &&
          (pfVar22 < param_5 + uVar56 * uVar55 + uVar55)))) {
        uVar28 = 0;
LAB_0033ba80:
        lVar43 = uVar55 - uVar28;
        pfVar20 = (float *)(param_5 + uVar28 + lVar33);
        do {
          lVar43 = lVar43 + -1;
          *pfVar20 = SQRT(*pfVar22 * *pfVar20);
          pfVar20 = pfVar20 + 1;
        } while (lVar43 != 0);
      }
      else {
        fVar12 = *pfVar22;
        uVar28 = uVar26;
        puVar31 = puVar39;
        do {
          uVar28 = uVar28 - 8;
          puVar31[-2] = (uint)SQRT(fVar12 * (float)puVar31[-2]);
          puVar31[-1] = (uint)SQRT(fVar12 * (float)puVar31[-1]);
          puVar31[-4] = (uint)SQRT(fVar12 * (float)puVar31[-4]);
          puVar31[-3] = (uint)SQRT(fVar12 * (float)puVar31[-3]);
          *(ulong *)(puVar31 + 2) =
               CONCAT44(SQRT(fVar12 * (float)((ulong)*(undefined8 *)(puVar31 + 2) >> 0x20)),
                        SQRT(fVar12 * (float)*(undefined8 *)(puVar31 + 2)));
          *(ulong *)puVar31 =
               CONCAT44(SQRT(fVar12 * (float)((ulong)*(undefined8 *)puVar31 >> 0x20)),
                        SQRT(fVar12 * (float)*(undefined8 *)puVar31));
          puVar31 = puVar31 + 8;
        } while (uVar28 != 0);
        uVar28 = uVar26;
        if (uVar26 != uVar55) goto LAB_0033ba80;
      }
      uVar56 = uVar56 + 1;
      puVar39 = puVar39 + uVar55;
      lVar33 = lVar33 + uVar55;
    } while (uVar56 != uVar32);
  }
  uVar59 = *param_4;
  uVar32 = (ulong)uVar59;
  if ((int)uVar59 < 6) {
    if (0 < (int)uVar59) goto LAB_0033bb10;
    uVar32 = 1;
LAB_0033bbe8:
    uVar56 = 0;
  }
  else {
    puVar38 = *(uint **)(param_4 + 2);
LAB_0033bb10:
    if (uVar59 < 8) {
      uVar55 = 0;
      uVar59 = 1;
LAB_0033bb6c:
      lVar33 = uVar32 - uVar55;
      puVar39 = puVar38 + uVar55;
      do {
        lVar33 = lVar33 + -1;
        uVar59 = *puVar39 * uVar59;
        puVar39 = puVar39 + 1;
      } while (lVar33 != 0);
    }
    else {
      uVar55 = uVar32 & 0xfffffff8;
      puVar39 = puVar38 + 4;
      iVar62 = 1;
      iVar58 = 1;
      iVar61 = 1;
      iVar63 = 1;
      iVar68 = 1;
      iVar64 = 1;
      iVar67 = 1;
      iVar69 = 1;
      uVar56 = uVar55;
      do {
        puVar31 = puVar39 + -4;
        puVar42 = puVar39 + -2;
        puVar52 = puVar39 + 2;
        uVar13 = *(undefined8 *)puVar39;
        uVar56 = uVar56 - 8;
        puVar39 = puVar39 + 8;
        iVar58 = (int)*(undefined8 *)puVar31 * iVar58;
        iVar61 = (int)((ulong)*(undefined8 *)puVar31 >> 0x20) * iVar61;
        iVar62 = (int)*(undefined8 *)puVar42 * iVar62;
        iVar63 = (int)((ulong)*(undefined8 *)puVar42 >> 0x20) * iVar63;
        iVar64 = (int)uVar13 * iVar64;
        iVar67 = (int)((ulong)uVar13 >> 0x20) * iVar67;
        iVar68 = (int)*(undefined8 *)puVar52 * iVar68;
        iVar69 = (int)((ulong)*(undefined8 *)puVar52 >> 0x20) * iVar69;
      } while (uVar56 != 0);
      uVar59 = iVar64 * iVar58 * iVar68 * iVar62 * iVar67 * iVar61 * iVar69 * iVar63;
      if (uVar55 != uVar32) goto LAB_0033bb6c;
    }
    if ((int)uVar59 < 1) goto LAB_0033bc18;
    uVar32 = (ulong)uVar59;
    if ((uVar59 < 4) ||
       ((param_5 < (uint *)(param_1 + 0x29U) && ((float *)(param_1 + 0x28U) < param_5 + uVar32))))
    goto LAB_0033bbe8;
    fVar12 = *(float *)(param_1 + 0x28U);
    uVar56 = uVar32 & 0xfffffffc;
    uVar55 = uVar56;
    puVar39 = param_5;
    do {
      fVar72 = (float)((ulong)*(undefined8 *)(puVar39 + 2) >> 0x20);
      uVar55 = uVar55 - 4;
      fVar65 = (float)*(undefined8 *)(param_1 + 0x24);
      fVar66 = (float)((uint)fVar65 ^
                      ((uint)fVar65 ^ *puVar39) & ~-(uint)((float)*(undefined8 *)puVar39 < fVar65));
      fVar70 = (float)((uint)fVar65 ^
                      ((uint)fVar65 ^ puVar39[1]) &
                      ~-(uint)((float)((ulong)*(undefined8 *)puVar39 >> 0x20) < fVar65));
      fVar71 = (float)((uint)fVar65 ^
                      ((uint)fVar65 ^ puVar39[2]) &
                      ~-(uint)((float)*(undefined8 *)(puVar39 + 2) < fVar65));
      fVar65 = (float)((uint)fVar65 ^ ((uint)fVar65 ^ (uint)fVar72) & ~-(uint)(fVar72 < fVar65));
      puVar39[2] = (uint)fVar71 ^ ((uint)fVar71 ^ (uint)fVar12) & -(uint)(fVar12 < fVar71);
      puVar39[3] = (uint)fVar65 ^ ((uint)fVar65 ^ (uint)fVar12) & -(uint)(fVar12 < fVar65);
      *puVar39 = (uint)fVar66 ^ ((uint)fVar66 ^ (uint)fVar12) & -(uint)(fVar12 < fVar66);
      puVar39[1] = (uint)fVar70 ^ ((uint)fVar70 ^ (uint)fVar12) & -(uint)(fVar12 < fVar70);
      puVar39 = puVar39 + 4;
    } while (uVar55 != 0);
    if (uVar56 == uVar32) goto LAB_0033bc18;
  }
  lVar33 = uVar32 - uVar56;
  pfVar22 = (float *)(param_5 + uVar56);
  do {
    fVar12 = *(float *)(param_1 + 0x24);
    if (*(float *)(param_1 + 0x24) <= *pfVar22) {
      fVar12 = *pfVar22;
    }
    fVar65 = *(float *)(param_1 + 0x28);
    if (fVar12 <= *(float *)(param_1 + 0x28)) {
      fVar65 = fVar12;
    }
    lVar33 = lVar33 + -1;
    *pfVar22 = fVar65;
    pfVar22 = pfVar22 + 1;
  } while (lVar33 != 0);
LAB_0033bc18:
  if (__s != (float *)0x0) {
    free(*(void **)(__s + -2));
  }
  if (pfVar54 == (float *)0x0) {
    return;
  }
  free(*(void **)(pfVar54 + -2));
  return;
}

