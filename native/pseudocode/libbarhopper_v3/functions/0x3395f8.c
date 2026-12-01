// rea decompile_all
// name: FUN_003395f8
// address: 0x3395f8
// body: available
// range: 0x3395f8-0x339f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003395f8(long param_1,int *param_2,long param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint *puVar15;
  uint *puVar16;
  ulong uVar17;
  float *pfVar18;
  uint *puVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  undefined1 (*pauVar31) [12];
  ulong uVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  uint *puVar36;
  uint uVar37;
  uint *puVar38;
  ulong uVar39;
  ulong uVar40;
  long lVar41;
  long lVar42;
  uint *puVar43;
  ulong uVar44;
  long lVar45;
  uint uVar46;
  long lVar47;
  ulong uVar48;
  float *pfVar49;
  undefined1 (*pauVar50) [16];
  undefined1 (*pauVar51) [12];
  undefined1 (*pauVar52) [16];
  long lVar53;
  undefined1 (*pauVar54) [12];
  long lVar55;
  uint *puVar56;
  float fVar57;
  int iVar58;
  uint uVar59;
  int iVar62;
  int iVar63;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  int iVar64;
  int iVar65;
  float fVar66;
  float fVar67;
  int iVar69;
  float fVar70;
  int iVar71;
  float fVar72;
  undefined1 auVar68 [16];
  int iVar73;
  float fVar74;
  long local_160;
  undefined1 (*local_158) [16];
  ulong local_150;
  undefined1 (*local_118) [16];
  long local_110;
  long local_f0;
  ulong local_a8;
  
  uVar59 = *param_4;
  uVar40 = (ulong)uVar59;
  puVar38 = *(uint **)(param_2 + 2);
  puVar36 = param_4 + 2;
  puVar43 = *(uint **)puVar36;
  uVar4 = *param_2 - 1;
  puVar56 = puVar43 + 1;
  if ((int)uVar59 < 6) {
    puVar56 = param_4 + 3;
  }
  puVar15 = puVar38 + 2;
  puVar16 = puVar38 + 1;
  if (*param_2 < 6) {
    puVar15 = (uint *)(param_2 + 4);
    puVar38 = (uint *)(param_2 + 2);
    puVar16 = (uint *)(param_2 + 3);
  }
  puVar19 = puVar43;
  if ((int)uVar59 < 6) {
    puVar19 = puVar36;
  }
  uVar5 = uVar59 - 1;
  puVar2 = puVar43 + 2;
  if ((int)uVar59 < 6) {
    puVar2 = param_4 + 4;
  }
  uVar1 = *puVar19;
  if ((int)*puVar38 <= (int)*puVar19) {
    uVar1 = *puVar38;
  }
  if ((int)uVar59 < 6) {
    uVar37 = puVar36[(int)uVar5];
    puVar43 = puVar36;
    if (0 < (int)uVar59) goto joined_r0x003396dc;
    lVar41 = 1;
  }
  else {
    uVar37 = puVar43[(int)uVar5];
joined_r0x003396dc:
    if (uVar59 < 2) {
      uVar48 = 0;
      iVar62 = 1;
LAB_003397d8:
      lVar41 = uVar40 - uVar48;
      puVar43 = puVar43 + uVar48;
      lVar45 = uVar5 - uVar48;
      do {
        if (lVar45 == 0) {
          uVar59 = 1;
        }
        else {
          uVar59 = *puVar43;
        }
        iVar62 = uVar59 * iVar62;
        lVar41 = lVar41 + -1;
        puVar43 = puVar43 + 1;
        lVar45 = lVar45 + -1;
      } while (lVar41 != 0);
    }
    else {
      uVar27 = (ulong)uVar5;
      uVar39 = 0;
      uVar48 = uVar40 & 0xfffffffe;
      puVar19 = puVar43 + 1;
      iVar58 = 1;
      iVar62 = 1;
      uVar44 = uVar27;
      do {
        if (uVar44 == 0) {
          uVar59 = 1;
          if ((uVar39 | 1) != uVar27) goto LAB_003396fc;
LAB_00339744:
          uVar46 = 1;
        }
        else {
          uVar59 = puVar19[-1];
          if ((uVar39 | 1) == uVar27) goto LAB_00339744;
LAB_003396fc:
          uVar46 = *puVar19;
        }
        uVar39 = uVar39 + 2;
        iVar58 = uVar59 * iVar58;
        iVar62 = uVar46 * iVar62;
        puVar19 = puVar19 + 2;
        uVar44 = uVar44 - 2;
      } while (uVar39 != uVar48);
      iVar62 = iVar62 * iVar58;
      if (uVar48 != uVar40) goto LAB_003397d8;
    }
    lVar41 = (long)iVar62;
  }
  uVar39 = (ulong)(int)uVar37;
  uVar44 = lVar41 * uVar39;
  uVar40 = uVar44;
  if ((((ulong)param_5 & 3) == 0) &&
     (uVar40 = (ulong)-((uint)param_5 >> 2) & 3, (long)uVar44 <= (long)uVar40)) {
    uVar40 = uVar44;
  }
  uVar59 = *puVar15;
  uVar5 = *puVar16;
  iVar58 = *(int *)(param_1 + 0xc);
  iVar62 = *(int *)(param_1 + 0x10);
  uVar37 = *puVar56;
  uVar48 = uVar44 - uVar40;
  uVar46 = *puVar2;
  lVar45 = (long)(int)uVar46;
  lVar26 = (long)*(int *)((long)puVar38 +
                         (-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2));
  uVar27 = uVar48 + 3;
  if (-1 < (long)uVar48) {
    uVar27 = uVar48;
  }
  uVar27 = uVar27 & 0xfffffffffffffffc;
  if (0 < (long)uVar40) {
    if (uVar40 < 8) {
      uVar32 = 0;
    }
    else {
      uVar32 = uVar40 & 0xfffffffffffffff8;
      puVar43 = param_5 + 4;
      auVar61._8_4_ = 0xff7fffff;
      auVar61._0_8_ = 0xff7fffffff7fffff;
      auVar61._12_4_ = 0xff7fffff;
      uVar17 = uVar32;
      do {
        *(long *)(puVar43 + -2) = auVar61._8_8_;
        puVar43[-4] = 0xff7fffff;
        puVar43[-3] = 0xff7fffff;
        *(long *)(puVar43 + 2) = auVar61._8_8_;
        puVar43[0] = 0xff7fffff;
        puVar43[1] = 0xff7fffff;
        uVar17 = uVar17 - 8;
        puVar43 = puVar43 + 8;
      } while (uVar17 != 0);
      if (uVar40 == uVar32) goto LAB_0033984c;
    }
    lVar33 = uVar40 - uVar32;
    puVar43 = param_5 + uVar32;
    do {
      lVar33 = lVar33 + -1;
      *puVar43 = 0xff7fffff;
      puVar43 = puVar43 + 1;
    } while (lVar33 != 0);
  }
LAB_0033984c:
  lVar33 = uVar27 + uVar40;
  if (3 < (long)uVar48) {
    auVar68._8_4_ = 0xff7fffff;
    auVar68._0_8_ = 0xff7fffffff7fffff;
    auVar68._12_4_ = 0xff7fffff;
    puVar43 = param_5 + uVar40;
    uVar48 = uVar40;
    do {
      uVar48 = uVar48 + 4;
      *(long *)(puVar43 + 2) = auVar68._8_8_;
      puVar43[0] = 0xff7fffff;
      puVar43[1] = 0xff7fffff;
      puVar43 = puVar43 + 4;
    } while ((long)uVar48 < lVar33);
  }
  if (lVar33 < (long)uVar44) {
    uVar44 = (lVar41 * uVar39 - uVar40) - uVar27;
    if (7 < uVar44) {
      uVar48 = uVar44 & 0xfffffffffffffff8;
      lVar33 = lVar33 + uVar48;
      puVar43 = param_5 + uVar40 + uVar27 + 4;
      auVar60._8_4_ = 0xff7fffff;
      auVar60._0_8_ = 0xff7fffffff7fffff;
      auVar60._12_4_ = 0xff7fffff;
      uVar40 = uVar48;
      do {
        *(long *)(puVar43 + -2) = auVar60._8_8_;
        puVar43[-4] = 0xff7fffff;
        puVar43[-3] = 0xff7fffff;
        *(long *)(puVar43 + 2) = auVar60._8_8_;
        puVar43[0] = 0xff7fffff;
        puVar43[1] = 0xff7fffff;
        uVar40 = uVar40 - 8;
        puVar43 = puVar43 + 8;
      } while (uVar40 != 0);
      if (uVar44 == uVar48) goto LAB_003398e4;
    }
    lVar41 = lVar41 * uVar39 - lVar33;
    puVar43 = param_5 + lVar33;
    do {
      lVar41 = lVar41 + -1;
      *puVar43 = 0xff7fffff;
      puVar43 = puVar43 + 1;
    } while (lVar41 != 0);
  }
LAB_003398e4:
  if (0 < (int)uVar1) {
    lVar34 = uVar39 * lVar45;
    lVar41 = (long)(int)uVar5 * (long)(int)uVar59 * lVar26;
    lVar29 = (int)uVar59 * lVar26;
    lVar33 = lVar41 * 4;
    local_158 = (undefined1 (*) [16])(param_3 + 0x10);
    local_f0 = 0;
    local_150 = 0;
    local_160 = param_3;
    do {
      if (0 < (int)uVar5) {
        local_a8 = 0;
        lVar23 = local_150 * (long)(int)uVar37;
        lVar24 = lVar41 * local_150;
        local_118 = local_158;
        local_110 = local_160;
        do {
          if (0 < (int)uVar59) {
            uVar40 = 0;
            pauVar52 = local_118;
            lVar55 = local_110;
            do {
              iVar63 = (int)local_a8 + (int)*(short *)(param_1 + 4);
              if (iVar63 < *(int *)(param_1 + 0x14)) {
                iVar64 = 0;
              }
              else {
                iVar64 = 0;
                if (iVar58 != 0) {
                  iVar64 = (iVar63 - *(int *)(param_1 + 0x14)) / iVar58;
                }
                iVar64 = iVar64 + 1;
              }
              iVar65 = 0;
              if (iVar58 != 0) {
                iVar65 = iVar63 / iVar58;
              }
              iVar63 = (int)uVar40 + (int)*(short *)(param_1 + 2);
              uVar4 = uVar37;
              if (iVar65 < (int)uVar37) {
                uVar4 = iVar65 + 1;
              }
              if (iVar63 < *(int *)(param_1 + 0x18)) {
                iVar65 = 0;
              }
              else {
                iVar65 = 0;
                if (iVar62 != 0) {
                  iVar65 = (iVar63 - *(int *)(param_1 + 0x18)) / iVar62;
                }
                iVar65 = iVar65 + 1;
              }
              iVar69 = 0;
              if (iVar62 != 0) {
                iVar69 = iVar63 / iVar62;
              }
              uVar3 = uVar46;
              if (iVar69 < (int)uVar46) {
                uVar3 = iVar69 + 1;
              }
              if ((iVar64 < (int)uVar4) && (iVar65 < (int)uVar3)) {
                lVar42 = (long)iVar65;
                lVar20 = (long)iVar64;
                lVar35 = uVar40 * lVar26;
                lVar21 = 0;
                puVar43 = (uint *)(param_3 + (lVar24 + lVar29 * local_a8 + lVar35) * 4);
                lVar25 = lVar42 + (lVar23 + lVar20) * lVar45;
                lVar30 = lVar25 * uVar39;
                lVar28 = uVar39 * (lVar42 + lVar45 * (local_f0 + lVar20));
                pauVar31 = (undefined1 (*) [12])(param_5 + lVar28 + 4);
                puVar56 = param_5 + lVar28;
                do {
                  lVar22 = 0;
                  puVar38 = puVar56;
                  lVar28 = lVar42;
                  pauVar54 = pauVar31;
                  do {
                    uVar44 = uVar39;
                    if ((((ulong)(param_5 + (lVar28 + (lVar20 + lVar23) * lVar45) * uVar39) & 3) ==
                         0) && (uVar44 = (ulong)-((uint)(param_5 +
                                                        (lVar28 + (lVar20 + lVar23) * lVar45) *
                                                        uVar39) >> 2) & 3,
                               (long)uVar39 <= (long)uVar44)) {
                      uVar44 = uVar39;
                    }
                    uVar48 = uVar39 - uVar44;
                    uVar27 = uVar48 + 3;
                    if (-1 < (long)uVar48) {
                      uVar27 = uVar48;
                    }
                    lVar53 = lVar22 * uVar39;
                    if (0 < (long)uVar44) {
                      if ((uVar44 < 8) ||
                         ((param_5 + lVar30 + lVar34 * lVar21 + lVar53 < puVar43 + uVar44 &&
                          (puVar43 < param_5 + lVar30 + lVar34 * lVar21 + lVar53 + uVar44)))) {
                        uVar17 = 0;
                      }
                      else {
                        uVar17 = uVar44 & 0xfffffffffffffff8;
                        uVar32 = uVar17;
                        pauVar50 = pauVar52;
                        pauVar51 = pauVar54;
                        do {
                          auVar61 = pauVar50[-1];
                          auVar68 = *pauVar50;
                          fVar57 = (float)((ulong)*(undefined8 *)(pauVar51[-1] + 4) >> 0x20);
                          uVar8 = *(undefined8 *)*(undefined1 (*) [12])(pauVar51[-2] + 8);
                          fVar66 = (float)((ulong)*(undefined8 *)(*pauVar51 + 8) >> 0x20);
                          uVar32 = uVar32 - 8;
                          pauVar50 = pauVar50 + 2;
                          auVar7._12_4_ = fVar57;
                          auVar7._0_12_ = *(undefined1 (*) [12])(pauVar51[-2] + 8);
                          auVar12._4_4_ = -(uint)((float)((ulong)uVar8 >> 0x20) < auVar61._4_4_);
                          auVar12._0_4_ = -(uint)((float)uVar8 < auVar61._0_4_);
                          auVar12._8_4_ =
                               -(uint)((float)*(undefined8 *)(pauVar51[-1] + 4) < auVar61._8_4_);
                          auVar12._12_4_ = -(uint)(fVar57 < auVar61._12_4_);
                          auVar61 = auVar61 ^ (auVar61 ^ auVar7) & ~auVar12;
                          auVar10._12_4_ = fVar66;
                          auVar10._0_12_ = *pauVar51;
                          auVar14._4_4_ =
                               -(uint)((float)((ulong)*(undefined8 *)*pauVar51 >> 0x20) <
                                      auVar68._4_4_);
                          auVar14._0_4_ = -(uint)((float)*(undefined8 *)*pauVar51 < auVar68._0_4_);
                          auVar14._8_4_ =
                               -(uint)((float)*(undefined8 *)(*pauVar51 + 8) < auVar68._8_4_);
                          auVar14._12_4_ = -(uint)(fVar66 < auVar68._12_4_);
                          auVar68 = auVar68 ^ (auVar68 ^ auVar10) & ~auVar14;
                          *(long *)(pauVar51[-1] + 4) = auVar61._8_8_;
                          *(long *)(pauVar51[-2] + 8) = auVar61._0_8_;
                          *(long *)(*pauVar51 + 8) = auVar68._8_8_;
                          *(long *)*pauVar51 = auVar68._0_8_;
                          pauVar51 = (undefined1 (*) [12])(pauVar51[2] + 8);
                        } while (uVar32 != 0);
                        if (uVar44 == uVar17) goto LAB_00339c9c;
                      }
                      lVar47 = uVar44 - uVar17;
                      pfVar18 = (float *)(lVar55 + uVar17 * 4);
                      pfVar49 = (float *)(puVar38 + uVar17);
                      do {
                        fVar57 = *pfVar18;
                        if (*pfVar18 <= *pfVar49) {
                          fVar57 = *pfVar49;
                        }
                        lVar47 = lVar47 + -1;
                        *pfVar49 = fVar57;
                        pfVar18 = pfVar18 + 1;
                        pfVar49 = pfVar49 + 1;
                      } while (lVar47 != 0);
                    }
LAB_00339c9c:
                    uVar17 = (uVar27 & 0xfffffffffffffffc) + uVar44;
                    if (3 < (long)uVar48) {
                      lVar47 = uVar44 << 2;
                      uVar32 = uVar44;
                      do {
                        uVar32 = uVar32 + 4;
                        auVar61 = NEON_fmax(*(undefined1 (*) [16])((long)puVar38 + lVar47),
                                            *(undefined1 (*) [16])(lVar55 + lVar47),4);
                        ((undefined8 *)((long)puVar38 + lVar47))[1] = auVar61._8_8_;
                        *(undefined8 *)((long)puVar38 + lVar47) = auVar61._0_8_;
                        lVar47 = lVar47 + 0x10;
                      } while ((long)uVar32 < (long)uVar17);
                    }
                    if ((long)uVar17 < (long)uVar39) {
                      uVar48 = (long)uVar48 % 4;
                      if ((7 < uVar48) &&
                         ((lVar47 = uVar44 + (uVar27 & 0xfffffffffffffffc),
                          (uint *)(param_3 + (lVar24 + uVar39 + lVar29 * local_a8 + lVar35) * 4) <=
                          param_5 + lVar30 + lVar34 * lVar21 + lVar53 + lVar47 ||
                          ((long)param_5 +
                           (lVar25 * 4 + 4) * uVar39 + (lVar34 * lVar21 + lVar53) * 4 <=
                           param_3 + (lVar24 + lVar29 * local_a8 + lVar35) * 4 + lVar47 * 4)))) {
                        uVar32 = uVar48 & 0xfffffffffffffff8;
                        lVar53 = ((long)uVar27 >> 2) * 0x10 + uVar44 * 4;
                        uVar44 = uVar32;
                        do {
                          pauVar51 = (undefined1 (*) [12])(*pauVar54 + lVar53);
                          auVar61 = ((undefined1 (*) [16])(*pauVar52 + lVar53))[-1];
                          auVar68 = *(undefined1 (*) [16])(*pauVar52 + lVar53);
                          fVar57 = (float)((ulong)*(undefined8 *)(pauVar51[-1] + 4) >> 0x20);
                          uVar8 = *(undefined8 *)*(undefined1 (*) [12])(pauVar51[-2] + 8);
                          fVar66 = (float)((ulong)*(undefined8 *)(*pauVar51 + 8) >> 0x20);
                          uVar44 = uVar44 - 8;
                          lVar53 = lVar53 + 0x20;
                          auVar6._12_4_ = fVar57;
                          auVar6._0_12_ = *(undefined1 (*) [12])(pauVar51[-2] + 8);
                          auVar11._4_4_ = -(uint)((float)((ulong)uVar8 >> 0x20) < auVar61._4_4_);
                          auVar11._0_4_ = -(uint)((float)uVar8 < auVar61._0_4_);
                          auVar11._8_4_ =
                               -(uint)((float)*(undefined8 *)(pauVar51[-1] + 4) < auVar61._8_4_);
                          auVar11._12_4_ = -(uint)(fVar57 < auVar61._12_4_);
                          auVar61 = auVar61 ^ (auVar61 ^ auVar6) & ~auVar11;
                          auVar9._12_4_ = fVar66;
                          auVar9._0_12_ = *pauVar51;
                          auVar13._4_4_ =
                               -(uint)((float)((ulong)*(undefined8 *)*pauVar51 >> 0x20) <
                                      auVar68._4_4_);
                          auVar13._0_4_ = -(uint)((float)*(undefined8 *)*pauVar51 < auVar68._0_4_);
                          auVar13._8_4_ =
                               -(uint)((float)*(undefined8 *)(*pauVar51 + 8) < auVar68._8_4_);
                          auVar13._12_4_ = -(uint)(fVar66 < auVar68._12_4_);
                          auVar68 = auVar68 ^ (auVar68 ^ auVar9) & ~auVar13;
                          *(long *)(pauVar51[-1] + 4) = auVar61._8_8_;
                          *(long *)(pauVar51[-2] + 8) = auVar61._0_8_;
                          *(long *)(*pauVar51 + 8) = auVar68._8_8_;
                          *(long *)*pauVar51 = auVar68._0_8_;
                        } while (uVar44 != 0);
                        uVar17 = uVar17 + uVar32;
                        if (uVar48 == uVar32) goto LAB_00339be4;
                      }
                      do {
                        fVar57 = *(float *)(lVar55 + uVar17 * 4);
                        uVar44 = uVar17 + 1;
                        if (fVar57 <= (float)puVar38[uVar17]) {
                          fVar57 = (float)puVar38[uVar17];
                        }
                        puVar38[uVar17] = (uint)fVar57;
                        uVar17 = uVar44;
                      } while (uVar39 != uVar44);
                    }
LAB_00339be4:
                    lVar28 = lVar28 + 1;
                    lVar22 = lVar22 + 1;
                    pauVar54 = (undefined1 (*) [12])(*pauVar54 + uVar39 * 4);
                    puVar38 = puVar38 + uVar39;
                  } while (lVar28 != (int)uVar3);
                  lVar20 = lVar20 + 1;
                  lVar21 = lVar21 + 1;
                  pauVar31 = (undefined1 (*) [12])(*pauVar31 + lVar34 * 4);
                  puVar56 = puVar56 + lVar34;
                } while (lVar20 != (int)uVar4);
              }
              uVar40 = uVar40 + 1;
              pauVar52 = (undefined1 (*) [16])(*pauVar52 + lVar26 * 4);
              lVar55 = lVar55 + lVar26 * 4;
            } while (uVar40 != uVar59);
          }
          local_118 = (undefined1 (*) [16])(*local_118 + lVar29 * 4);
          local_a8 = local_a8 + 1;
          local_110 = local_110 + lVar29 * 4;
        } while (local_a8 != uVar5);
      }
      local_f0 = local_f0 + (int)uVar37;
      local_150 = local_150 + 1;
      local_158 = (undefined1 (*) [16])(*local_158 + lVar33);
      local_160 = local_160 + lVar33;
    } while (local_150 != uVar1);
  }
  uVar59 = *param_4;
  uVar40 = (ulong)uVar59;
  if ((int)uVar59 < 6) {
    if (0 < (int)uVar59) goto LAB_00339e00;
    uVar40 = 1;
  }
  else {
    puVar36 = *(uint **)(param_4 + 2);
LAB_00339e00:
    if (uVar59 < 8) {
      uVar44 = 0;
      uVar59 = 1;
LAB_00339e5c:
      lVar41 = uVar40 - uVar44;
      puVar43 = puVar36 + uVar44;
      do {
        lVar41 = lVar41 + -1;
        uVar59 = *puVar43 * uVar59;
        puVar43 = puVar43 + 1;
      } while (lVar41 != 0);
    }
    else {
      uVar44 = uVar40 & 0xfffffff8;
      puVar43 = puVar36 + 4;
      iVar63 = 1;
      iVar58 = 1;
      iVar62 = 1;
      iVar64 = 1;
      iVar71 = 1;
      iVar65 = 1;
      iVar69 = 1;
      iVar73 = 1;
      uVar39 = uVar44;
      do {
        puVar56 = puVar43 + -4;
        puVar38 = puVar43 + -2;
        puVar15 = puVar43 + 2;
        uVar8 = *(undefined8 *)puVar43;
        uVar39 = uVar39 - 8;
        puVar43 = puVar43 + 8;
        iVar58 = (int)*(undefined8 *)puVar56 * iVar58;
        iVar62 = (int)((ulong)*(undefined8 *)puVar56 >> 0x20) * iVar62;
        iVar63 = (int)*(undefined8 *)puVar38 * iVar63;
        iVar64 = (int)((ulong)*(undefined8 *)puVar38 >> 0x20) * iVar64;
        iVar65 = (int)uVar8 * iVar65;
        iVar69 = (int)((ulong)uVar8 >> 0x20) * iVar69;
        iVar71 = (int)*(undefined8 *)puVar15 * iVar71;
        iVar73 = (int)((ulong)*(undefined8 *)puVar15 >> 0x20) * iVar73;
      } while (uVar39 != 0);
      uVar59 = iVar65 * iVar58 * iVar71 * iVar63 * iVar69 * iVar62 * iVar73 * iVar64;
      if (uVar44 != uVar40) goto LAB_00339e5c;
    }
    if ((int)uVar59 < 1) {
      return;
    }
    uVar40 = (ulong)uVar59;
    if ((3 < uVar59) &&
       (((uint *)(param_1 + 0x29U) <= param_5 || (param_5 + uVar40 <= (float *)(param_1 + 0x28U)))))
    {
      fVar57 = *(float *)(param_1 + 0x28U);
      uVar39 = uVar40 & 0xfffffffc;
      uVar44 = uVar39;
      puVar43 = param_5;
      do {
        fVar74 = (float)((ulong)*(undefined8 *)(puVar43 + 2) >> 0x20);
        uVar44 = uVar44 - 4;
        fVar66 = (float)*(undefined8 *)(param_1 + 0x24);
        fVar67 = (float)((uint)fVar66 ^
                        ((uint)fVar66 ^ *puVar43) & ~-(uint)((float)*(undefined8 *)puVar43 < fVar66)
                        );
        fVar70 = (float)((uint)fVar66 ^
                        ((uint)fVar66 ^ puVar43[1]) &
                        ~-(uint)((float)((ulong)*(undefined8 *)puVar43 >> 0x20) < fVar66));
        fVar72 = (float)((uint)fVar66 ^
                        ((uint)fVar66 ^ puVar43[2]) &
                        ~-(uint)((float)*(undefined8 *)(puVar43 + 2) < fVar66));
        fVar66 = (float)((uint)fVar66 ^ ((uint)fVar66 ^ (uint)fVar74) & ~-(uint)(fVar74 < fVar66));
        puVar43[2] = (uint)fVar72 ^ ((uint)fVar72 ^ (uint)fVar57) & -(uint)(fVar57 < fVar72);
        puVar43[3] = (uint)fVar66 ^ ((uint)fVar66 ^ (uint)fVar57) & -(uint)(fVar57 < fVar66);
        *puVar43 = (uint)fVar67 ^ ((uint)fVar67 ^ (uint)fVar57) & -(uint)(fVar57 < fVar67);
        puVar43[1] = (uint)fVar70 ^ ((uint)fVar70 ^ (uint)fVar57) & -(uint)(fVar57 < fVar70);
        puVar43 = puVar43 + 4;
      } while (uVar44 != 0);
      if (uVar39 == uVar40) {
        return;
      }
      goto LAB_00339ec4;
    }
  }
  uVar39 = 0;
LAB_00339ec4:
  lVar41 = uVar40 - uVar39;
  pfVar18 = (float *)(param_5 + uVar39);
  do {
    fVar57 = *(float *)(param_1 + 0x24);
    if (*(float *)(param_1 + 0x24) <= *pfVar18) {
      fVar57 = *pfVar18;
    }
    fVar66 = *(float *)(param_1 + 0x28);
    if (fVar57 <= *(float *)(param_1 + 0x28)) {
      fVar66 = fVar57;
    }
    lVar41 = lVar41 + -1;
    *pfVar18 = fVar66;
    pfVar18 = pfVar18 + 1;
  } while (lVar41 != 0);
  return;
}

