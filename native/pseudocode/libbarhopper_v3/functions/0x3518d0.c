// rea decompile_all
// name: FUN_003518d0
// address: 0x3518d0
// body: available
// range: 0x3518d0-0x351dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x351974 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x351df8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x351dfc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003518d0(char *param_1,int *param_2,long param_3,int param_4,uint param_5,int param_6,
                 int *param_7,long param_8,uint param_9,uint param_10)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined1 *puVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  int *piVar32;
  uint *puVar33;
  long lVar34;
  int iVar35;
  uint uVar36;
  long lVar37;
  ulong uVar38;
  int iVar39;
  uint uVar40;
  int iVar41;
  int iVar42;
  int *piVar43;
  undefined8 *puVar44;
  ulong uVar45;
  ulong uVar46;
  long lVar47;
  long lVar48;
  undefined8 *puVar49;
  ulong uVar50;
  long lVar51;
  long lVar52;
  long lVar53;
  ulong uVar54;
  long lVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined8 uVar68;
  undefined8 uVar69;
  
  piVar43 = *(int **)(param_7 + 2);
  piVar32 = piVar43 + 2;
  if (*param_7 < 6) {
    piVar43 = param_7 + 2;
    piVar32 = param_7 + 4;
  }
  puVar6 = (uint *)(*(long *)(param_2 + 2) + 8);
  puVar33 = (uint *)(*(long *)(param_2 + 2) + 4);
  if (*param_2 < 6) {
    puVar6 = (uint *)(param_2 + 4);
    puVar33 = (uint *)(param_2 + 3);
  }
  if (*param_1 != '\x02') {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar10 = *piVar43;
  uVar11 = *puVar33;
  uVar12 = *puVar6;
  uVar38 = (ulong)uVar12;
  if (*(short *)(param_1 + 2) == 2) {
    if (*(short *)(param_1 + 4) == 1) goto LAB_00351984;
  }
  else if ((*(short *)(param_1 + 2) == 1) && (*(short *)(param_1 + 4) == 2)) {
LAB_00351984:
    if (*piVar32 != 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0 < iVar10) {
      uVar5 = param_5 & ((int)param_5 >> 0x1f ^ 0xffffffffU);
      uVar3 = (int)param_5 >> 0x1f & param_5;
      iVar13 = 1 << (ulong)(param_5 & 0x1f);
      uVar7 = 0;
      if ((int)param_5 < 1) {
        uVar7 = -param_5;
      }
      if ((int)param_5 < 1) {
        iVar13 = 1;
      }
      uVar36 = (uint)(-1L << ((ulong)uVar7 & 0x3f));
      uVar14 = ~uVar36;
      uVar40 = (uint)((long)param_4 * (long)param_4 + 0x40000000U >> 0x1f);
      if (param_4 != 0) {
        uVar40 = 0;
      }
      iVar4 = (int)uVar14 >> 1;
      iVar35 = ((int)uVar40 >> (uVar7 & 0x1f)) + param_6;
      if (iVar4 - ((int)uVar40 >> 0x1f) < (int)(uVar40 & (uVar36 ^ 0xffffffff))) {
        iVar35 = iVar35 + 1;
      }
      if (iVar35 < -0x7f) {
        iVar35 = -0x80;
      }
      iVar39 = 0;
      uVar54 = uVar38 & 0xfffffffe;
      if (0x7e < iVar35) {
        iVar35 = 0x7f;
      }
      do {
        uVar46 = (long)(int)param_9;
        lVar37 = param_3 + (int)param_9;
        uVar45 = (ulong)param_9;
        uVar40 = param_9;
        if ((int)param_9 <= (int)(param_10 - 0x10)) {
          do {
            if ((int)uVar11 < 1) {
              auVar65 = ZEXT816(0);
              auVar62 = ZEXT816(0);
              auVar59 = ZEXT816(0);
              auVar56 = ZEXT816(0);
            }
            else {
              uVar45 = 0;
              lVar47 = (long)param_2[4] * (long)param_2[5];
              auVar56 = ZEXT816(0);
              auVar59 = ZEXT816(0);
              auVar62 = ZEXT816(0);
              puVar49 = (undefined8 *)(lVar37 + lVar47 * (iVar39 * param_2[3]));
              auVar65 = ZEXT816(0);
              do {
                puVar44 = puVar49;
                uVar50 = uVar38;
                auVar58 = auVar56;
                auVar61 = auVar59;
                auVar64 = auVar62;
                auVar67 = auVar65;
                if (0 < (int)uVar12) {
                  do {
                    uVar69 = puVar44[1];
                    uVar68 = *puVar44;
                    uVar50 = uVar50 - 1;
                    puVar44 = (undefined8 *)((long)puVar44 + (long)param_2[5]);
                    auVar65._0_4_ = auVar67._0_4_ + (int)(short)(char)uVar68;
                    auVar65._4_4_ = auVar67._4_4_ + (int)(short)(char)((ulong)uVar68 >> 8);
                    auVar65._8_4_ = auVar67._8_4_ + (int)(short)(char)((ulong)uVar68 >> 0x10);
                    auVar65._12_4_ = auVar67._12_4_ + (int)(short)(char)((ulong)uVar68 >> 0x18);
                    auVar62._0_4_ = auVar64._0_4_ + (int)(short)(char)((ulong)uVar68 >> 0x20);
                    auVar62._4_4_ = auVar64._4_4_ + (int)(short)(char)((ulong)uVar68 >> 0x28);
                    auVar62._8_4_ = auVar64._8_4_ + (int)(short)(char)((ulong)uVar68 >> 0x30);
                    auVar62._12_4_ = auVar64._12_4_ + (int)(short)(char)((ulong)uVar68 >> 0x38);
                    auVar59._0_4_ = auVar61._0_4_ + (int)(short)(char)uVar69;
                    auVar59._4_4_ = auVar61._4_4_ + (int)(short)(char)((ulong)uVar69 >> 8);
                    auVar59._8_4_ = auVar61._8_4_ + (int)(short)(char)((ulong)uVar69 >> 0x10);
                    auVar59._12_4_ = auVar61._12_4_ + (int)(short)(char)((ulong)uVar69 >> 0x18);
                    auVar56._0_4_ = auVar58._0_4_ + (int)(short)(char)((ulong)uVar69 >> 0x20);
                    auVar56._4_4_ = auVar58._4_4_ + (int)(short)(char)((ulong)uVar69 >> 0x28);
                    auVar56._8_4_ = auVar58._8_4_ + (int)(short)(char)((ulong)uVar69 >> 0x30);
                    auVar56._12_4_ = auVar58._12_4_ + (int)(short)(char)((ulong)uVar69 >> 0x38);
                    auVar58 = auVar56;
                    auVar61 = auVar59;
                    auVar64 = auVar62;
                    auVar67 = auVar65;
                  } while (uVar50 != 0);
                }
                uVar45 = uVar45 + 1;
                puVar49 = (undefined8 *)((long)puVar49 + lVar47);
              } while (uVar45 != uVar11);
            }
            auVar20._4_4_ = uVar5;
            auVar20._0_4_ = uVar5;
            auVar20._8_4_ = uVar5;
            auVar20._12_4_ = uVar5;
            auVar65 = NEON_sshl(auVar65,auVar20,4);
            auVar21._4_4_ = uVar5;
            auVar21._0_4_ = uVar5;
            auVar21._8_4_ = uVar5;
            auVar21._12_4_ = uVar5;
            auVar62 = NEON_sshl(auVar62,auVar21,4);
            auVar22._4_4_ = uVar5;
            auVar22._0_4_ = uVar5;
            auVar22._8_4_ = uVar5;
            auVar22._12_4_ = uVar5;
            auVar59 = NEON_sshl(auVar59,auVar22,4);
            auVar58._4_4_ = param_4;
            auVar58._0_4_ = param_4;
            auVar58._8_4_ = param_4;
            auVar58._12_4_ = param_4;
            auVar65 = NEON_sqrdmulh(auVar65,auVar58,4);
            auVar23._4_4_ = uVar5;
            auVar23._0_4_ = uVar5;
            auVar23._8_4_ = uVar5;
            auVar23._12_4_ = uVar5;
            auVar56 = NEON_sshl(auVar56,auVar23,4);
            auVar61._4_4_ = param_4;
            auVar61._0_4_ = param_4;
            auVar61._8_4_ = param_4;
            auVar61._12_4_ = param_4;
            auVar62 = NEON_sqrdmulh(auVar62,auVar61,4);
            auVar64._4_4_ = param_4;
            auVar64._0_4_ = param_4;
            auVar64._8_4_ = param_4;
            auVar64._12_4_ = param_4;
            auVar59 = NEON_sqrdmulh(auVar59,auVar64,4);
            auVar24._4_4_ = uVar3;
            auVar24._0_4_ = uVar3;
            auVar24._8_4_ = uVar3;
            auVar24._12_4_ = uVar3;
            auVar65 = NEON_srshl(auVar65,auVar24,4);
            auVar67._4_4_ = param_4;
            auVar67._0_4_ = param_4;
            auVar67._8_4_ = param_4;
            auVar67._12_4_ = param_4;
            auVar56 = NEON_sqrdmulh(auVar56,auVar67,4);
            auVar25._4_4_ = uVar3;
            auVar25._0_4_ = uVar3;
            auVar25._8_4_ = uVar3;
            auVar25._12_4_ = uVar3;
            auVar62 = NEON_srshl(auVar62,auVar25,4);
            auVar26._4_4_ = uVar3;
            auVar26._0_4_ = uVar3;
            auVar26._8_4_ = uVar3;
            auVar26._12_4_ = uVar3;
            auVar59 = NEON_srshl(auVar59,auVar26,4);
            auVar66._0_4_ = auVar65._0_4_ + param_6;
            auVar66._4_4_ = auVar65._4_4_ + param_6;
            auVar66._8_4_ = auVar65._8_4_ + param_6;
            auVar66._12_4_ = auVar65._12_4_ + param_6;
            auVar27._4_4_ = uVar3;
            auVar27._0_4_ = uVar3;
            auVar27._8_4_ = uVar3;
            auVar27._12_4_ = uVar3;
            auVar56 = NEON_srshl(auVar56,auVar27,4);
            auVar63._0_4_ = auVar62._0_4_ + param_6;
            auVar63._4_4_ = auVar62._4_4_ + param_6;
            auVar63._8_4_ = auVar62._8_4_ + param_6;
            auVar63._12_4_ = auVar62._12_4_ + param_6;
            auVar60._0_4_ = auVar59._0_4_ + param_6;
            auVar60._4_4_ = auVar59._4_4_ + param_6;
            auVar60._8_4_ = auVar59._8_4_ + param_6;
            auVar60._12_4_ = auVar59._12_4_ + param_6;
            auVar16._8_4_ = 0xffffff80;
            auVar16._0_8_ = 0xffffff80ffffff80;
            auVar16._12_4_ = 0xffffff80;
            auVar65 = NEON_smax(auVar66,auVar16,4);
            auVar57._0_4_ = auVar56._0_4_ + param_6;
            auVar57._4_4_ = auVar56._4_4_ + param_6;
            auVar57._8_4_ = auVar56._8_4_ + param_6;
            auVar57._12_4_ = auVar56._12_4_ + param_6;
            auVar17._8_4_ = 0xffffff80;
            auVar17._0_8_ = 0xffffff80ffffff80;
            auVar17._12_4_ = 0xffffff80;
            auVar62 = NEON_smax(auVar63,auVar17,4);
            auVar18._8_4_ = 0xffffff80;
            auVar18._0_8_ = 0xffffff80ffffff80;
            auVar18._12_4_ = 0xffffff80;
            auVar59 = NEON_smax(auVar60,auVar18,4);
            auVar28._8_4_ = 0x7f;
            auVar28._0_8_ = 0x7f0000007f;
            auVar28._12_4_ = 0x7f;
            auVar65 = NEON_smin(auVar65,auVar28,4);
            auVar19._8_4_ = 0xffffff80;
            auVar19._0_8_ = 0xffffff80ffffff80;
            auVar19._12_4_ = 0xffffff80;
            auVar56 = NEON_smax(auVar57,auVar19,4);
            auVar29._8_4_ = 0x7f;
            auVar29._0_8_ = 0x7f0000007f;
            auVar29._12_4_ = 0x7f;
            auVar62 = NEON_smin(auVar62,auVar29,4);
            auVar30._8_4_ = 0x7f;
            auVar30._0_8_ = 0x7f0000007f;
            auVar30._12_4_ = 0x7f;
            auVar59 = NEON_smin(auVar59,auVar30,4);
            auVar31._8_4_ = 0x7f;
            auVar31._0_8_ = 0x7f0000007f;
            auVar31._12_4_ = 0x7f;
            auVar56 = NEON_smin(auVar56,auVar31,4);
            lVar47 = uVar46 + (long)param_7[3] * (long)iVar39 * (long)param_7[4] * (long)param_7[5];
            uVar46 = uVar46 + 0x10;
            lVar37 = lVar37 + 0x10;
            puVar15 = (undefined1 *)(param_8 + lVar47);
            puVar15[8] = auVar59[0];
            puVar15[9] = auVar59[4];
            puVar15[10] = auVar59[8];
            puVar15[0xb] = auVar59[0xc];
            puVar15[0xc] = auVar56[0];
            puVar15[0xd] = auVar56[4];
            puVar15[0xe] = auVar56[8];
            puVar15[0xf] = auVar56[0xc];
            *puVar15 = auVar65[0];
            puVar15[1] = auVar65[4];
            puVar15[2] = auVar65[8];
            puVar15[3] = auVar65[0xc];
            puVar15[4] = auVar62[0];
            puVar15[5] = auVar62[4];
            puVar15[6] = auVar62[8];
            puVar15[7] = auVar62[0xc];
          } while ((long)uVar46 <= (long)(int)(param_10 - 0x10));
          uVar45 = uVar46 & 0xffffffff;
          uVar40 = (uint)uVar46;
        }
        if ((int)uVar40 < (int)param_10) {
          if ((int)uVar11 < 1) {
            do {
              iVar41 = (int)uVar45;
              uVar40 = iVar41 + 1;
              uVar45 = (ulong)uVar40;
              *(char *)(param_8 + (iVar41 + iVar39 * param_7[4] * param_7[5] * param_7[3])) =
                   (char)iVar35;
            } while (param_10 != uVar40);
          }
          else {
            lVar37 = (long)(int)uVar45;
            lVar47 = param_3 + lVar37;
            do {
              if ((int)uVar12 < 1) {
                iVar41 = 0;
              }
              else {
                lVar8 = (long)param_2[4];
                lVar9 = (long)param_2[5];
                lVar48 = lVar8 * (iVar39 * param_2[3]);
                lVar53 = lVar8 * lVar9;
                uVar46 = 0;
                iVar41 = 0;
                lVar51 = lVar47 + (lVar48 + 1) * lVar9;
                lVar34 = lVar47 + lVar53 * (iVar39 * param_2[3]);
                do {
                  if (uVar12 < 2 || lVar9 != 1) {
                    uVar45 = 0;
LAB_00351d88:
                    lVar55 = param_3 + lVar9 * (uVar45 + lVar48);
                    lVar52 = uVar38 - uVar45;
                    do {
                      pcVar1 = (char *)(lVar55 + lVar37);
                      lVar52 = lVar52 + -1;
                      lVar55 = lVar55 + lVar9;
                      iVar41 = iVar41 + *pcVar1;
                    } while (lVar52 != 0);
                  }
                  else {
                    lVar55 = 0;
                    iVar42 = 0;
                    uVar45 = uVar54;
                    do {
                      pcVar1 = (char *)(lVar34 + lVar55);
                      pcVar2 = (char *)(lVar51 + lVar55);
                      uVar45 = uVar45 - 2;
                      lVar55 = lVar55 + lVar9 * 2;
                      iVar41 = iVar41 + *pcVar1;
                      iVar42 = iVar42 + *pcVar2;
                    } while (uVar45 != 0);
                    iVar41 = iVar42 + iVar41;
                    uVar45 = uVar54;
                    if (uVar54 != uVar38) goto LAB_00351d88;
                  }
                  uVar46 = uVar46 + 1;
                  lVar51 = lVar51 + lVar53;
                  lVar34 = lVar34 + lVar53;
                  lVar48 = lVar48 + lVar8;
                } while (uVar46 != uVar11);
              }
              if (iVar41 * iVar13 == param_4) {
                lVar51 = (long)param_4 * (long)param_4;
                if (param_4 != -0x80000000) goto LAB_00351c50;
                uVar40 = 0x7fffffff;
              }
              else {
                lVar51 = (long)(iVar41 * iVar13) * (long)param_4;
LAB_00351c50:
                lVar34 = 0x40000000;
                if (lVar51 < 0) {
                  lVar34 = -0x3fffffff;
                }
                uVar46 = lVar34 + lVar51;
                uVar45 = uVar46 + 0x7fffffff;
                if (-1 < (long)uVar46) {
                  uVar45 = uVar46;
                }
                uVar40 = (uint)(uVar45 >> 0x1f);
              }
              iVar41 = ((int)uVar40 >> (uVar7 & 0x1f)) + param_6;
              if (iVar4 - ((int)uVar40 >> 0x1f) < (int)(uVar40 & uVar14)) {
                iVar41 = iVar41 + 1;
              }
              if (iVar41 < -0x7f) {
                iVar41 = -0x80;
              }
              if (0x7e < iVar41) {
                iVar41 = 0x7f;
              }
              *(char *)(param_8 +
                       lVar37 + (long)param_7[3] * (long)iVar39 * (long)param_7[4] *
                                (long)param_7[5]) = (char)iVar41;
              lVar37 = lVar37 + 1;
              lVar47 = lVar47 + 1;
            } while (lVar37 != (int)param_10);
          }
        }
        iVar39 = iVar39 + 1;
      } while (iVar39 != iVar10);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

