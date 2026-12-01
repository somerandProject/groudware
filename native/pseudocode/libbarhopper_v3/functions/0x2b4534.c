// rea decompile_all
// name: FUN_002b4534
// address: 0x2b4534
// body: available
// range: 0x2b4534-0x2b4aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b4534(long param_1,long param_2,long param_3,int *param_4,long param_5,int *param_6,
                 long param_7,undefined8 param_8,long param_9,int *param_10,long param_11)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  char cVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  uint *puVar27;
  int *piVar28;
  uint *puVar29;
  uint *puVar30;
  char *pcVar31;
  int iVar32;
  ulong uVar33;
  long lVar34;
  int iVar35;
  char *pcVar36;
  ulong uVar37;
  int iVar38;
  char *pcVar39;
  uint uVar40;
  long lVar41;
  ulong uVar42;
  long lVar43;
  int iVar44;
  int *piVar45;
  int *piVar46;
  uint *puVar47;
  short *psVar48;
  ulong uVar49;
  long lVar50;
  long lVar51;
  ulong uVar52;
  int iVar53;
  ulong uVar54;
  int local_e0;
  int local_dc;
  int local_8c;
  int local_88;
  int local_84;
  
  iVar18 = *param_4;
  piVar45 = *(int **)(param_4 + 2);
  piVar46 = *(int **)(param_10 + 2);
  puVar47 = *(uint **)(param_6 + 2);
  piVar4 = piVar45 + 1;
  if (iVar18 < 6) {
    piVar4 = param_4 + 3;
  }
  piVar5 = piVar46 + 2;
  puVar27 = (uint *)(piVar46 + 3);
  piVar28 = piVar46 + 1;
  if (*param_10 < 6) {
    piVar5 = param_10 + 4;
    puVar27 = (uint *)(param_10 + 5);
    piVar46 = param_10 + 2;
    piVar28 = param_10 + 3;
  }
  puVar6 = puVar47 + 2;
  puVar29 = puVar47 + 3;
  puVar30 = puVar47 + 1;
  if (*param_6 < 6) {
    puVar6 = (uint *)(param_6 + 4);
    puVar47 = (uint *)(param_6 + 2);
    puVar29 = (uint *)(param_6 + 5);
    puVar30 = (uint *)(param_6 + 3);
  }
  piVar7 = piVar45;
  if (iVar18 < 6) {
    piVar7 = param_4 + 2;
  }
  puVar8 = (uint *)(piVar45 + 3);
  if (iVar18 < 6) {
    puVar8 = (uint *)(param_4 + 5);
  }
  piVar45 = piVar45 + 2;
  if (iVar18 < 6) {
    piVar45 = param_4 + 4;
  }
  iVar18 = *piVar46;
  if (*piVar7 <= *piVar46) {
    iVar18 = *piVar7;
  }
  uVar2 = *puVar29;
  if ((int)*puVar8 <= (int)*puVar29) {
    uVar2 = *puVar8;
  }
  uVar3 = *puVar27;
  if ((int)*puVar47 <= (int)*puVar27) {
    uVar3 = *puVar47;
  }
  if (0 < iVar18) {
    sVar21 = *(short *)(param_1 + 4);
    iVar9 = *piVar28;
    iVar10 = *piVar4;
    sVar22 = *(short *)(param_1 + 10);
    iVar11 = *piVar5;
    iVar12 = *(int *)(param_1 + 0x28);
    sVar23 = *(short *)(param_1 + 0xc);
    sVar24 = *(short *)(param_1 + 0x10);
    iVar13 = *(int *)(param_1 + 0x2c);
    sVar25 = *(short *)(param_1 + 2);
    sVar26 = *(short *)(param_1 + 0xe);
    iVar14 = *piVar45;
    uVar15 = *puVar30;
    uVar16 = *puVar6;
    uVar52 = (ulong)uVar2;
    uVar54 = uVar52 & 0xfffffffe;
    local_84 = 0;
    do {
      if (0 < iVar9) {
        local_8c = 0;
        local_e0 = -(int)sVar21;
        do {
          if (0 < iVar11) {
            local_88 = 0;
            local_dc = -(int)sVar25;
            do {
              if (0 < (int)uVar3) {
                uVar33 = 0;
                do {
                  iVar32 = (int)uVar33;
                  if ((int)uVar15 < 1) {
                    iVar35 = 0;
                  }
                  else {
                    uVar37 = 0;
                    iVar35 = 0;
                    lVar43 = (long)param_6[5];
                    lVar34 = param_6[4] * lVar43;
                    iVar17 = param_4[4];
                    lVar41 = lVar34 * (param_6[3] * iVar32);
                    uVar40 = param_4[5];
                    iVar44 = uVar40 * (local_dc + iVar17 * (local_e0 + local_84 * param_4[3]));
                    pcVar31 = (char *)(param_7 + 1 + lVar41);
                    lVar41 = param_7 + lVar41;
                    do {
                      if (((0 < (int)uVar16) &&
                          (iVar53 = (local_8c * sVar23 - (int)sVar21) + (int)uVar37 * (int)sVar24,
                          iVar53 < iVar10)) && (-1 < iVar53)) {
                        uVar42 = 0;
                        pcVar36 = pcVar31;
                        lVar51 = lVar41;
                        iVar53 = iVar44;
                        do {
                          iVar38 = (local_88 * sVar22 - (int)sVar25) + (int)uVar42 * (int)sVar26;
                          if (((-1 < iVar38) && (iVar38 < iVar14)) && (0 < (int)uVar2)) {
                            if (uVar2 < 2) {
                              uVar49 = 0;
                            }
                            else {
                              iVar38 = 0;
                              psVar48 = (short *)(param_5 + 2 + (long)iVar53 * 2);
                              pcVar39 = pcVar36;
                              uVar49 = uVar54;
                              do {
                                pbVar1 = (byte *)(pcVar39 + -1);
                                cVar20 = *pcVar39;
                                uVar49 = uVar49 - 2;
                                pcVar39 = pcVar39 + 2;
                                iVar35 = iVar35 + (uint)*pbVar1 * (int)psVar48[-1];
                                iVar38 = iVar38 + (int)cVar20 * (int)*psVar48;
                                psVar48 = psVar48 + 2;
                              } while (uVar49 != 0);
                              iVar35 = iVar38 + iVar35;
                              uVar49 = uVar54;
                              if (uVar54 == uVar52) goto LAB_002b4968;
                            }
                            lVar50 = uVar52 - uVar49;
                            pcVar39 = (char *)(lVar51 + uVar49);
                            psVar48 = (short *)(param_5 + (uVar49 + (long)iVar53) * 2);
                            do {
                              lVar50 = lVar50 + -1;
                              iVar35 = iVar35 + (int)*pcVar39 * (int)*psVar48;
                              pcVar39 = pcVar39 + 1;
                              psVar48 = psVar48 + 1;
                            } while (lVar50 != 0);
                          }
LAB_002b4968:
                          uVar42 = uVar42 + 1;
                          pcVar36 = pcVar36 + lVar43;
                          iVar53 = iVar53 + (int)sVar26 * uVar40;
                          lVar51 = lVar51 + lVar43;
                        } while (uVar42 != uVar16);
                      }
                      uVar37 = uVar37 + 1;
                      pcVar31 = pcVar31 + lVar34;
                      iVar44 = iVar44 + sVar24 * iVar17 * uVar40;
                      lVar41 = lVar41 + lVar34;
                    } while (uVar37 != uVar15);
                  }
                  if (param_9 != 0) {
                    iVar35 = *(int *)(param_9 + uVar33 * 4) + iVar35;
                  }
                  uVar19 = *(uint *)(param_3 + uVar33 * 4);
                  iVar17 = *(int *)(param_2 + uVar33 * 4);
                  iVar44 = 1 << (ulong)(uVar19 & 0x1f);
                  uVar40 = 0;
                  if ((int)uVar19 < 1) {
                    uVar40 = -uVar19;
                  }
                  if ((int)uVar19 < 1) {
                    iVar44 = 1;
                  }
                  if (iVar44 * iVar35 == iVar17) {
                    lVar41 = (long)iVar17;
                    if (iVar17 != -0x80000000) goto LAB_002b47e4;
                    uVar42 = 0x7fffffff;
                  }
                  else {
                    lVar41 = (long)(iVar44 * iVar35);
LAB_002b47e4:
                    lVar41 = lVar41 * iVar17;
                    lVar34 = 0x40000000;
                    if (lVar41 < 0) {
                      lVar34 = -0x3fffffff;
                    }
                    uVar37 = lVar34 + lVar41;
                    uVar42 = uVar37 + 0x7fffffff;
                    if (-1 < (long)uVar37) {
                      uVar42 = uVar37;
                    }
                    uVar42 = uVar42 >> 0x1f;
                  }
                  iVar35 = (int)(uint)uVar42 >> (uVar40 & 0x1f);
                  uVar40 = (uint)(-1L << ((ulong)uVar40 & 0x3f));
                  if ((int)(((uint)(uVar42 >> 0x1f) & 1) + ((int)~uVar40 >> 1)) <
                      (int)((uint)uVar42 & (uVar40 ^ 0xffffffff))) {
                    iVar35 = iVar35 + 1;
                  }
                  iVar44 = iVar12;
                  if (iVar12 <= iVar35) {
                    iVar44 = iVar35;
                  }
                  uVar33 = uVar33 + 1;
                  iVar35 = iVar13;
                  if (iVar44 <= iVar13) {
                    iVar35 = iVar44;
                  }
                  *(short *)(param_11 +
                            (long)(iVar32 + (local_88 +
                                            (local_8c + param_10[3] * local_84) * param_10[4]) *
                                            param_10[5]) * 2) = (short)iVar35;
                } while (uVar33 != uVar3);
              }
              local_88 = local_88 + 1;
              local_dc = local_dc + sVar22;
            } while (local_88 != iVar11);
          }
          local_8c = local_8c + 1;
          local_e0 = local_e0 + sVar23;
        } while (local_8c != iVar9);
      }
      local_84 = local_84 + 1;
    } while (local_84 != iVar18);
  }
  return;
}

