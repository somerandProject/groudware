// rea decompile_all
// name: FUN_00345060
// address: 0x345060
// body: available
// range: 0x345060-0x34553f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00345060(float param_1,float param_2,undefined8 param_3,int param_4,int *param_5,uint param_6,
            ulong param_7,int param_8,int *param_9,uint param_10,int *param_11,int param_12,
            undefined8 param_13,undefined8 param_14,int *param_15,ulong param_16,byte param_17)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  char cVar6;
  bool bVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  ulong uVar11;
  undefined1 (*pauVar12) [16];
  undefined8 *puVar13;
  char *pcVar14;
  undefined1 *puVar15;
  int iVar16;
  long lVar17;
  uint uVar18;
  ulong uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  
  if ((int)param_10 < 1) {
    uVar19 = 1;
LAB_00345100:
    uVar8 = 0;
LAB_00345104:
    do {
      *(undefined1 *)(param_7 + uVar8) = 0;
      *(undefined4 *)(param_16 + uVar8 * 4) = 0;
      uVar8 = uVar8 + 1;
    } while (uVar19 != uVar8);
LAB_00345118:
    bVar7 = false;
  }
  else {
    uVar8 = (ulong)param_10;
    uVar19 = 1;
    piVar9 = param_9;
    do {
      auVar25._8_8_ = 0;
      auVar25._0_8_ = (long)*piVar9;
      auVar24._8_8_ = 0;
      auVar24._0_8_ = uVar19;
      if (SUB168(auVar25 * auVar24,8) != 0) {
        return 0;
      }
      uVar19 = uVar19 * (long)*piVar9;
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 1;
    } while (uVar8 != 0);
    if (uVar19 != 0) {
      if ((uVar19 < 8) || ((param_7 < param_16 + uVar19 * 4 && (param_16 < param_7 + uVar19))))
      goto LAB_00345100;
      uVar8 = uVar19 & 0xfffffffffffffff8;
      lVar10 = param_7 + 4;
      puVar13 = (undefined8 *)(param_16 + 0x10);
      uVar11 = uVar8;
      do {
        uVar11 = uVar11 - 8;
        *(undefined8 *)(lVar10 + -4) = 0;
        puVar13[-1] = 0;
        puVar13[-2] = 0;
        puVar13[1] = 0;
        *puVar13 = 0;
        lVar10 = lVar10 + 8;
        puVar13 = puVar13 + 4;
      } while (uVar11 != 0);
      if (uVar19 != uVar8) goto LAB_00345104;
      goto LAB_00345118;
    }
    bVar7 = true;
  }
  if (0 < (int)param_6) {
    uVar8 = (ulong)param_6;
    piVar9 = param_5;
    do {
      if (*piVar9 == 0) {
        return 1;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 1;
    } while (uVar8 != 0);
  }
  if ((param_6 == 0) || (param_12 < 1)) {
    uVar8 = FUN_00348cf8(param_3,param_5,param_9,param_6,param_10,param_15,0,param_14,param_16);
    if ((uVar8 & 1) == 0) {
      return 0;
    }
  }
  else {
    iVar16 = (param_6 & *param_11 >> 0x1f) + *param_11;
    if (iVar16 < 0) {
      return 0;
    }
    if ((int)param_6 <= iVar16) {
      return 0;
    }
    lVar10 = 0;
    uVar18 = 0;
    do {
      if ((int)uVar18 < 1) {
LAB_003451cc:
        param_15[(int)uVar18] = iVar16;
        uVar18 = uVar18 + 1;
      }
      else if (*param_15 != iVar16) {
        lVar17 = (long)(int)uVar18;
        piVar9 = param_15;
        if (lVar17 < 2) {
          lVar17 = 1;
        }
        do {
          piVar9 = piVar9 + 1;
          lVar17 = lVar17 + -1;
          if (lVar17 == 0) goto LAB_003451cc;
        } while (*piVar9 != iVar16);
      }
      lVar10 = lVar10 + 1;
    } while (((lVar10 != param_12) &&
             (iVar16 = (param_6 & param_11[lVar10] >> 0x1f) + param_11[lVar10], -1 < iVar16)) &&
            (iVar16 < (int)param_6));
    if ((lVar10 < param_12) ||
       (uVar8 = FUN_00348cf8(param_3,param_5,param_9,param_6,param_10,param_15,uVar18,param_14,
                             param_16), (uVar8 & 1) == 0)) {
      return 0;
    }
    if (0 < (int)uVar18) {
      uVar11 = (ulong)uVar18;
      uVar8 = 1;
      do {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar8;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = (long)param_5[*param_15];
        if (SUB168(auVar2 * auVar3,8) != 0) {
          return 0;
        }
        uVar8 = uVar8 * (long)param_5[*param_15];
        uVar11 = uVar11 - 1;
        param_15 = param_15 + 1;
      } while (uVar11 != 0);
      if (uVar8 == 0) {
        return 1;
      }
      goto LAB_00345294;
    }
  }
  uVar8 = 1;
LAB_00345294:
  param_1 = param_1 / param_2;
  fVar20 = param_1 * (float)-param_4;
  if ((param_17 & 1) == 0) {
    if (!bVar7) {
      fVar21 = (float)uVar8;
      fVar22 = (float)param_8;
      if ((uVar19 < 8) || ((param_7 < param_16 + uVar19 * 4 && (param_16 < param_7 + uVar19)))) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar19 & 0xfffffffffffffff8;
        pauVar12 = (undefined1 (*) [16])(param_16 + 0x10);
        lVar10 = param_7 + 4;
        uVar11 = uVar8;
        do {
          pauVar1 = pauVar12 + -1;
          auVar25 = *pauVar12;
          pauVar12 = pauVar12 + 2;
          uVar11 = uVar11 - 8;
          auVar24 = NEON_scvtf(*pauVar1,4);
          auVar25 = NEON_scvtf(auVar25,4);
          auVar26._0_4_ = (float)(int)(fVar20 + param_1 * (auVar24._0_4_ / fVar21)) + fVar22;
          auVar26._4_4_ = (float)(int)(fVar20 + param_1 * (auVar24._4_4_ / fVar21)) + fVar22;
          auVar26._8_4_ = (float)(int)(fVar20 + param_1 * (auVar24._8_4_ / fVar21)) + fVar22;
          auVar26._12_4_ = (float)(int)(fVar20 + param_1 * (auVar24._12_4_ / fVar21)) + fVar22;
          auVar27._0_4_ = (float)(int)(fVar20 + param_1 * (auVar25._0_4_ / fVar21)) + fVar22;
          auVar27._4_4_ = (float)(int)(fVar20 + param_1 * (auVar25._4_4_ / fVar21)) + fVar22;
          auVar27._8_4_ = (float)(int)(fVar20 + param_1 * (auVar25._8_4_ / fVar21)) + fVar22;
          auVar27._12_4_ = (float)(int)(fVar20 + param_1 * (auVar25._12_4_ / fVar21)) + fVar22;
          auVar4._8_4_ = 0x437f0000;
          auVar4._0_8_ = 0x437f0000437f0000;
          auVar4._12_4_ = 0x437f0000;
          auVar25 = NEON_fminnm(auVar26,auVar4,4);
          auVar5._8_4_ = 0x437f0000;
          auVar5._0_8_ = 0x437f0000437f0000;
          auVar5._12_4_ = 0x437f0000;
          auVar24 = NEON_fminnm(auVar27,auVar5,4);
          auVar25 = NEON_fmaxnm(auVar25,ZEXT816(0),4);
          auVar24 = NEON_fmaxnm(auVar24,ZEXT816(0),4);
          *(ulong *)(lVar10 + -4) =
               CONCAT44(CONCAT13((char)(int)auVar24._12_4_,
                                 CONCAT12((char)(int)auVar24._8_4_,
                                          CONCAT11((char)(int)auVar24._4_4_,(char)(int)auVar24._0_4_
                                                  ))),
                        CONCAT13((char)(int)auVar25._12_4_,
                                 CONCAT12((char)(int)auVar25._8_4_,
                                          CONCAT11((char)(int)auVar25._4_4_,(char)(int)auVar25._0_4_
                                                  ))));
          lVar10 = lVar10 + 8;
        } while (uVar11 != 0);
        if (uVar19 == uVar8) {
          return 1;
        }
      }
      lVar10 = uVar19 - uVar8;
      piVar9 = (int *)(param_16 + uVar8 * 4);
      puVar15 = (undefined1 *)(param_7 + uVar8);
      do {
        lVar10 = lVar10 + -1;
        fVar23 = (float)NEON_fminnm((float)(int)(fVar20 + param_1 * ((float)*piVar9 / fVar21)) +
                                    fVar22,0x437f0000);
        if (fVar23 <= 0.0) {
          fVar23 = 0.0;
        }
        *puVar15 = (char)(int)fVar23;
        piVar9 = piVar9 + 1;
        puVar15 = puVar15 + 1;
      } while (lVar10 != 0);
      return 1;
    }
  }
  else if (!bVar7) {
    fVar20 = fVar20 * (float)uVar8;
    cVar6 = (char)param_8;
    if ((uVar19 < 8) || ((param_7 < param_16 + uVar19 * 4 && (param_16 < param_7 + uVar19)))) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar19 & 0xfffffffffffffff8;
      pauVar12 = (undefined1 (*) [16])(param_16 + 0x10);
      lVar10 = param_7 + 4;
      uVar11 = uVar8;
      do {
        pauVar1 = pauVar12 + -1;
        auVar25 = *pauVar12;
        pauVar12 = pauVar12 + 2;
        uVar11 = uVar11 - 8;
        auVar24 = NEON_scvtf(*pauVar1,4);
        auVar25 = NEON_scvtf(auVar25,4);
        *(ulong *)(lVar10 + -4) =
             CONCAT44(CONCAT13(cVar6 + (char)(int)(float)(int)(fVar20 + param_1 * auVar25._12_4_),
                               CONCAT12(cVar6 + (char)(int)(float)(int)(fVar20 + param_1 * auVar25.
                                                  _8_4_),
                                        CONCAT11(cVar6 + (char)(int)(float)(int)(fVar20 + param_1 * 
                                                  auVar25._4_4_),
                                                 cVar6 + (char)(int)(float)(int)(fVar20 + param_1 * 
                                                  auVar25._0_4_)))),
                      CONCAT13(cVar6 + (char)(int)(float)(int)(fVar20 + param_1 * auVar24._12_4_),
                               CONCAT12(cVar6 + (char)(int)(float)(int)(fVar20 + param_1 * auVar24.
                                                  _8_4_),
                                        CONCAT11(cVar6 + (char)(int)(float)(int)(fVar20 + param_1 * 
                                                  auVar24._4_4_),
                                                 cVar6 + (char)(int)(float)(int)(fVar20 + param_1 * 
                                                  auVar24._0_4_)))));
        lVar10 = lVar10 + 8;
      } while (uVar11 != 0);
      if (uVar19 == uVar8) {
        return 1;
      }
    }
    lVar10 = uVar19 - uVar8;
    piVar9 = (int *)(param_16 + uVar8 * 4);
    pcVar14 = (char *)(param_7 + uVar8);
    do {
      lVar10 = lVar10 + -1;
      *pcVar14 = (char)(int)(fVar20 + param_1 * (float)*piVar9) + cVar6;
      piVar9 = piVar9 + 1;
      pcVar14 = pcVar14 + 1;
    } while (lVar10 != 0);
    return 1;
  }
  return 1;
}

