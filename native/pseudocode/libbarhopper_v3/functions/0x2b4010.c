// rea decompile_all
// name: FUN_002b4010
// address: 0x2b4010
// body: available
// range: 0x2b4010-0x2b4533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b4010(long param_1,long param_2,long param_3,int *param_4,long param_5,int *param_6,
                 long param_7,undefined8 param_8,long param_9,int *param_10,long param_11)

{
  char *pcVar1;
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
  uint uVar17;
  int iVar18;
  char cVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  int iVar26;
  uint *puVar27;
  int *piVar28;
  uint *puVar29;
  uint *puVar30;
  int iVar31;
  ulong uVar32;
  char *pcVar33;
  long lVar34;
  long lVar35;
  ulong uVar36;
  char *pcVar37;
  int iVar38;
  long lVar39;
  char *pcVar40;
  ulong uVar41;
  int iVar42;
  long lVar43;
  int *piVar44;
  int *piVar45;
  uint *puVar46;
  short *psVar47;
  ulong uVar48;
  long lVar49;
  long lVar50;
  ulong uVar51;
  int iVar52;
  ulong uVar53;
  int local_e0;
  int local_dc;
  int local_8c;
  int local_88;
  int local_84;
  
  iVar18 = *param_4;
  piVar44 = *(int **)(param_4 + 2);
  piVar45 = *(int **)(param_10 + 2);
  puVar46 = *(uint **)(param_6 + 2);
  piVar4 = piVar44 + 1;
  if (iVar18 < 6) {
    piVar4 = param_4 + 3;
  }
  piVar5 = piVar45 + 2;
  puVar27 = (uint *)(piVar45 + 3);
  piVar28 = piVar45 + 1;
  if (*param_10 < 6) {
    piVar5 = param_10 + 4;
    puVar27 = (uint *)(param_10 + 5);
    piVar45 = param_10 + 2;
    piVar28 = param_10 + 3;
  }
  puVar6 = puVar46 + 2;
  puVar29 = puVar46 + 3;
  puVar30 = puVar46 + 1;
  if (*param_6 < 6) {
    puVar6 = (uint *)(param_6 + 4);
    puVar46 = (uint *)(param_6 + 2);
    puVar29 = (uint *)(param_6 + 5);
    puVar30 = (uint *)(param_6 + 3);
  }
  piVar7 = piVar44;
  if (iVar18 < 6) {
    piVar7 = param_4 + 2;
  }
  puVar8 = (uint *)(piVar44 + 3);
  if (iVar18 < 6) {
    puVar8 = (uint *)(param_4 + 5);
  }
  piVar44 = piVar44 + 2;
  if (iVar18 < 6) {
    piVar44 = param_4 + 4;
  }
  iVar18 = *piVar45;
  if (*piVar7 <= *piVar45) {
    iVar18 = *piVar7;
  }
  uVar2 = *puVar29;
  if ((int)*puVar8 <= (int)*puVar29) {
    uVar2 = *puVar8;
  }
  uVar3 = *puVar27;
  if ((int)*puVar46 <= (int)*puVar27) {
    uVar3 = *puVar46;
  }
  if (0 < iVar18) {
    sVar20 = *(short *)(param_1 + 4);
    iVar9 = *piVar28;
    iVar10 = *piVar4;
    sVar21 = *(short *)(param_1 + 10);
    iVar11 = *piVar5;
    iVar12 = *(int *)(param_1 + 0x28);
    sVar22 = *(short *)(param_1 + 0xc);
    sVar23 = *(short *)(param_1 + 0x10);
    iVar13 = *(int *)(param_1 + 0x2c);
    sVar24 = *(short *)(param_1 + 2);
    sVar25 = *(short *)(param_1 + 0xe);
    iVar14 = *piVar44;
    uVar15 = *puVar30;
    uVar16 = *puVar6;
    uVar51 = (ulong)uVar2;
    uVar53 = uVar51 & 0xfffffffe;
    local_84 = 0;
    do {
      if (0 < iVar9) {
        local_8c = 0;
        local_e0 = -(int)sVar20;
        do {
          if (0 < iVar11) {
            local_88 = 0;
            local_dc = -(int)sVar24;
            do {
              if (0 < (int)uVar3) {
                uVar32 = 0;
                do {
                  iVar31 = (int)uVar32;
                  if ((int)uVar15 < 1) {
                    lVar35 = 0;
                  }
                  else {
                    uVar36 = 0;
                    lVar35 = 0;
                    lVar43 = (long)param_6[5];
                    iVar38 = param_4[4];
                    lVar34 = param_6[4] * lVar43;
                    uVar17 = param_4[5];
                    lVar39 = lVar34 * (param_6[3] * iVar31);
                    iVar42 = uVar17 * (local_dc + iVar38 * (local_e0 + local_84 * param_4[3]));
                    pcVar33 = (char *)(param_7 + 1 + lVar39);
                    lVar39 = param_7 + lVar39;
                    do {
                      if (((0 < (int)uVar16) &&
                          (iVar52 = (local_8c * sVar22 - (int)sVar20) + (int)uVar36 * (int)sVar23,
                          iVar52 < iVar10)) && (-1 < iVar52)) {
                        uVar41 = 0;
                        pcVar37 = pcVar33;
                        lVar50 = lVar39;
                        iVar52 = iVar42;
                        do {
                          iVar26 = (local_88 * sVar21 - (int)sVar24) + (int)uVar41 * (int)sVar25;
                          if (((-1 < iVar26) && (iVar26 < iVar14)) && (0 < (int)uVar2)) {
                            if (uVar2 < 2) {
                              uVar48 = 0;
                            }
                            else {
                              lVar49 = 0;
                              psVar47 = (short *)(param_5 + 2 + (long)iVar52 * 2);
                              pcVar40 = pcVar37;
                              uVar48 = uVar53;
                              do {
                                pcVar1 = pcVar40 + -1;
                                cVar19 = *pcVar40;
                                uVar48 = uVar48 - 2;
                                pcVar40 = pcVar40 + 2;
                                lVar35 = lVar35 + (long)*pcVar1 * (long)psVar47[-1];
                                lVar49 = lVar49 + (long)cVar19 * (long)*psVar47;
                                psVar47 = psVar47 + 2;
                              } while (uVar48 != 0);
                              lVar35 = lVar49 + lVar35;
                              uVar48 = uVar53;
                              if (uVar53 == uVar51) goto LAB_002b444c;
                            }
                            lVar49 = uVar51 - uVar48;
                            pcVar40 = (char *)(lVar50 + uVar48);
                            psVar47 = (short *)(param_5 + (uVar48 + (long)iVar52) * 2);
                            do {
                              lVar49 = lVar49 + -1;
                              lVar35 = lVar35 + (long)*pcVar40 * (long)*psVar47;
                              pcVar40 = pcVar40 + 1;
                              psVar47 = psVar47 + 1;
                            } while (lVar49 != 0);
                          }
LAB_002b444c:
                          uVar41 = uVar41 + 1;
                          pcVar37 = pcVar37 + lVar43;
                          iVar52 = iVar52 + (int)sVar25 * uVar17;
                          lVar50 = lVar50 + lVar43;
                        } while (uVar41 != uVar16);
                      }
                      uVar36 = uVar36 + 1;
                      pcVar33 = pcVar33 + lVar34;
                      iVar42 = iVar42 + sVar23 * iVar38 * uVar17;
                      lVar39 = lVar39 + lVar34;
                    } while (uVar36 != uVar15);
                  }
                  if (param_9 != 0) {
                    lVar35 = *(long *)(param_9 + uVar32 * 8) + lVar35;
                  }
                  iVar38 = *(int *)(param_2 + uVar32 * 4);
                  iVar52 = *(int *)(param_3 + uVar32 * 4);
                  iVar42 = iVar38 + 0x8000 >> 0x10;
                  if (0x7ffeffff < iVar38) {
                    iVar42 = 0x7fff;
                  }
                  iVar38 = (int)((1L << ((ulong)(0xe - iVar52) & 0x3f)) + lVar35 * iVar42 >>
                                ((ulong)(0xf - iVar52) & 0x3f));
                  iVar42 = iVar12;
                  if (iVar12 <= iVar38) {
                    iVar42 = iVar38;
                  }
                  uVar32 = uVar32 + 1;
                  iVar38 = iVar13;
                  if (iVar42 <= iVar13) {
                    iVar38 = iVar42;
                  }
                  *(short *)(param_11 +
                            (long)(iVar31 + (local_88 +
                                            (local_8c + param_10[3] * local_84) * param_10[4]) *
                                            param_10[5]) * 2) = (short)iVar38;
                } while (uVar32 != uVar3);
              }
              local_88 = local_88 + 1;
              local_dc = local_dc + sVar21;
            } while (local_88 != iVar11);
          }
          local_8c = local_8c + 1;
          local_e0 = local_e0 + sVar22;
        } while (local_8c != iVar9);
      }
      local_84 = local_84 + 1;
    } while (local_84 != iVar18);
  }
  return;
}

