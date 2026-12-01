// rea decompile_all
// name: FUN_002acc18
// address: 0x2acc18
// body: available
// range: 0x2acc18-0x2ad12b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002acc18(long param_1,long param_2,int *param_3,long param_4,int *param_5,long param_6,
                 undefined8 param_7,long param_8,int *param_9,long param_10,undefined8 param_11,
                 undefined8 param_12,long param_13,long param_14)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  char cVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  int iVar25;
  int iVar26;
  uint *puVar27;
  uint *puVar28;
  uint *puVar29;
  uint *puVar30;
  ulong uVar31;
  char *pcVar32;
  ulong uVar33;
  long lVar34;
  int iVar35;
  int iVar36;
  char *pcVar37;
  long lVar38;
  char *pcVar39;
  int iVar40;
  ulong uVar41;
  long lVar42;
  int iVar43;
  uint *puVar44;
  uint *puVar45;
  uint *puVar46;
  ulong uVar47;
  ulong uVar48;
  long lVar49;
  long lVar50;
  int iVar51;
  ulong uVar52;
  char *pcVar53;
  ulong uVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  int local_f0;
  int local_ec;
  uint local_a8;
  uint local_a4;
  
  iVar40 = *param_3;
  puVar44 = *(uint **)(param_3 + 2);
  puVar45 = *(uint **)(param_9 + 2);
  puVar46 = *(uint **)(param_5 + 2);
  puVar5 = puVar44 + 1;
  if (iVar40 < 6) {
    puVar5 = (uint *)(param_3 + 3);
  }
  puVar6 = puVar45 + 2;
  puVar27 = puVar45 + 3;
  puVar28 = puVar45 + 1;
  if (*param_9 < 6) {
    puVar6 = (uint *)(param_9 + 4);
    puVar27 = (uint *)(param_9 + 5);
    puVar45 = (uint *)(param_9 + 2);
    puVar28 = (uint *)(param_9 + 3);
  }
  puVar7 = puVar46 + 2;
  puVar29 = puVar46 + 3;
  puVar30 = puVar46 + 1;
  if (*param_5 < 6) {
    puVar7 = (uint *)(param_5 + 4);
    puVar46 = (uint *)(param_5 + 2);
    puVar29 = (uint *)(param_5 + 5);
    puVar30 = (uint *)(param_5 + 3);
  }
  puVar8 = puVar44;
  if (iVar40 < 6) {
    puVar8 = (uint *)(param_3 + 2);
  }
  puVar9 = puVar44 + 2;
  puVar44 = puVar44 + 3;
  if (iVar40 < 6) {
    puVar9 = (uint *)(param_3 + 4);
    puVar44 = (uint *)(param_3 + 5);
  }
  uVar2 = *puVar45;
  if ((int)*puVar8 <= (int)*puVar45) {
    uVar2 = *puVar8;
  }
  uVar3 = *puVar29;
  if ((int)*puVar44 <= (int)*puVar29) {
    uVar3 = *puVar44;
  }
  uVar4 = *puVar27;
  if ((int)*puVar46 <= (int)*puVar27) {
    uVar4 = *puVar46;
  }
  if (0 < (int)uVar2) {
    sVar19 = *(short *)(param_1 + 4);
    uVar10 = *puVar28;
    sVar20 = *(short *)(param_1 + 10);
    sVar21 = *(short *)(param_1 + 0xe);
    uVar11 = *puVar6;
    fVar55 = *(float *)(param_1 + 0x30);
    fVar56 = *(float *)(param_1 + 0x34);
    sVar22 = *(short *)(param_1 + 0xc);
    uVar12 = *puVar9;
    sVar23 = *(short *)(param_1 + 0x10);
    uVar13 = *puVar7;
    sVar24 = *(short *)(param_1 + 2);
    uVar14 = *puVar5;
    uVar15 = *puVar30;
    uVar52 = (ulong)uVar3;
    uVar47 = 0;
    uVar33 = uVar52 & 0xfffffffe;
    do {
      if (0 < (int)uVar10) {
        local_a8 = 0;
        local_f0 = -(int)sVar19;
        do {
          if (0 < (int)uVar11) {
            local_a4 = 0;
            local_ec = -(int)sVar24;
            do {
              if (0 < (int)uVar4) {
                uVar41 = 0;
                do {
                  iVar40 = (int)uVar41;
                  if ((int)uVar15 < 1) {
                    iVar51 = 0;
                  }
                  else {
                    uVar31 = 0;
                    iVar51 = 0;
                    uVar16 = param_3[4];
                    uVar17 = param_3[5];
                    lVar34 = (long)param_5[5];
                    lVar42 = param_5[4] * lVar34;
                    lVar38 = lVar42 * (param_5[3] * iVar40);
                    iVar43 = uVar17 * (local_ec + uVar16 * (local_f0 + (int)uVar47 * param_3[3]));
                    pcVar53 = (char *)(param_6 + 1 + lVar38);
                    lVar38 = param_6 + lVar38;
                    do {
                      if ((0 < (int)uVar13) && (0 < (int)uVar3)) {
                        uVar54 = 0;
                        iVar25 = (local_a8 * (int)sVar22 - (int)sVar19) + (int)uVar31 * (int)sVar23;
                        pcVar32 = pcVar53;
                        lVar50 = lVar38;
                        iVar35 = iVar43;
                        do {
                          iVar26 = (local_a4 * (int)sVar20 - (int)sVar24) +
                                   (int)uVar54 * (int)sVar21;
                          if ((((-1 < iVar26) && (iVar25 < (int)uVar14)) && (-1 < iVar25)) &&
                             (iVar26 < (int)uVar12)) {
                            iVar26 = *(int *)(param_14 + uVar47 * 4);
                            if (uVar3 < 2) {
                              uVar48 = 0;
                            }
                            else {
                              iVar36 = 0;
                              pcVar39 = (char *)(param_4 + 1 + (long)iVar35);
                              pcVar37 = pcVar32;
                              uVar48 = uVar33;
                              do {
                                pbVar1 = (byte *)(pcVar37 + -1);
                                cVar18 = *pcVar37;
                                uVar48 = uVar48 - 2;
                                pcVar37 = pcVar37 + 2;
                                iVar51 = iVar51 + ((uint)(byte)pcVar39[-1] - iVar26) * (uint)*pbVar1
                                ;
                                iVar36 = iVar36 + (*pcVar39 - iVar26) * (int)cVar18;
                                pcVar39 = pcVar39 + 2;
                              } while (uVar48 != 0);
                              iVar51 = iVar36 + iVar51;
                              uVar48 = uVar33;
                              if (uVar33 == uVar52) goto LAB_002acfec;
                            }
                            lVar49 = uVar52 - uVar48;
                            pcVar37 = (char *)(lVar50 + uVar48);
                            pcVar39 = (char *)(param_4 + uVar48 + (long)iVar35);
                            do {
                              lVar49 = lVar49 + -1;
                              iVar51 = iVar51 + (*pcVar39 - iVar26) * (int)*pcVar37;
                              pcVar37 = pcVar37 + 1;
                              pcVar39 = pcVar39 + 1;
                            } while (lVar49 != 0);
                          }
LAB_002acfec:
                          uVar54 = uVar54 + 1;
                          pcVar32 = pcVar32 + lVar34;
                          iVar35 = iVar35 + (int)sVar21 * uVar17;
                          lVar50 = lVar50 + lVar34;
                        } while (uVar54 != uVar13);
                      }
                      uVar31 = uVar31 + 1;
                      iVar43 = iVar43 + (int)sVar23 * uVar16 * uVar17;
                      pcVar53 = pcVar53 + lVar42;
                      lVar38 = lVar38 + lVar42;
                    } while (uVar31 != uVar15);
                  }
                  fVar58 = *(float *)(param_13 + uVar41 * 4) * (float)iVar51 *
                           *(float *)(param_2 + uVar47 * 4);
                  if (param_8 != 0) {
                    fVar58 = fVar58 + *(float *)(param_8 + uVar41 * 4);
                  }
                  fVar57 = fVar55;
                  if (fVar55 <= fVar58) {
                    fVar57 = fVar58;
                  }
                  fVar58 = fVar56;
                  if (fVar57 <= fVar56) {
                    fVar58 = fVar57;
                  }
                  uVar41 = uVar41 + 1;
                  *(float *)(param_10 +
                            (long)(int)(iVar40 + (local_a4 +
                                                 (local_a8 + param_9[3] * (int)uVar47) * param_9[4])
                                                 * param_9[5]) * 4) = fVar58;
                } while (uVar41 != uVar4);
              }
              local_a4 = local_a4 + 1;
              local_ec = local_ec + sVar20;
            } while (local_a4 != uVar11);
          }
          local_a8 = local_a8 + 1;
          local_f0 = local_f0 + sVar22;
        } while (local_a8 != uVar10);
      }
      uVar47 = uVar47 + 1;
    } while (uVar47 != uVar2);
  }
  return;
}

