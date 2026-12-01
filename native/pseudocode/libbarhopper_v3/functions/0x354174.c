// rea decompile_all
// name: FUN_00354174
// address: 0x354174
// body: available
// range: 0x354174-0x35463f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00354174(float param_1,float param_2,undefined8 param_3,int param_4,int *param_5,uint param_6,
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
  short sVar8;
  bool bVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined1 (*pauVar15) [16];
  undefined8 *puVar16;
  short *psVar17;
  undefined2 *puVar18;
  int iVar19;
  long lVar20;
  uint uVar21;
  ulong uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  
  if ((int)param_10 < 1) {
    uVar22 = 1;
LAB_00354214:
    uVar10 = 0;
LAB_00354218:
    do {
      *(undefined2 *)(param_7 + uVar10 * 2) = 0;
      *(undefined4 *)(param_16 + uVar10 * 4) = 0;
      uVar10 = uVar10 + 1;
    } while (uVar22 != uVar10);
LAB_0035422c:
    bVar9 = false;
  }
  else {
    uVar10 = (ulong)param_10;
    uVar22 = 1;
    piVar11 = param_9;
    do {
      auVar28._8_8_ = 0;
      auVar28._0_8_ = (long)*piVar11;
      auVar27._8_8_ = 0;
      auVar27._0_8_ = uVar22;
      if (SUB168(auVar28 * auVar27,8) != 0) {
        return 0;
      }
      uVar22 = uVar22 * (long)*piVar11;
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 1;
    } while (uVar10 != 0);
    if (uVar22 != 0) {
      if ((uVar22 < 8) || ((param_7 < param_16 + uVar22 * 4 && (param_16 < param_7 + uVar22 * 2))))
      goto LAB_00354214;
      uVar10 = uVar22 & 0xfffffffffffffff8;
      puVar14 = (undefined8 *)(param_7 + 8);
      puVar16 = (undefined8 *)(param_16 + 0x10);
      uVar13 = uVar10;
      do {
        puVar14[-1] = 0;
        *puVar14 = 0;
        puVar16[-1] = 0;
        puVar16[-2] = 0;
        puVar16[1] = 0;
        *puVar16 = 0;
        puVar14 = puVar14 + 2;
        uVar13 = uVar13 - 8;
        puVar16 = puVar16 + 4;
      } while (uVar13 != 0);
      if (uVar22 != uVar10) goto LAB_00354218;
      goto LAB_0035422c;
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
    uVar10 = FUN_00354640(param_3,param_5,param_9,param_6,param_10,param_15,0,param_14,param_16);
    if ((uVar10 & 1) == 0) {
      return 0;
    }
  }
  else {
    iVar19 = (param_6 & *param_11 >> 0x1f) + *param_11;
    if (iVar19 < 0) {
      return 0;
    }
    if ((int)param_6 <= iVar19) {
      return 0;
    }
    lVar12 = 0;
    uVar21 = 0;
    do {
      if ((int)uVar21 < 1) {
LAB_003542e0:
        param_15[(int)uVar21] = iVar19;
        uVar21 = uVar21 + 1;
      }
      else if (*param_15 != iVar19) {
        lVar20 = (long)(int)uVar21;
        piVar11 = param_15;
        if (lVar20 < 2) {
          lVar20 = 1;
        }
        do {
          piVar11 = piVar11 + 1;
          lVar20 = lVar20 + -1;
          if (lVar20 == 0) goto LAB_003542e0;
        } while (*piVar11 != iVar19);
      }
      lVar12 = lVar12 + 1;
    } while (((lVar12 != param_12) &&
             (iVar19 = (param_6 & param_11[lVar12] >> 0x1f) + param_11[lVar12], -1 < iVar19)) &&
            (iVar19 < (int)param_6));
    if ((lVar12 < param_12) ||
       (uVar10 = FUN_00354640(param_3,param_5,param_9,param_6,param_10,param_15,uVar21,param_14,
                              param_16), (uVar10 & 1) == 0)) {
      return 0;
    }
    if (0 < (int)uVar21) {
      uVar13 = (ulong)uVar21;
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
      goto LAB_003543a8;
    }
  }
  uVar10 = 1;
LAB_003543a8:
  param_1 = param_1 / param_2;
  fVar23 = param_1 * (float)-param_4;
  if ((param_17 & 1) == 0) {
    if (!bVar9) {
      fVar24 = (float)uVar10;
      fVar25 = (float)param_8;
      if ((uVar22 < 8) || ((param_7 < param_16 + uVar22 * 4 && (param_16 < param_7 + uVar22 * 2))))
      {
        uVar10 = 0;
      }
      else {
        uVar10 = uVar22 & 0xfffffffffffffff8;
        pauVar15 = (undefined1 (*) [16])(param_16 + 0x10);
        puVar14 = (undefined8 *)(param_7 + 8);
        uVar13 = uVar10;
        do {
          pauVar1 = pauVar15 + -1;
          auVar28 = *pauVar15;
          pauVar15 = pauVar15 + 2;
          uVar13 = uVar13 - 8;
          auVar27 = NEON_scvtf(*pauVar1,4);
          auVar28 = NEON_scvtf(auVar28,4);
          auVar29._0_4_ = (float)(int)(fVar23 + param_1 * (auVar27._0_4_ / fVar24)) + fVar25;
          auVar29._4_4_ = (float)(int)(fVar23 + param_1 * (auVar27._4_4_ / fVar24)) + fVar25;
          auVar29._8_4_ = (float)(int)(fVar23 + param_1 * (auVar27._8_4_ / fVar24)) + fVar25;
          auVar29._12_4_ = (float)(int)(fVar23 + param_1 * (auVar27._12_4_ / fVar24)) + fVar25;
          auVar30._0_4_ = (float)(int)(fVar23 + param_1 * (auVar28._0_4_ / fVar24)) + fVar25;
          auVar30._4_4_ = (float)(int)(fVar23 + param_1 * (auVar28._4_4_ / fVar24)) + fVar25;
          auVar30._8_4_ = (float)(int)(fVar23 + param_1 * (auVar28._8_4_ / fVar24)) + fVar25;
          auVar30._12_4_ = (float)(int)(fVar23 + param_1 * (auVar28._12_4_ / fVar24)) + fVar25;
          auVar4._8_4_ = 0x46fffe00;
          auVar4._0_8_ = 0x46fffe0046fffe00;
          auVar4._12_4_ = 0x46fffe00;
          auVar28 = NEON_fminnm(auVar29,auVar4,4);
          auVar5._8_4_ = 0x46fffe00;
          auVar5._0_8_ = 0x46fffe0046fffe00;
          auVar5._12_4_ = 0x46fffe00;
          auVar27 = NEON_fminnm(auVar30,auVar5,4);
          auVar6._8_4_ = 0xc7000000;
          auVar6._0_8_ = 0xc7000000c7000000;
          auVar6._12_4_ = 0xc7000000;
          auVar28 = NEON_fmaxnm(auVar28,auVar6,4);
          auVar7._8_4_ = 0xc7000000;
          auVar7._0_8_ = 0xc7000000c7000000;
          auVar7._12_4_ = 0xc7000000;
          auVar27 = NEON_fmaxnm(auVar27,auVar7,4);
          puVar14[-1] = CONCAT26((short)(int)auVar28._12_4_,
                                 CONCAT24((short)(int)auVar28._8_4_,
                                          CONCAT22((short)(int)auVar28._4_4_,
                                                   (short)(int)auVar28._0_4_)));
          *puVar14 = CONCAT26((short)(int)auVar27._12_4_,
                              CONCAT24((short)(int)auVar27._8_4_,
                                       CONCAT22((short)(int)auVar27._4_4_,(short)(int)auVar27._0_4_)
                                      ));
          puVar14 = puVar14 + 2;
        } while (uVar13 != 0);
        if (uVar22 == uVar10) {
          return 1;
        }
      }
      lVar12 = uVar22 - uVar10;
      piVar11 = (int *)(param_16 + uVar10 * 4);
      puVar18 = (undefined2 *)(param_7 + uVar10 * 2);
      do {
        lVar12 = lVar12 + -1;
        fVar26 = (float)NEON_fminnm((float)(int)(fVar23 + param_1 * ((float)*piVar11 / fVar24)) +
                                    fVar25,0x46fffe00);
        if (fVar26 <= -32768.0) {
          fVar26 = -32768.0;
        }
        *puVar18 = (short)(int)fVar26;
        piVar11 = piVar11 + 1;
        puVar18 = puVar18 + 1;
      } while (lVar12 != 0);
      return 1;
    }
  }
  else if (!bVar9) {
    fVar23 = fVar23 * (float)uVar10;
    sVar8 = (short)param_8;
    if ((uVar22 < 8) || ((param_7 < param_16 + uVar22 * 4 && (param_16 < param_7 + uVar22 * 2)))) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar22 & 0xfffffffffffffff8;
      pauVar15 = (undefined1 (*) [16])(param_16 + 0x10);
      puVar14 = (undefined8 *)(param_7 + 8);
      uVar13 = uVar10;
      do {
        pauVar1 = pauVar15 + -1;
        auVar28 = *pauVar15;
        pauVar15 = pauVar15 + 2;
        uVar13 = uVar13 - 8;
        auVar27 = NEON_scvtf(*pauVar1,4);
        auVar28 = NEON_scvtf(auVar28,4);
        puVar14[-1] = CONCAT26(sVar8 + (short)(int)(float)(int)(fVar23 + param_1 * auVar27._12_4_),
                               CONCAT24(sVar8 + (short)(int)(float)(int)(fVar23 + param_1 * auVar27.
                                                  _8_4_),
                                        CONCAT22(sVar8 + (short)(int)(float)(int)(fVar23 + param_1 *
                                                                                           auVar27.
                                                  _4_4_),sVar8 + (short)(int)(float)(int)(fVar23 + 
                                                  param_1 * auVar27._0_4_))));
        *puVar14 = CONCAT26(sVar8 + (short)(int)(float)(int)(fVar23 + param_1 * auVar28._12_4_),
                            CONCAT24(sVar8 + (short)(int)(float)(int)(fVar23 + param_1 * auVar28.
                                                  _8_4_),
                                     CONCAT22(sVar8 + (short)(int)(float)(int)(fVar23 + param_1 * 
                                                  auVar28._4_4_),
                                              sVar8 + (short)(int)(float)(int)(fVar23 + param_1 * 
                                                  auVar28._0_4_))));
        puVar14 = puVar14 + 2;
      } while (uVar13 != 0);
      if (uVar22 == uVar10) {
        return 1;
      }
    }
    lVar12 = uVar22 - uVar10;
    piVar11 = (int *)(param_16 + uVar10 * 4);
    psVar17 = (short *)(param_7 + uVar10 * 2);
    do {
      lVar12 = lVar12 + -1;
      *psVar17 = (short)(int)(fVar23 + param_1 * (float)*piVar11) + sVar8;
      piVar11 = piVar11 + 1;
      psVar17 = psVar17 + 1;
    } while (lVar12 != 0);
    return 1;
  }
  return 1;
}

