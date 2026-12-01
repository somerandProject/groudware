// rea decompile_all
// name: FUN_002aed94
// address: 0x2aed94
// body: available
// range: 0x2aed94-0x2af167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002aed94(long param_1,int *param_2,long param_3,int *param_4,long param_5,
                 undefined8 param_6,long param_7,int *param_8,long param_9)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  int iVar23;
  uint *puVar24;
  int *piVar25;
  uint *puVar26;
  uint *puVar27;
  int iVar28;
  float *pfVar29;
  float *pfVar30;
  ulong uVar31;
  int iVar32;
  long lVar33;
  long lVar34;
  float *pfVar35;
  int iVar36;
  int *piVar37;
  int *piVar38;
  ulong uVar39;
  uint *puVar40;
  float *pfVar41;
  int iVar42;
  int iVar43;
  ulong uVar44;
  int iVar45;
  ulong uVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  int local_88;
  int local_84;
  
  iVar16 = *param_2;
  piVar37 = *(int **)(param_2 + 2);
  piVar38 = *(int **)(param_8 + 2);
  puVar40 = *(uint **)(param_4 + 2);
  piVar3 = piVar37 + 1;
  if (iVar16 < 6) {
    piVar3 = param_2 + 3;
  }
  piVar4 = piVar38 + 2;
  puVar24 = (uint *)(piVar38 + 3);
  piVar25 = piVar38 + 1;
  if (*param_8 < 6) {
    piVar4 = param_8 + 4;
    puVar24 = (uint *)(param_8 + 5);
    piVar38 = param_8 + 2;
    piVar25 = param_8 + 3;
  }
  puVar5 = puVar40 + 2;
  puVar26 = puVar40 + 3;
  puVar27 = puVar40 + 1;
  if (*param_4 < 6) {
    puVar5 = (uint *)(param_4 + 4);
    puVar40 = (uint *)(param_4 + 2);
    puVar26 = (uint *)(param_4 + 5);
    puVar27 = (uint *)(param_4 + 3);
  }
  piVar6 = piVar37;
  if (iVar16 < 6) {
    piVar6 = param_2 + 2;
  }
  puVar7 = (uint *)(piVar37 + 3);
  if (iVar16 < 6) {
    puVar7 = (uint *)(param_2 + 5);
  }
  piVar37 = piVar37 + 2;
  if (iVar16 < 6) {
    piVar37 = param_2 + 4;
  }
  iVar16 = *piVar38;
  if (*piVar6 <= *piVar38) {
    iVar16 = *piVar6;
  }
  uVar1 = *puVar26;
  if ((int)*puVar7 <= (int)*puVar26) {
    uVar1 = *puVar7;
  }
  uVar2 = *puVar24;
  if ((int)*puVar40 <= (int)*puVar24) {
    uVar2 = *puVar40;
  }
  if (0 < iVar16) {
    sVar17 = *(short *)(param_1 + 4);
    iVar8 = *piVar25;
    sVar18 = *(short *)(param_1 + 10);
    sVar19 = *(short *)(param_1 + 0xc);
    iVar9 = *piVar4;
    sVar20 = *(short *)(param_1 + 0xe);
    sVar21 = *(short *)(param_1 + 2);
    sVar22 = *(short *)(param_1 + 0x10);
    fVar47 = *(float *)(param_1 + 0x30);
    fVar48 = *(float *)(param_1 + 0x34);
    iVar10 = *piVar3;
    iVar11 = *piVar37;
    uVar12 = *puVar27;
    uVar13 = *puVar5;
    iVar28 = 0;
    do {
      if (0 < iVar8) {
        iVar43 = 0;
        local_88 = -(int)sVar17;
        do {
          if (0 < iVar9) {
            iVar42 = 0;
            local_84 = -(int)sVar21;
            do {
              if (0 < (int)uVar2) {
                uVar46 = 0;
                do {
                  fVar50 = 0.0;
                  fVar51 = 0.0;
                  iVar45 = (int)uVar46;
                  if ((0 < (int)uVar12) && (fVar51 = 0.0, 0 < (int)uVar13)) {
                    lVar33 = (long)param_4[5];
                    lVar34 = param_4[4] * lVar33;
                    iVar14 = param_2[4];
                    uVar15 = param_2[5];
                    uVar31 = 0;
                    fVar51 = 0.0;
                    iVar32 = uVar15 * (local_84 + iVar14 * (local_88 + iVar28 * param_2[3]));
                    pfVar30 = (float *)(param_5 + lVar34 * (param_4[3] * iVar45) * 4);
                    do {
                      iVar36 = (iVar43 * sVar19 - (int)sVar17) + (int)uVar31 * (int)sVar22;
                      if (((iVar36 < iVar10) && (-1 < iVar36)) && (0 < (int)uVar1)) {
                        uVar44 = 0;
                        pfVar35 = pfVar30;
                        iVar36 = iVar32;
                        do {
                          iVar23 = (iVar42 * sVar18 - (int)sVar21) + (int)uVar44 * (int)sVar20;
                          if ((-1 < iVar23) && (iVar23 < iVar11)) {
                            pfVar29 = pfVar35;
                            uVar39 = (ulong)uVar1;
                            pfVar41 = (float *)(param_3 + (long)iVar36 * 4);
                            do {
                              uVar39 = uVar39 - 1;
                              fVar51 = fVar51 + *pfVar41 * *pfVar29;
                              pfVar29 = pfVar29 + 1;
                              pfVar41 = pfVar41 + 1;
                            } while (uVar39 != 0);
                          }
                          uVar44 = uVar44 + 1;
                          pfVar35 = pfVar35 + lVar33;
                          iVar36 = iVar36 + (int)sVar20 * uVar15;
                        } while (uVar44 != uVar13);
                      }
                      uVar31 = uVar31 + 1;
                      pfVar30 = pfVar30 + lVar34;
                      iVar32 = iVar32 + sVar22 * iVar14 * uVar15;
                    } while (uVar31 != uVar12);
                  }
                  if (param_7 != 0) {
                    fVar50 = *(float *)(param_7 + uVar46 * 4);
                  }
                  fVar49 = fVar47;
                  if (fVar47 <= fVar51 + fVar50) {
                    fVar49 = fVar51 + fVar50;
                  }
                  uVar46 = uVar46 + 1;
                  fVar50 = fVar48;
                  if (fVar49 <= fVar48) {
                    fVar50 = fVar49;
                  }
                  *(float *)(param_9 +
                            (long)(iVar45 + (iVar42 + (iVar43 + param_8[3] * iVar28) * param_8[4]) *
                                            param_8[5]) * 4) = fVar50;
                } while (uVar46 != uVar2);
              }
              iVar42 = iVar42 + 1;
              local_84 = local_84 + sVar18;
            } while (iVar42 != iVar9);
          }
          iVar43 = iVar43 + 1;
          local_88 = local_88 + sVar19;
        } while (iVar43 != iVar8);
      }
      iVar28 = iVar28 + 1;
    } while (iVar28 != iVar16);
  }
  return;
}

