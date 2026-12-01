// rea decompile_all
// name: FUN_00345540
// address: 0x345540
// body: available
// range: 0x345540-0x345a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00345540(float param_1,float param_2,undefined8 param_3,int param_4,int *param_5,uint param_6,
            ulong param_7,int param_8,int *param_9,uint param_10,int *param_11,int param_12,
            undefined8 param_13,undefined8 param_14,int *param_15,ulong param_16,byte param_17)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  char cVar8;
  bool bVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  ulong uVar13;
  undefined1 (*pauVar14) [16];
  undefined8 *puVar15;
  char *pcVar16;
  undefined1 *puVar17;
  int iVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  
  if ((int)param_10 < 1) {
    uVar21 = 1;
LAB_003455e0:
    uVar10 = 0;
LAB_003455e4:
    do {
      *(undefined1 *)(param_7 + uVar10) = 0;
      *(undefined4 *)(param_16 + uVar10 * 4) = 0;
      uVar10 = uVar10 + 1;
    } while (uVar21 != uVar10);
LAB_003455f8:
    bVar9 = false;
  }
  else {
    uVar10 = (ulong)param_10;
    uVar21 = 1;
    piVar11 = param_9;
    do {
      auVar27._8_8_ = 0;
      auVar27._0_8_ = (long)*piVar11;
      auVar26._8_8_ = 0;
      auVar26._0_8_ = uVar21;
      if (SUB168(auVar27 * auVar26,8) != 0) {
        return 0;
      }
      uVar21 = uVar21 * (long)*piVar11;
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 1;
    } while (uVar10 != 0);
    if (uVar21 != 0) {
      if ((uVar21 < 8) || ((param_7 < param_16 + uVar21 * 4 && (param_16 < param_7 + uVar21))))
      goto LAB_003455e0;
      uVar10 = uVar21 & 0xfffffffffffffff8;
      lVar12 = param_7 + 4;
      puVar15 = (undefined8 *)(param_16 + 0x10);
      uVar13 = uVar10;
      do {
        uVar13 = uVar13 - 8;
        *(undefined8 *)(lVar12 + -4) = 0;
        puVar15[-1] = 0;
        puVar15[-2] = 0;
        puVar15[1] = 0;
        *puVar15 = 0;
        lVar12 = lVar12 + 8;
        puVar15 = puVar15 + 4;
      } while (uVar13 != 0);
      if (uVar21 != uVar10) goto LAB_003455e4;
      goto LAB_003455f8;
    }
    bVar9 = true;
  }
  if (0 < (int)param_6) {
    uVar10 = (ulong)param_6;
    piVar11 = param_5;
    do {
      if (*piVar11 == 0) {
        return 1;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 1;
    } while (uVar10 != 0);
  }
  if ((param_6 == 0) || (param_12 < 1)) {
    uVar10 = FUN_00348f4c(param_3,param_5,param_9,param_6,param_10,param_15,0,param_14,param_16);
    if ((uVar10 & 1) == 0) {
      return 0;
    }
  }
  else {
    iVar18 = (param_6 & *param_11 >> 0x1f) + *param_11;
    if (iVar18 < 0) {
      return 0;
    }
    if ((int)param_6 <= iVar18) {
      return 0;
    }
    lVar12 = 0;
    uVar20 = 0;
    do {
      if ((int)uVar20 < 1) {
LAB_003456ac:
        param_15[(int)uVar20] = iVar18;
        uVar20 = uVar20 + 1;
      }
      else if (*param_15 != iVar18) {
        lVar19 = (long)(int)uVar20;
        piVar11 = param_15;
        if (lVar19 < 2) {
          lVar19 = 1;
        }
        do {
          piVar11 = piVar11 + 1;
          lVar19 = lVar19 + -1;
          if (lVar19 == 0) goto LAB_003456ac;
        } while (*piVar11 != iVar18);
      }
      lVar12 = lVar12 + 1;
    } while (((lVar12 != param_12) &&
             (iVar18 = (param_6 & param_11[lVar12] >> 0x1f) + param_11[lVar12], -1 < iVar18)) &&
            (iVar18 < (int)param_6));
    if ((lVar12 < param_12) ||
       (uVar10 = FUN_00348f4c(param_3,param_5,param_9,param_6,param_10,param_15,uVar20,param_14,
                              param_16), (uVar10 & 1) == 0)) {
      return 0;
    }
    if (0 < (int)uVar20) {
      uVar13 = (ulong)uVar20;
      uVar10 = 1;
      do {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar10;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = (long)param_5[*param_15];
        if (SUB168(auVar2 * auVar3,8) != 0) {
          return 0;
        }
        uVar10 = uVar10 * (long)param_5[*param_15];
        uVar13 = uVar13 - 1;
        param_15 = param_15 + 1;
      } while (uVar13 != 0);
      if (uVar10 == 0) {
        return 1;
      }
      goto LAB_00345774;
    }
  }
  uVar10 = 1;
LAB_00345774:
  param_1 = param_1 / param_2;
  fVar22 = param_1 * (float)-param_4;
  if ((param_17 & 1) == 0) {
    if (!bVar9) {
      fVar23 = (float)uVar10;
      fVar24 = (float)param_8;
      if ((uVar21 < 8) || ((param_7 < param_16 + uVar21 * 4 && (param_16 < param_7 + uVar21)))) {
        uVar10 = 0;
      }
      else {
        uVar10 = uVar21 & 0xfffffffffffffff8;
        pauVar14 = (undefined1 (*) [16])(param_16 + 0x10);
        lVar12 = param_7 + 4;
        uVar13 = uVar10;
        do {
          pauVar1 = pauVar14 + -1;
          auVar27 = *pauVar14;
          pauVar14 = pauVar14 + 2;
          uVar13 = uVar13 - 8;
          auVar26 = NEON_scvtf(*pauVar1,4);
          auVar27 = NEON_scvtf(auVar27,4);
          auVar28._0_4_ = (float)(int)(fVar22 + param_1 * (auVar26._0_4_ / fVar23)) + fVar24;
          auVar28._4_4_ = (float)(int)(fVar22 + param_1 * (auVar26._4_4_ / fVar23)) + fVar24;
          auVar28._8_4_ = (float)(int)(fVar22 + param_1 * (auVar26._8_4_ / fVar23)) + fVar24;
          auVar28._12_4_ = (float)(int)(fVar22 + param_1 * (auVar26._12_4_ / fVar23)) + fVar24;
          auVar29._0_4_ = (float)(int)(fVar22 + param_1 * (auVar27._0_4_ / fVar23)) + fVar24;
          auVar29._4_4_ = (float)(int)(fVar22 + param_1 * (auVar27._4_4_ / fVar23)) + fVar24;
          auVar29._8_4_ = (float)(int)(fVar22 + param_1 * (auVar27._8_4_ / fVar23)) + fVar24;
          auVar29._12_4_ = (float)(int)(fVar22 + param_1 * (auVar27._12_4_ / fVar23)) + fVar24;
          auVar4._8_4_ = 0x42fe0000;
          auVar4._0_8_ = 0x42fe000042fe0000;
          auVar4._12_4_ = 0x42fe0000;
          auVar27 = NEON_fminnm(auVar28,auVar4,4);
          auVar5._8_4_ = 0x42fe0000;
          auVar5._0_8_ = 0x42fe000042fe0000;
          auVar5._12_4_ = 0x42fe0000;
          auVar26 = NEON_fminnm(auVar29,auVar5,4);
          auVar6._8_4_ = 0xc3000000;
          auVar6._0_8_ = 0xc3000000c3000000;
          auVar6._12_4_ = 0xc3000000;
          auVar27 = NEON_fmaxnm(auVar27,auVar6,4);
          auVar7._8_4_ = 0xc3000000;
          auVar7._0_8_ = 0xc3000000c3000000;
          auVar7._12_4_ = 0xc3000000;
          auVar26 = NEON_fmaxnm(auVar26,auVar7,4);
          *(ulong *)(lVar12 + -4) =
               CONCAT44(CONCAT13((char)(int)auVar26._12_4_,
                                 CONCAT12((char)(int)auVar26._8_4_,
                                          CONCAT11((char)(int)auVar26._4_4_,(char)(int)auVar26._0_4_
                                                  ))),
                        CONCAT13((char)(int)auVar27._12_4_,
                                 CONCAT12((char)(int)auVar27._8_4_,
                                          CONCAT11((char)(int)auVar27._4_4_,(char)(int)auVar27._0_4_
                                                  ))));
          lVar12 = lVar12 + 8;
        } while (uVar13 != 0);
        if (uVar21 == uVar10) {
          return 1;
        }
      }
      lVar12 = uVar21 - uVar10;
      piVar11 = (int *)(param_16 + uVar10 * 4);
      puVar17 = (undefined1 *)(param_7 + uVar10);
      do {
        lVar12 = lVar12 + -1;
        fVar25 = (float)NEON_fminnm((float)(int)(fVar22 + param_1 * ((float)*piVar11 / fVar23)) +
                                    fVar24,0x42fe0000);
        if (fVar25 <= -128.0) {
          fVar25 = -128.0;
        }
        *puVar17 = (char)(int)fVar25;
        piVar11 = piVar11 + 1;
        puVar17 = puVar17 + 1;
      } while (lVar12 != 0);
      return 1;
    }
  }
  else if (!bVar9) {
    fVar22 = fVar22 * (float)uVar10;
    cVar8 = (char)param_8;
    if ((uVar21 < 8) || ((param_7 < param_16 + uVar21 * 4 && (param_16 < param_7 + uVar21)))) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar21 & 0xfffffffffffffff8;
      pauVar14 = (undefined1 (*) [16])(param_16 + 0x10);
      lVar12 = param_7 + 4;
      uVar13 = uVar10;
      do {
        pauVar1 = pauVar14 + -1;
        auVar27 = *pauVar14;
        pauVar14 = pauVar14 + 2;
        uVar13 = uVar13 - 8;
        auVar26 = NEON_scvtf(*pauVar1,4);
        auVar27 = NEON_scvtf(auVar27,4);
        *(ulong *)(lVar12 + -4) =
             CONCAT44(CONCAT13(cVar8 + (char)(int)(float)(int)(fVar22 + param_1 * auVar27._12_4_),
                               CONCAT12(cVar8 + (char)(int)(float)(int)(fVar22 + param_1 * auVar27.
                                                  _8_4_),
                                        CONCAT11(cVar8 + (char)(int)(float)(int)(fVar22 + param_1 * 
                                                  auVar27._4_4_),
                                                 cVar8 + (char)(int)(float)(int)(fVar22 + param_1 * 
                                                  auVar27._0_4_)))),
                      CONCAT13(cVar8 + (char)(int)(float)(int)(fVar22 + param_1 * auVar26._12_4_),
                               CONCAT12(cVar8 + (char)(int)(float)(int)(fVar22 + param_1 * auVar26.
                                                  _8_4_),
                                        CONCAT11(cVar8 + (char)(int)(float)(int)(fVar22 + param_1 * 
                                                  auVar26._4_4_),
                                                 cVar8 + (char)(int)(float)(int)(fVar22 + param_1 * 
                                                  auVar26._0_4_)))));
        lVar12 = lVar12 + 8;
      } while (uVar13 != 0);
      if (uVar21 == uVar10) {
        return 1;
      }
    }
    lVar12 = uVar21 - uVar10;
    piVar11 = (int *)(param_16 + uVar10 * 4);
    pcVar16 = (char *)(param_7 + uVar10);
    do {
      lVar12 = lVar12 + -1;
      *pcVar16 = (char)(int)(fVar22 + param_1 * (float)*piVar11) + cVar8;
      piVar11 = piVar11 + 1;
      pcVar16 = pcVar16 + 1;
    } while (lVar12 != 0);
    return 1;
  }
  return 1;
}

