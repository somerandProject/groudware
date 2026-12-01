// rea decompile_all
// name: FUN_002b2c60
// address: 0x2b2c60
// body: available
// range: 0x2b2c60-0x2b31ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b2c60(long param_1,long param_2,long param_3,int *param_4,long param_5,int *param_6,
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
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  char cVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  uint *puVar29;
  int *piVar30;
  uint *puVar31;
  uint *puVar32;
  char *pcVar33;
  char *pcVar34;
  long lVar35;
  ulong uVar36;
  int iVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  long lVar41;
  ulong uVar42;
  int iVar43;
  long lVar44;
  uint uVar45;
  long lVar46;
  int iVar47;
  int *piVar48;
  int *piVar49;
  uint *puVar50;
  char *pcVar51;
  long lVar52;
  ulong uVar53;
  int iVar54;
  int iVar55;
  char *pcVar56;
  int local_e8;
  int local_e4;
  int local_8c;
  int local_88;
  int local_84;
  
  iVar21 = *param_4;
  piVar48 = *(int **)(param_4 + 2);
  piVar49 = *(int **)(param_10 + 2);
  puVar50 = *(uint **)(param_6 + 2);
  piVar4 = piVar48 + 1;
  if (iVar21 < 6) {
    piVar4 = param_4 + 3;
  }
  piVar5 = piVar49 + 2;
  puVar29 = (uint *)(piVar49 + 3);
  piVar30 = piVar49 + 1;
  if (*param_10 < 6) {
    piVar5 = param_10 + 4;
    puVar29 = (uint *)(param_10 + 5);
    piVar49 = param_10 + 2;
    piVar30 = param_10 + 3;
  }
  puVar6 = puVar50 + 2;
  puVar31 = puVar50 + 3;
  puVar32 = puVar50 + 1;
  if (*param_6 < 6) {
    puVar6 = (uint *)(param_6 + 4);
    puVar50 = (uint *)(param_6 + 2);
    puVar31 = (uint *)(param_6 + 5);
    puVar32 = (uint *)(param_6 + 3);
  }
  piVar7 = piVar48;
  if (iVar21 < 6) {
    piVar7 = param_4 + 2;
  }
  puVar8 = (uint *)(piVar48 + 3);
  if (iVar21 < 6) {
    puVar8 = (uint *)(param_4 + 5);
  }
  piVar48 = piVar48 + 2;
  if (iVar21 < 6) {
    piVar48 = param_4 + 4;
  }
  iVar21 = *piVar49;
  if (*piVar7 <= *piVar49) {
    iVar21 = *piVar7;
  }
  uVar2 = *puVar31;
  if ((int)*puVar8 <= (int)*puVar31) {
    uVar2 = *puVar8;
  }
  uVar3 = *puVar29;
  if ((int)*puVar50 <= (int)*puVar29) {
    uVar3 = *puVar50;
  }
  if (0 < iVar21) {
    sVar23 = *(short *)(param_1 + 4);
    iVar9 = *piVar30;
    iVar10 = *piVar4;
    sVar24 = *(short *)(param_1 + 10);
    iVar11 = *(int *)(param_1 + 0x1c);
    iVar12 = *piVar5;
    sVar25 = *(short *)(param_1 + 0xc);
    iVar13 = *(int *)(param_1 + 0x28);
    sVar26 = *(short *)(param_1 + 0x10);
    iVar14 = *(int *)(param_1 + 0x2c);
    sVar27 = *(short *)(param_1 + 2);
    iVar15 = *(int *)(param_1 + 0x14);
    sVar28 = *(short *)(param_1 + 0xe);
    iVar16 = *piVar48;
    uVar17 = *puVar32;
    uVar18 = *puVar6;
    uVar53 = (ulong)uVar2;
    uVar39 = uVar53 & 0xfffffffe;
    local_84 = 0;
    do {
      if (0 < iVar9) {
        local_8c = 0;
        local_e8 = -(int)sVar23;
        do {
          if (0 < iVar12) {
            local_88 = 0;
            local_e4 = -(int)sVar27;
            do {
              if (0 < (int)uVar3) {
                uVar38 = 0;
                do {
                  iVar37 = (int)uVar38;
                  if ((int)uVar17 < 1) {
                    iVar47 = 0;
                  }
                  else {
                    uVar36 = 0;
                    iVar47 = 0;
                    lVar35 = (long)param_6[5];
                    iVar19 = param_4[4];
                    uVar20 = param_4[5];
                    lVar46 = param_6[4] * lVar35;
                    lVar44 = lVar46 * (param_6[3] * iVar37);
                    iVar54 = uVar20 * (local_e4 + iVar19 * (local_e8 + local_84 * param_4[3]));
                    pcVar56 = (char *)(param_7 + 1 + lVar44);
                    lVar44 = param_7 + lVar44;
                    do {
                      if (((0 < (int)uVar18) &&
                          (iVar43 = (local_8c * sVar25 - (int)sVar23) + (int)uVar36 * (int)sVar26,
                          iVar43 < iVar10)) && (-1 < iVar43)) {
                        uVar42 = 0;
                        pcVar51 = pcVar56;
                        lVar52 = lVar44;
                        iVar43 = iVar54;
                        do {
                          iVar55 = (local_88 * sVar24 - (int)sVar27) + (int)uVar42 * (int)sVar28;
                          if (((-1 < iVar55) && (iVar55 < iVar16)) && (0 < (int)uVar2)) {
                            if (uVar2 < 2) {
                              uVar40 = 0;
                            }
                            else {
                              iVar55 = 0;
                              pcVar33 = (char *)(param_5 + 1 + (long)iVar43);
                              uVar40 = uVar39;
                              pcVar34 = pcVar51;
                              do {
                                pbVar1 = (byte *)(pcVar34 + -1);
                                cVar22 = *pcVar34;
                                uVar40 = uVar40 - 2;
                                pcVar34 = pcVar34 + 2;
                                iVar47 = iVar47 + (iVar15 + (uint)(byte)pcVar33[-1]) * (uint)*pbVar1
                                ;
                                iVar55 = iVar55 + (iVar15 + *pcVar33) * (int)cVar22;
                                pcVar33 = pcVar33 + 2;
                              } while (uVar40 != 0);
                              iVar47 = iVar55 + iVar47;
                              uVar40 = uVar39;
                              if (uVar39 == uVar53) goto LAB_002b30b0;
                            }
                            lVar41 = uVar53 - uVar40;
                            pcVar34 = (char *)(lVar52 + uVar40);
                            pcVar33 = (char *)(param_5 + uVar40 + (long)iVar43);
                            do {
                              lVar41 = lVar41 + -1;
                              iVar47 = iVar47 + (iVar15 + *pcVar33) * (int)*pcVar34;
                              pcVar34 = pcVar34 + 1;
                              pcVar33 = pcVar33 + 1;
                            } while (lVar41 != 0);
                          }
LAB_002b30b0:
                          uVar42 = uVar42 + 1;
                          pcVar51 = pcVar51 + lVar35;
                          iVar43 = iVar43 + (int)sVar28 * uVar20;
                          lVar52 = lVar52 + lVar35;
                        } while (uVar42 != uVar18);
                      }
                      uVar36 = uVar36 + 1;
                      pcVar56 = pcVar56 + lVar46;
                      lVar44 = lVar44 + lVar46;
                      iVar54 = iVar54 + sVar26 * iVar19 * uVar20;
                    } while (uVar36 != uVar17);
                  }
                  if (param_9 != 0) {
                    iVar47 = *(int *)(param_9 + uVar38 * 4) + iVar47;
                  }
                  uVar45 = *(uint *)(param_3 + uVar38 * 4);
                  iVar19 = *(int *)(param_2 + uVar38 * 4);
                  iVar54 = 1 << (ulong)(uVar45 & 0x1f);
                  uVar20 = 0;
                  if ((int)uVar45 < 1) {
                    uVar20 = -uVar45;
                  }
                  if ((int)uVar45 < 1) {
                    iVar54 = 1;
                  }
                  if (iVar54 * iVar47 == iVar19) {
                    lVar44 = (long)iVar19;
                    if (iVar19 != -0x80000000) goto LAB_002b2f1c;
                    uVar42 = 0x7fffffff;
                  }
                  else {
                    lVar44 = (long)(iVar54 * iVar47);
LAB_002b2f1c:
                    lVar44 = lVar44 * iVar19;
                    lVar35 = 0x40000000;
                    if (lVar44 < 0) {
                      lVar35 = -0x3fffffff;
                    }
                    uVar36 = lVar35 + lVar44;
                    uVar42 = uVar36 + 0x7fffffff;
                    if (-1 < (long)uVar36) {
                      uVar42 = uVar36;
                    }
                    uVar42 = uVar42 >> 0x1f;
                  }
                  uVar45 = (uint)(-1L << ((ulong)uVar20 & 0x3f));
                  iVar47 = ((int)(uint)uVar42 >> (uVar20 & 0x1f)) + iVar11;
                  if ((int)(((uint)(uVar42 >> 0x1f) & 1) + ((int)~uVar45 >> 1)) <
                      (int)((uint)uVar42 & (uVar45 ^ 0xffffffff))) {
                    iVar47 = iVar47 + 1;
                  }
                  iVar54 = iVar13;
                  if (iVar13 <= iVar47) {
                    iVar54 = iVar47;
                  }
                  uVar38 = uVar38 + 1;
                  iVar47 = iVar14;
                  if (iVar54 <= iVar14) {
                    iVar47 = iVar54;
                  }
                  *(char *)(param_11 +
                           (iVar37 + (local_88 + (local_8c + param_10[3] * local_84) * param_10[4])
                                     * param_10[5])) = (char)iVar47;
                } while (uVar38 != uVar3);
              }
              local_88 = local_88 + 1;
              local_e4 = local_e4 + sVar24;
            } while (local_88 != iVar12);
          }
          local_8c = local_8c + 1;
          local_e8 = local_e8 + sVar25;
        } while (local_8c != iVar9);
      }
      local_84 = local_84 + 1;
    } while (local_84 != iVar21);
  }
  return;
}

