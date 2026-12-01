// rea decompile_all
// name: FUN_002ba948
// address: 0x2ba948
// body: available
// range: 0x2ba948-0x2bae97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ba948(short *param_1,int *param_2,long param_3,int *param_4,float *param_5,
                 undefined8 param_6,long param_7,int *param_8,long param_9)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  int iVar27;
  int iVar28;
  int *piVar29;
  int *piVar30;
  uint *puVar31;
  int *piVar32;
  uint *puVar33;
  uint *puVar34;
  uint *puVar35;
  uint *puVar36;
  long lVar37;
  float *pfVar38;
  int iVar39;
  uint *puVar40;
  ulong uVar41;
  float *pfVar42;
  ulong uVar43;
  int *piVar44;
  ulong uVar45;
  int iVar46;
  ulong uVar47;
  long lVar48;
  int *piVar49;
  long lVar50;
  float *pfVar51;
  int iVar52;
  float *pfVar53;
  float *pfVar54;
  ulong uVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  float *local_88;
  
  iVar23 = *param_2;
  piVar49 = *(int **)(param_2 + 2);
  piVar44 = *(int **)(param_8 + 2);
  puVar40 = *(uint **)(param_4 + 2);
  piVar3 = piVar49 + 3;
  piVar29 = piVar49 + 2;
  if (iVar23 < 6) {
    piVar3 = param_2 + 5;
    piVar29 = param_2 + 4;
  }
  piVar4 = piVar44 + 3;
  piVar30 = piVar44 + 2;
  puVar31 = (uint *)(piVar44 + 4);
  piVar32 = piVar44 + 1;
  if (*param_8 < 6) {
    piVar4 = param_8 + 5;
    piVar30 = param_8 + 4;
    puVar31 = (uint *)(param_8 + 6);
    piVar44 = param_8 + 2;
    piVar32 = param_8 + 3;
  }
  puVar33 = puVar40 + 2;
  puVar34 = puVar40 + 4;
  puVar35 = puVar40 + 3;
  puVar36 = puVar40 + 1;
  if (*param_4 < 6) {
    puVar40 = (uint *)(param_4 + 2);
    puVar33 = (uint *)(param_4 + 4);
    puVar34 = (uint *)(param_4 + 6);
    puVar35 = (uint *)(param_4 + 5);
    puVar36 = (uint *)(param_4 + 3);
  }
  piVar5 = piVar49 + 1;
  if (iVar23 < 6) {
    piVar5 = param_2 + 3;
  }
  piVar6 = piVar49;
  if (iVar23 < 6) {
    piVar6 = param_2 + 2;
  }
  puVar7 = (uint *)(piVar49 + 4);
  if (iVar23 < 6) {
    puVar7 = (uint *)(param_2 + 6);
  }
  iVar23 = *piVar44;
  if (*piVar6 <= *piVar44) {
    iVar23 = *piVar6;
  }
  uVar1 = *puVar35;
  if ((int)*puVar7 <= (int)*puVar35) {
    uVar1 = *puVar7;
  }
  uVar2 = *puVar31;
  if ((int)*puVar34 <= (int)*puVar31) {
    uVar2 = *puVar34;
  }
  if (0 < iVar23) {
    iVar8 = *piVar29;
    uVar9 = *puVar36;
    uVar10 = *puVar40;
    iVar11 = *piVar4;
    iVar12 = *piVar32;
    iVar13 = *piVar3;
    iVar14 = *piVar30;
    sVar24 = *param_1;
    sVar25 = param_1[1];
    sVar26 = param_1[2];
    iVar15 = *piVar5;
    uVar16 = *puVar33;
    local_9c = 0;
    do {
      if (0 < iVar12) {
        local_a8 = 0;
        do {
          if (0 < iVar14) {
            local_a4 = 0;
            iVar17 = *(int *)(param_1 + 10);
            do {
              if (0 < iVar11) {
                local_a0 = 0;
                iVar18 = *(int *)(param_1 + 8);
                do {
                  if (0 < (int)uVar2) {
                    uVar47 = 0;
                    iVar19 = *(int *)(param_1 + 6);
                    local_88 = param_5;
                    do {
                      fVar56 = 0.0;
                      fVar57 = 0.0;
                      if (0 < (int)uVar10) {
                        iVar20 = param_2[4];
                        iVar21 = param_2[5];
                        lVar48 = (long)param_4[4];
                        lVar50 = (long)param_4[5];
                        lVar37 = (long)param_4[6];
                        uVar22 = param_2[6];
                        uVar41 = 0;
                        iVar46 = uVar22 * ((iVar19 * local_a0 - (int)sVar24) +
                                          iVar21 * ((iVar18 * local_a4 - (int)sVar25) +
                                                   iVar20 * ((iVar17 * local_a8 - (int)sVar26) +
                                                            local_9c * param_2[3])));
                        fVar57 = 0.0;
                        pfVar42 = local_88;
                        do {
                          if (0 < (int)uVar9) {
                            uVar43 = 0;
                            iVar27 = (iVar17 * local_a8 - (int)sVar26) +
                                     *(int *)(param_1 + 0x10) * (int)uVar41;
                            pfVar53 = pfVar42;
                            iVar52 = iVar46;
                            do {
                              if ((((0 < (int)uVar16) &&
                                   (iVar39 = (iVar18 * local_a4 - (int)sVar25) +
                                             *(int *)(param_1 + 0xe) * (int)uVar43, -1 < iVar39)) &&
                                  (iVar27 < iVar15)) && ((-1 < iVar27 && (iVar39 < iVar8)))) {
                                uVar45 = 0;
                                pfVar38 = pfVar53;
                                iVar39 = iVar52;
                                do {
                                  iVar28 = (iVar19 * local_a0 - (int)sVar24) +
                                           *(int *)(param_1 + 0xc) * (int)uVar45;
                                  if (((-1 < iVar28) && (iVar28 < iVar13)) && (0 < (int)uVar1)) {
                                    pfVar51 = pfVar38;
                                    pfVar54 = (float *)(param_3 + (long)iVar39 * 4);
                                    uVar55 = (ulong)uVar1;
                                    do {
                                      fVar58 = *pfVar51;
                                      uVar55 = uVar55 - 1;
                                      pfVar51 = pfVar51 + lVar37;
                                      fVar57 = fVar57 + *pfVar54 * fVar58;
                                      pfVar54 = pfVar54 + 1;
                                    } while (uVar55 != 0);
                                  }
                                  uVar45 = uVar45 + 1;
                                  pfVar38 = pfVar38 + lVar50 * lVar37;
                                  iVar39 = iVar39 + uVar22 * *(int *)(param_1 + 0xc);
                                } while (uVar45 != uVar16);
                              }
                              uVar43 = uVar43 + 1;
                              pfVar53 = pfVar53 + lVar48 * lVar50 * lVar37;
                              iVar52 = iVar52 + iVar21 * uVar22 * *(int *)(param_1 + 0xe);
                            } while (uVar43 != uVar9);
                          }
                          uVar41 = uVar41 + 1;
                          pfVar42 = pfVar42 + param_4[3] * lVar48 * lVar50 * lVar37;
                          iVar46 = iVar46 + iVar20 * iVar21 * uVar22 * *(int *)(param_1 + 0x10);
                        } while (uVar41 != uVar10);
                      }
                      if (param_7 != 0) {
                        fVar56 = *(float *)(param_7 + uVar47 * 4);
                      }
                      fVar58 = *(float *)(param_1 + 0x12);
                      if (*(float *)(param_1 + 0x12) <= fVar57 + fVar56) {
                        fVar58 = fVar57 + fVar56;
                      }
                      fVar56 = *(float *)(param_1 + 0x14);
                      if (fVar58 <= *(float *)(param_1 + 0x14)) {
                        fVar56 = fVar58;
                      }
                      iVar46 = (int)uVar47;
                      uVar47 = uVar47 + 1;
                      *(float *)(param_9 +
                                (long)(iVar46 + (local_a0 +
                                                (local_a4 +
                                                (local_a8 + param_8[3] * local_9c) * param_8[4]) *
                                                param_8[5]) * param_8[6]) * 4) = fVar56;
                      local_88 = local_88 + 1;
                    } while (uVar47 != uVar2);
                  }
                  local_a0 = local_a0 + 1;
                } while (local_a0 != iVar11);
              }
              local_a4 = local_a4 + 1;
            } while (local_a4 != iVar14);
          }
          local_a8 = local_a8 + 1;
        } while (local_a8 != iVar12);
      }
      local_9c = local_9c + 1;
    } while (local_9c != iVar23);
  }
  return;
}

