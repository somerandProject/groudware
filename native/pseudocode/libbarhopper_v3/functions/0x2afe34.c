// rea decompile_all
// name: FUN_002afe34
// address: 0x2afe34
// body: available
// range: 0x2afe34-0x2b03f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002afe34(long param_1,int *param_2,long param_3,int *param_4,long param_5,
                 undefined8 param_6,long param_7,int *param_8,long param_9)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  int iVar29;
  int iVar30;
  uint *puVar31;
  int *piVar32;
  uint *puVar33;
  uint *puVar34;
  long lVar35;
  byte *pbVar36;
  long lVar37;
  byte *pbVar38;
  ulong uVar39;
  long lVar40;
  ulong uVar41;
  int iVar42;
  uint uVar43;
  long lVar44;
  int iVar45;
  int iVar46;
  long lVar47;
  int iVar48;
  int *piVar49;
  ulong uVar50;
  int *piVar51;
  uint *puVar52;
  ulong uVar53;
  ulong uVar54;
  ulong uVar55;
  int iVar56;
  byte *pbVar57;
  byte *pbVar58;
  int local_100;
  int local_fc;
  int local_94;
  int local_90;
  int local_8c;
  
  iVar22 = *param_2;
  piVar49 = *(int **)(param_2 + 2);
  piVar51 = *(int **)(param_8 + 2);
  puVar52 = *(uint **)(param_4 + 2);
  piVar3 = piVar49 + 1;
  if (iVar22 < 6) {
    piVar3 = param_2 + 3;
  }
  piVar4 = piVar51 + 2;
  puVar31 = (uint *)(piVar51 + 3);
  piVar32 = piVar51 + 1;
  if (*param_8 < 6) {
    piVar4 = param_8 + 4;
    puVar31 = (uint *)(param_8 + 5);
    piVar51 = param_8 + 2;
    piVar32 = param_8 + 3;
  }
  puVar5 = puVar52 + 2;
  puVar33 = puVar52 + 3;
  puVar34 = puVar52 + 1;
  if (*param_4 < 6) {
    puVar5 = (uint *)(param_4 + 4);
    puVar52 = (uint *)(param_4 + 2);
    puVar33 = (uint *)(param_4 + 5);
    puVar34 = (uint *)(param_4 + 3);
  }
  piVar6 = piVar49;
  if (iVar22 < 6) {
    piVar6 = param_2 + 2;
  }
  puVar7 = (uint *)(piVar49 + 3);
  if (iVar22 < 6) {
    puVar7 = (uint *)(param_2 + 5);
  }
  piVar49 = piVar49 + 2;
  if (iVar22 < 6) {
    piVar49 = param_2 + 4;
  }
  iVar22 = *piVar51;
  if (*piVar6 <= *piVar51) {
    iVar22 = *piVar6;
  }
  uVar1 = *puVar33;
  if ((int)*puVar7 <= (int)*puVar33) {
    uVar1 = *puVar7;
  }
  uVar2 = *puVar31;
  if ((int)*puVar52 <= (int)*puVar31) {
    uVar2 = *puVar52;
  }
  if (0 < iVar22) {
    iVar13 = *piVar32;
    iVar14 = *piVar3;
    sVar23 = *(short *)(param_1 + 2);
    sVar24 = *(short *)(param_1 + 10);
    iVar15 = *piVar4;
    sVar25 = *(short *)(param_1 + 4);
    sVar26 = *(short *)(param_1 + 0xc);
    sVar27 = *(short *)(param_1 + 0x10);
    sVar28 = *(short *)(param_1 + 0xe);
    iVar9 = *(int *)(param_1 + 0x14);
    iVar11 = *(int *)(param_1 + 0x18);
    iVar16 = *(int *)(param_1 + 0x1c);
    uVar17 = *puVar5;
    uVar55 = (ulong)uVar1;
    iVar29 = *(int *)(param_1 + 0x20);
    uVar54 = uVar55 & 0xfffffffe;
    local_8c = 0;
    uVar10 = *(uint *)(param_1 + 0x24);
    iVar12 = *(int *)(param_1 + 0x28);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar30 = 1 << (ulong)(uVar10 & 0x1f);
    if ((int)uVar10 < 1) {
      iVar30 = 1;
    }
    iVar19 = *piVar49;
    uVar20 = *puVar34;
    uVar8 = 0;
    if ((int)uVar10 < 1) {
      uVar8 = -uVar10;
    }
    uVar10 = ~(uint)(-1L << ((ulong)uVar8 & 0x3f));
    do {
      if (0 < iVar13) {
        local_94 = 0;
        local_100 = -(int)sVar25;
        do {
          if (0 < iVar15) {
            local_90 = 0;
            local_fc = -(int)sVar23;
            do {
              if (0 < (int)uVar2) {
                uVar50 = 0;
                do {
                  iVar48 = (int)uVar50;
                  if ((int)uVar20 < 1) {
                    iVar42 = 0;
                  }
                  else {
                    uVar53 = 0;
                    iVar42 = 0;
                    lVar37 = (long)param_4[5];
                    lVar44 = param_4[4] * lVar37;
                    iVar21 = param_2[4];
                    lVar47 = lVar44 * (param_4[3] * iVar48);
                    uVar43 = param_2[5];
                    iVar45 = uVar43 * (local_fc + iVar21 * (local_100 + local_8c * param_2[3]));
                    pbVar58 = (byte *)(param_5 + 1 + lVar47);
                    lVar47 = param_5 + lVar47;
                    do {
                      if (((0 < (int)uVar17) &&
                          (iVar46 = (local_94 * sVar26 - (int)sVar25) + (int)uVar53 * (int)sVar27,
                          iVar46 < iVar14)) && (-1 < iVar46)) {
                        uVar41 = 0;
                        lVar35 = lVar47;
                        pbVar57 = pbVar58;
                        iVar46 = iVar45;
                        do {
                          iVar56 = (local_90 * sVar24 - (int)sVar23) + (int)uVar41 * (int)sVar28;
                          if (((-1 < iVar56) && (iVar56 < iVar19)) && (0 < (int)uVar1)) {
                            if (uVar1 < 2) {
                              uVar39 = 0;
                            }
                            else {
                              iVar56 = 0;
                              pbVar36 = pbVar57;
                              pbVar38 = (byte *)(param_3 + 1 + (long)iVar46);
                              uVar39 = uVar54;
                              do {
                                uVar39 = uVar39 - 2;
                                iVar42 = iVar42 + (iVar11 + (uint)pbVar36[-1]) *
                                                  (iVar9 + (uint)pbVar38[-1]);
                                iVar56 = iVar56 + (iVar11 + (uint)*pbVar36) *
                                                  (iVar9 + (uint)*pbVar38);
                                pbVar36 = pbVar36 + 2;
                                pbVar38 = pbVar38 + 2;
                              } while (uVar39 != 0);
                              iVar42 = iVar56 + iVar42;
                              uVar39 = uVar54;
                              if (uVar54 == uVar55) goto LAB_002b02ac;
                            }
                            lVar40 = uVar55 - uVar39;
                            pbVar36 = (byte *)(lVar35 + uVar39);
                            pbVar38 = (byte *)(param_3 + uVar39 + (long)iVar46);
                            do {
                              lVar40 = lVar40 + -1;
                              iVar42 = iVar42 + (iVar11 + (uint)*pbVar36) * (iVar9 + (uint)*pbVar38)
                              ;
                              pbVar36 = pbVar36 + 1;
                              pbVar38 = pbVar38 + 1;
                            } while (lVar40 != 0);
                          }
LAB_002b02ac:
                          uVar41 = uVar41 + 1;
                          pbVar57 = pbVar57 + lVar37;
                          iVar46 = iVar46 + (int)sVar28 * uVar43;
                          lVar35 = lVar35 + lVar37;
                        } while (uVar41 != uVar17);
                      }
                      uVar53 = uVar53 + 1;
                      pbVar58 = pbVar58 + lVar44;
                      lVar47 = lVar47 + lVar44;
                      iVar45 = iVar45 + sVar27 * iVar21 * uVar43;
                    } while (uVar53 != uVar20);
                  }
                  if (param_7 == 0) {
                    iVar42 = iVar42 * iVar30;
                    if (iVar42 != iVar29) goto LAB_002b0110;
LAB_002b03bc:
                    lVar47 = (long)iVar29;
                    if (iVar29 != -0x80000000) goto LAB_002b0114;
                    uVar43 = 0x7fffffff;
                  }
                  else {
                    iVar42 = (*(int *)(param_7 + uVar50 * 4) + iVar42) * iVar30;
                    if (iVar42 == iVar29) goto LAB_002b03bc;
LAB_002b0110:
                    lVar47 = (long)iVar42;
LAB_002b0114:
                    lVar47 = lVar47 * iVar29;
                    lVar37 = 0x40000000;
                    if (lVar47 < 0) {
                      lVar37 = -0x3fffffff;
                    }
                    uVar53 = lVar37 + lVar47;
                    uVar41 = uVar53 + 0x7fffffff;
                    if (-1 < (long)uVar53) {
                      uVar41 = uVar53;
                    }
                    uVar43 = (uint)(uVar41 >> 0x1f);
                  }
                  iVar42 = ((int)uVar43 >> (uVar8 & 0x1f)) + iVar16;
                  if (((int)uVar10 >> 1) - ((int)uVar43 >> 0x1f) < (int)(uVar43 & uVar10)) {
                    iVar42 = iVar42 + 1;
                  }
                  iVar45 = iVar12;
                  if (iVar12 <= iVar42) {
                    iVar45 = iVar42;
                  }
                  uVar50 = uVar50 + 1;
                  iVar42 = iVar18;
                  if (iVar45 <= iVar18) {
                    iVar42 = iVar45;
                  }
                  *(char *)(param_9 +
                           (iVar48 + (local_90 + (local_94 + param_8[3] * local_8c) * param_8[4]) *
                                     param_8[5])) = (char)iVar42;
                } while (uVar50 != uVar2);
              }
              local_90 = local_90 + 1;
              local_fc = local_fc + sVar24;
            } while (local_90 != iVar15);
          }
          local_94 = local_94 + 1;
          local_100 = local_100 + sVar26;
        } while (local_94 != iVar13);
      }
      local_8c = local_8c + 1;
    } while (local_8c != iVar22);
  }
  return;
}

