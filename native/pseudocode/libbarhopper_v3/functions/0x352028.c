// rea decompile_all
// name: FUN_00352028
// address: 0x352028
// body: available
// range: 0x352028-0x352547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3520cc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x352540 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x352544 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00352028(char *param_1,int *param_2,long param_3,int param_4,uint param_5,int param_6,
                 int *param_7,long param_8,uint param_9,uint param_10)

{
  byte *pbVar1;
  byte *pbVar2;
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
  int *piVar28;
  uint *puVar29;
  long lVar30;
  uint uVar31;
  uint uVar32;
  ulong uVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  int *piVar38;
  undefined8 *puVar39;
  ulong uVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  undefined8 *puVar44;
  long lVar45;
  ulong uVar46;
  long lVar47;
  ulong uVar48;
  ulong uVar49;
  long lVar50;
  long lVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  undefined1 auVar55 [16];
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
  undefined8 uVar67;
  undefined8 uVar68;
  
  piVar38 = *(int **)(param_7 + 2);
  piVar28 = piVar38 + 2;
  if (*param_7 < 6) {
    piVar38 = param_7 + 2;
    piVar28 = param_7 + 4;
  }
  puVar6 = (uint *)(*(long *)(param_2 + 2) + 8);
  puVar29 = (uint *)(*(long *)(param_2 + 2) + 4);
  if (*param_2 < 6) {
    puVar6 = (uint *)(param_2 + 4);
    puVar29 = (uint *)(param_2 + 3);
  }
  if (*param_1 != '\x02') {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar10 = *piVar38;
  uVar11 = *puVar29;
  uVar12 = *puVar6;
  uVar33 = (ulong)uVar12;
  if (*(short *)(param_1 + 2) == 2) {
    if (*(short *)(param_1 + 4) == 1) goto LAB_003520dc;
  }
  else if ((*(short *)(param_1 + 2) == 1) && (*(short *)(param_1 + 4) == 2)) {
LAB_003520dc:
    if (*piVar28 != 1) {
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
      uVar32 = (uint)(-1L << ((ulong)uVar7 & 0x3f));
      uVar14 = ~uVar32;
      uVar35 = (uint)((long)param_4 * (long)param_4 + 0x40000000U >> 0x1f);
      if (param_4 != 0) {
        uVar35 = 0;
      }
      iVar4 = (int)uVar14 >> 1;
      uVar31 = ((int)uVar35 >> (uVar7 & 0x1f)) + param_6;
      if (iVar4 - ((int)uVar35 >> 0x1f) < (int)(uVar35 & (uVar32 ^ 0xffffffff))) {
        uVar31 = uVar31 + 1;
      }
      uVar31 = uVar31 & ((int)uVar31 >> 0x1f ^ 0xffffffffU);
      iVar34 = 0;
      uVar48 = uVar33 & 0xfffffffe;
      if (0xfe < (int)uVar31) {
        uVar31 = 0xff;
      }
      do {
        uVar49 = (long)(int)param_9;
        lVar51 = param_3 + (int)param_9;
        uVar40 = (ulong)param_9;
        uVar35 = param_9;
        if ((int)param_9 <= (int)(param_10 - 0x10)) {
          do {
            if ((int)uVar11 < 1) {
              auVar64 = ZEXT816(0);
              auVar61 = ZEXT816(0);
              auVar58 = ZEXT816(0);
              auVar55 = ZEXT816(0);
            }
            else {
              uVar40 = 0;
              lVar42 = (long)param_2[4] * (long)param_2[5];
              auVar55 = ZEXT816(0);
              auVar58 = ZEXT816(0);
              auVar61 = ZEXT816(0);
              puVar44 = (undefined8 *)(lVar51 + lVar42 * (iVar34 * param_2[3]));
              auVar64 = ZEXT816(0);
              do {
                puVar39 = puVar44;
                uVar46 = uVar33;
                auVar57 = auVar55;
                auVar60 = auVar58;
                auVar63 = auVar61;
                auVar66 = auVar64;
                if (0 < (int)uVar12) {
                  do {
                    uVar68 = puVar39[1];
                    uVar67 = *puVar39;
                    uVar46 = uVar46 - 1;
                    puVar39 = (undefined8 *)((long)puVar39 + (long)param_2[5]);
                    bVar53 = (byte)((ulong)uVar67 >> 0x28);
                    bVar52 = (byte)((ulong)uVar68 >> 8);
                    bVar54 = (byte)((ulong)uVar68 >> 0x28);
                    auVar64._0_4_ = auVar66._0_4_ + ((uint)uVar67 & 0xff);
                    auVar64._4_4_ = auVar66._4_4_ + (uint)(byte)((ulong)uVar67 >> 8);
                    auVar64._8_4_ = auVar66._8_4_ + (uint)(byte)((ulong)uVar67 >> 0x10);
                    auVar64._12_4_ = auVar66._12_4_ + (uint)(byte)((ulong)uVar67 >> 0x18);
                    auVar61._0_4_ =
                         auVar63._0_4_ +
                         (CONCAT12(bVar53,(ushort)(byte)((ulong)uVar67 >> 0x20)) & 0xffff);
                    auVar61._4_4_ = auVar63._4_4_ + (uint)bVar53;
                    auVar61._8_4_ = auVar63._8_4_ + (uint)(byte)((ulong)uVar67 >> 0x30);
                    auVar61._12_4_ = auVar63._12_4_ + (uint)(byte)((ulong)uVar67 >> 0x38);
                    auVar58._0_4_ =
                         auVar60._0_4_ + ((CONCAT12(bVar52,(short)uVar68) & 0xff00ff) & 0xffff);
                    auVar58._4_4_ = auVar60._4_4_ + (uint)bVar52;
                    auVar58._8_4_ = auVar60._8_4_ + (uint)(byte)((ulong)uVar68 >> 0x10);
                    auVar58._12_4_ = auVar60._12_4_ + (uint)(byte)((ulong)uVar68 >> 0x18);
                    auVar55._0_4_ =
                         auVar57._0_4_ +
                         (CONCAT12(bVar54,(ushort)(byte)((ulong)uVar68 >> 0x20)) & 0xffff);
                    auVar55._4_4_ = auVar57._4_4_ + (uint)bVar54;
                    auVar55._8_4_ = auVar57._8_4_ + (uint)(byte)((ulong)uVar68 >> 0x30);
                    auVar55._12_4_ = auVar57._12_4_ + (uint)(byte)((ulong)uVar68 >> 0x38);
                    auVar57 = auVar55;
                    auVar60 = auVar58;
                    auVar63 = auVar61;
                    auVar66 = auVar64;
                  } while (uVar46 != 0);
                }
                uVar40 = uVar40 + 1;
                puVar44 = (undefined8 *)((long)puVar44 + lVar42);
              } while (uVar40 != uVar11);
            }
            auVar16._4_4_ = uVar5;
            auVar16._0_4_ = uVar5;
            auVar16._8_4_ = uVar5;
            auVar16._12_4_ = uVar5;
            auVar64 = NEON_sshl(auVar64,auVar16,4);
            auVar17._4_4_ = uVar5;
            auVar17._0_4_ = uVar5;
            auVar17._8_4_ = uVar5;
            auVar17._12_4_ = uVar5;
            auVar61 = NEON_sshl(auVar61,auVar17,4);
            auVar18._4_4_ = uVar5;
            auVar18._0_4_ = uVar5;
            auVar18._8_4_ = uVar5;
            auVar18._12_4_ = uVar5;
            auVar58 = NEON_sshl(auVar58,auVar18,4);
            auVar57._4_4_ = param_4;
            auVar57._0_4_ = param_4;
            auVar57._8_4_ = param_4;
            auVar57._12_4_ = param_4;
            auVar64 = NEON_sqrdmulh(auVar64,auVar57,4);
            auVar19._4_4_ = uVar5;
            auVar19._0_4_ = uVar5;
            auVar19._8_4_ = uVar5;
            auVar19._12_4_ = uVar5;
            auVar55 = NEON_sshl(auVar55,auVar19,4);
            auVar60._4_4_ = param_4;
            auVar60._0_4_ = param_4;
            auVar60._8_4_ = param_4;
            auVar60._12_4_ = param_4;
            auVar61 = NEON_sqrdmulh(auVar61,auVar60,4);
            auVar63._4_4_ = param_4;
            auVar63._0_4_ = param_4;
            auVar63._8_4_ = param_4;
            auVar63._12_4_ = param_4;
            auVar58 = NEON_sqrdmulh(auVar58,auVar63,4);
            auVar20._4_4_ = uVar3;
            auVar20._0_4_ = uVar3;
            auVar20._8_4_ = uVar3;
            auVar20._12_4_ = uVar3;
            auVar64 = NEON_srshl(auVar64,auVar20,4);
            auVar66._4_4_ = param_4;
            auVar66._0_4_ = param_4;
            auVar66._8_4_ = param_4;
            auVar66._12_4_ = param_4;
            auVar55 = NEON_sqrdmulh(auVar55,auVar66,4);
            auVar21._4_4_ = uVar3;
            auVar21._0_4_ = uVar3;
            auVar21._8_4_ = uVar3;
            auVar21._12_4_ = uVar3;
            auVar61 = NEON_srshl(auVar61,auVar21,4);
            auVar22._4_4_ = uVar3;
            auVar22._0_4_ = uVar3;
            auVar22._8_4_ = uVar3;
            auVar22._12_4_ = uVar3;
            auVar58 = NEON_srshl(auVar58,auVar22,4);
            auVar65._0_4_ = auVar64._0_4_ + param_6;
            auVar65._4_4_ = auVar64._4_4_ + param_6;
            auVar65._8_4_ = auVar64._8_4_ + param_6;
            auVar65._12_4_ = auVar64._12_4_ + param_6;
            auVar23._4_4_ = uVar3;
            auVar23._0_4_ = uVar3;
            auVar23._8_4_ = uVar3;
            auVar23._12_4_ = uVar3;
            auVar55 = NEON_srshl(auVar55,auVar23,4);
            auVar62._0_4_ = auVar61._0_4_ + param_6;
            auVar62._4_4_ = auVar61._4_4_ + param_6;
            auVar62._8_4_ = auVar61._8_4_ + param_6;
            auVar62._12_4_ = auVar61._12_4_ + param_6;
            auVar59._0_4_ = auVar58._0_4_ + param_6;
            auVar59._4_4_ = auVar58._4_4_ + param_6;
            auVar59._8_4_ = auVar58._8_4_ + param_6;
            auVar59._12_4_ = auVar58._12_4_ + param_6;
            auVar64 = NEON_smax(auVar65,ZEXT816(0),4);
            auVar56._0_4_ = auVar55._0_4_ + param_6;
            auVar56._4_4_ = auVar55._4_4_ + param_6;
            auVar56._8_4_ = auVar55._8_4_ + param_6;
            auVar56._12_4_ = auVar55._12_4_ + param_6;
            auVar61 = NEON_smax(auVar62,ZEXT816(0),4);
            auVar58 = NEON_smax(auVar59,ZEXT816(0),4);
            auVar24._8_8_ = 0xff000000ff;
            auVar24._0_8_ = 0xff000000ff;
            auVar64 = NEON_smin(auVar64,auVar24,4);
            auVar55 = NEON_smax(auVar56,ZEXT816(0),4);
            auVar25._8_8_ = 0xff000000ff;
            auVar25._0_8_ = 0xff000000ff;
            auVar61 = NEON_smin(auVar61,auVar25,4);
            auVar26._8_8_ = 0xff000000ff;
            auVar26._0_8_ = 0xff000000ff;
            auVar58 = NEON_smin(auVar58,auVar26,4);
            auVar27._8_8_ = 0xff000000ff;
            auVar27._0_8_ = 0xff000000ff;
            auVar55 = NEON_smin(auVar55,auVar27,4);
            lVar42 = uVar49 + (long)param_7[3] * (long)iVar34 * (long)param_7[4] * (long)param_7[5];
            uVar49 = uVar49 + 0x10;
            lVar51 = lVar51 + 0x10;
            puVar15 = (undefined1 *)(param_8 + lVar42);
            puVar15[8] = auVar58[0];
            puVar15[9] = auVar58[4];
            puVar15[10] = auVar58[8];
            puVar15[0xb] = auVar58[0xc];
            puVar15[0xc] = auVar55[0];
            puVar15[0xd] = auVar55[4];
            puVar15[0xe] = auVar55[8];
            puVar15[0xf] = auVar55[0xc];
            *puVar15 = auVar64[0];
            puVar15[1] = auVar64[4];
            puVar15[2] = auVar64[8];
            puVar15[3] = auVar64[0xc];
            puVar15[4] = auVar61[0];
            puVar15[5] = auVar61[4];
            puVar15[6] = auVar61[8];
            puVar15[7] = auVar61[0xc];
          } while ((long)uVar49 <= (long)(int)(param_10 - 0x10));
          uVar40 = uVar49 & 0xffffffff;
          uVar35 = (uint)uVar49;
        }
        if ((int)uVar35 < (int)param_10) {
          if ((int)uVar11 < 1) {
            do {
              iVar36 = (int)uVar40;
              uVar35 = iVar36 + 1;
              uVar40 = (ulong)uVar35;
              *(char *)(param_8 + (iVar36 + iVar34 * param_7[4] * param_7[5] * param_7[3])) =
                   (char)uVar31;
            } while (param_10 != uVar35);
          }
          else {
            lVar51 = (long)(int)uVar40;
            lVar42 = param_3 + lVar51;
            do {
              if ((int)uVar12 < 1) {
                iVar36 = 0;
              }
              else {
                lVar8 = (long)param_2[4];
                lVar9 = (long)param_2[5];
                lVar41 = lVar8 * (iVar34 * param_2[3]);
                lVar45 = lVar8 * lVar9;
                uVar49 = 0;
                iVar36 = 0;
                lVar43 = lVar42 + (lVar41 + 1) * lVar9;
                lVar47 = lVar42 + lVar45 * (iVar34 * param_2[3]);
                do {
                  if (uVar12 < 2 || lVar9 != 1) {
                    uVar40 = 0;
LAB_003524d0:
                    lVar50 = param_3 + lVar9 * (uVar40 + lVar41);
                    lVar30 = uVar33 - uVar40;
                    do {
                      pbVar1 = (byte *)(lVar50 + lVar51);
                      lVar30 = lVar30 + -1;
                      lVar50 = lVar50 + lVar9;
                      iVar36 = iVar36 + (uint)*pbVar1;
                    } while (lVar30 != 0);
                  }
                  else {
                    lVar50 = 0;
                    iVar37 = 0;
                    uVar40 = uVar48;
                    do {
                      pbVar1 = (byte *)(lVar47 + lVar50);
                      pbVar2 = (byte *)(lVar43 + lVar50);
                      uVar40 = uVar40 - 2;
                      lVar50 = lVar50 + lVar9 * 2;
                      iVar36 = iVar36 + (uint)*pbVar1;
                      iVar37 = iVar37 + (uint)*pbVar2;
                    } while (uVar40 != 0);
                    iVar36 = iVar37 + iVar36;
                    uVar40 = uVar48;
                    if (uVar48 != uVar33) goto LAB_003524d0;
                  }
                  uVar49 = uVar49 + 1;
                  lVar43 = lVar43 + lVar45;
                  lVar47 = lVar47 + lVar45;
                  lVar41 = lVar41 + lVar8;
                } while (uVar49 != uVar11);
              }
              if (iVar36 * iVar13 == param_4) {
                lVar43 = (long)param_4 * (long)param_4;
                if (param_4 != -0x80000000) goto LAB_003523a0;
                uVar35 = 0x7fffffff;
              }
              else {
                lVar43 = (long)(iVar36 * iVar13) * (long)param_4;
LAB_003523a0:
                lVar47 = 0x40000000;
                if (lVar43 < 0) {
                  lVar47 = -0x3fffffff;
                }
                uVar49 = lVar47 + lVar43;
                uVar40 = uVar49 + 0x7fffffff;
                if (-1 < (long)uVar49) {
                  uVar40 = uVar49;
                }
                uVar35 = (uint)(uVar40 >> 0x1f);
              }
              uVar32 = ((int)uVar35 >> (uVar7 & 0x1f)) + param_6;
              if (iVar4 - ((int)uVar35 >> 0x1f) < (int)(uVar35 & uVar14)) {
                uVar32 = uVar32 + 1;
              }
              uVar32 = uVar32 & ((int)uVar32 >> 0x1f ^ 0xffffffffU);
              if (0xfe < (int)uVar32) {
                uVar32 = 0xff;
              }
              *(char *)(param_8 +
                       lVar51 + (long)param_7[3] * (long)iVar34 * (long)param_7[4] *
                                (long)param_7[5]) = (char)uVar32;
              lVar51 = lVar51 + 1;
              lVar42 = lVar42 + 1;
            } while (lVar51 != (int)param_10);
          }
        }
        iVar34 = iVar34 + 1;
      } while (iVar34 != iVar10);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

