// rea decompile_all
// name: FUN_002c7198
// address: 0x2c7198
// body: available
// range: 0x2c7198-0x2c784b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c7198(long param_1,long param_2,long param_3,int *param_4,long param_5,int *param_6,
                 char *param_7,undefined8 param_8,long param_9,int *param_10,long param_11)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int *piVar29;
  int *piVar30;
  uint *puVar31;
  bool bVar32;
  bool bVar33;
  int iVar34;
  char *pcVar35;
  ulong uVar36;
  long lVar37;
  ulong uVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  ulong uVar46;
  long lVar47;
  int iVar48;
  int iVar49;
  int *piVar50;
  ulong uVar51;
  char *pcVar52;
  long lVar53;
  int *piVar54;
  long lVar55;
  int iVar56;
  uint uVar57;
  ulong uVar58;
  char cVar59;
  long lVar60;
  ulong uVar61;
  ulong uVar62;
  char *pcVar63;
  ushort uVar64;
  ushort uVar65;
  ulong uVar66;
  char cVar67;
  ulong uVar68;
  char *local_160;
  int local_124;
  int local_11c;
  int local_e0;
  int local_dc;
  int local_cc;
  uint local_84;
  
  iVar39 = (int)*(short *)(param_1 + 10);
  sVar20 = *(short *)(param_1 + 0xc);
  sVar21 = *(short *)(param_1 + 0xe);
  sVar22 = *(short *)(param_1 + 0x10);
  sVar24 = *(short *)(param_1 + 0x12);
  uVar36 = (ulong)sVar24;
  iVar40 = (int)*(short *)(param_1 + 2);
  sVar23 = *(short *)(param_1 + 4);
  iVar9 = *(int *)(param_1 + 0x28);
  iVar10 = *(int *)(param_1 + 0x2c);
  piVar50 = *(int **)(param_4 + 2);
  piVar54 = *(int **)(param_10 + 2);
  piVar5 = piVar54 + 2;
  piVar29 = piVar54 + 1;
  if (*param_10 < 6) {
    piVar5 = param_10 + 4;
    piVar54 = param_10 + 2;
    piVar29 = param_10 + 3;
  }
  piVar6 = piVar50;
  piVar30 = piVar50 + 1;
  if (*param_4 < 6) {
    piVar6 = param_4 + 2;
    piVar30 = param_4 + 3;
  }
  puVar7 = (uint *)(piVar50 + 3);
  piVar50 = piVar50 + 2;
  if (*param_4 < 6) {
    puVar7 = (uint *)(param_4 + 5);
    piVar50 = param_4 + 4;
  }
  iVar4 = *piVar54;
  if (*piVar6 <= *piVar54) {
    iVar4 = *piVar6;
  }
  puVar8 = (uint *)(*(long *)(param_6 + 2) + 8);
  puVar31 = (uint *)(*(long *)(param_6 + 2) + 4);
  if (*param_6 < 6) {
    puVar8 = (uint *)(param_6 + 4);
    puVar31 = (uint *)(param_6 + 3);
  }
  if (0 < iVar4) {
    iVar12 = *piVar29;
    uVar13 = *puVar8;
    uVar66 = (ulong)uVar13;
    iVar14 = *piVar5;
    iVar15 = *piVar30;
    iVar16 = *piVar50;
    uVar17 = *puVar7;
    uVar18 = *puVar31;
    iVar25 = sVar21 * 2;
    uVar68 = uVar66 & 0xfffffffe;
    local_cc = 0;
    do {
      if (0 < iVar12) {
        local_e0 = 0;
        local_124 = -(int)sVar23;
        do {
          if (0 < iVar14) {
            local_dc = 0;
            iVar26 = local_e0 * sVar20 - (int)sVar23;
            local_11c = sVar21 - iVar40;
            local_84 = -iVar40;
            do {
              if (0 < (int)uVar17) {
                uVar38 = 0;
                local_160 = param_7;
                do {
                  if (0 < sVar24) {
                    uVar58 = 0;
                    pcVar35 = local_160;
                    do {
                      if (((int)uVar18 < 1) || ((int)uVar13 < 1)) {
                        lVar37 = 0;
                      }
                      else {
                        lVar55 = 0;
                        uVar62 = 0;
                        uVar19 = param_4[5];
                        iVar48 = param_4[4];
                        iVar44 = (int)sVar21;
                        uVar27 = uVar19 * iVar44;
                        iVar42 = iVar48 * sVar22;
                        iVar28 = iVar42 * uVar19;
                        lVar11 = (long)param_6[5];
                        lVar37 = 0;
                        iVar41 = iVar48 * (local_124 + local_cc * param_4[3]);
                        uVar57 = -uVar27;
                        if (-1 < (int)uVar27) {
                          uVar57 = uVar27;
                        }
                        uVar51 = (ulong)uVar57 * (uVar66 - 1 & 0xffffffff);
                        iVar56 = local_84 + iVar41;
                        iVar41 = uVar19 * (local_11c + iVar41);
                        iVar43 = uVar19 * iVar56;
                        pcVar63 = pcVar35;
                        do {
                          iVar45 = iVar26 + (int)uVar62 * (int)sVar22;
                          if ((iVar45 < iVar15) && (-1 < iVar45)) {
                            if (uVar13 < 2) {
                              iVar49 = 0;
                              uVar46 = 0;
                            }
                            else {
                              iVar49 = 0;
                              iVar45 = uVar19 * ((local_dc * iVar39 - iVar40) +
                                                iVar48 * (iVar26 + local_cc * param_4[3])) +
                                       iVar28 * (int)uVar62;
                              iVar34 = (int)uVar51;
                              bVar1 = iVar45 < iVar45 - iVar34;
                              if (-1 < (int)uVar27) {
                                bVar1 = iVar45 + iVar34 < iVar45;
                              }
                              uVar46 = 0;
                              if (((!bVar1 && (uVar66 - 1 >> 0x20 == 0 || uVar27 == 0)) &&
                                   uVar51 >> 0x20 == 0) && (param_6[5] == 1)) {
                                iVar45 = 0;
                                lVar53 = 0;
                                pcVar52 = pcVar63;
                                uVar46 = uVar68;
                                uVar57 = local_84;
                                do {
                                  uVar3 = iVar44 + uVar57;
                                  bVar32 = -1 < (int)uVar57;
                                  uVar64 = (ushort)bVar32;
                                  bVar33 = -1 < (int)uVar3;
                                  bVar1 = (int)uVar57 < iVar16;
                                  uVar65 = (ushort)bVar1;
                                  cVar67 = bVar32 && bVar1;
                                  bVar2 = (int)uVar3 < iVar16;
                                  uVar61 = (ulong)bVar2;
                                  if (bVar32 && bVar1) {
                                    uVar64 = *(ushort *)
                                              (param_5 + (uVar38 + (long)(iVar43 + iVar45)) * 2);
                                    if (bVar33 && bVar2) goto LAB_002c7768;
LAB_002c7750:
                                    if (!bVar32 || !bVar1) goto LAB_002c7778;
LAB_002c7754:
                                    cVar59 = *pcVar52;
                                  }
                                  else {
                                    if (!bVar33 || !bVar2) goto LAB_002c7750;
LAB_002c7768:
                                    uVar61 = uVar38 + (long)(iVar41 + iVar45);
                                    uVar65 = *(ushort *)(param_5 + uVar61 * 2);
                                    if (bVar32 && bVar1) goto LAB_002c7754;
LAB_002c7778:
                                    cVar59 = (char)uVar61;
                                  }
                                  if (bVar33 && bVar2) {
                                    cVar67 = pcVar52[1];
                                  }
                                  lVar47 = (long)cVar59 * (long)(short)uVar64;
                                  if (iVar16 <= (int)uVar57 || 0x7fffffff < uVar57) {
                                    lVar47 = 0;
                                  }
                                  lVar60 = (long)cVar67 * (long)(short)uVar65;
                                  lVar37 = lVar37 + lVar47;
                                  if (iVar16 <= (int)uVar3 || 0x7fffffff < uVar3) {
                                    lVar60 = 0;
                                  }
                                  pcVar52 = pcVar52 + 2;
                                  iVar45 = iVar45 + iVar25 * uVar19;
                                  uVar46 = uVar46 - 2;
                                  lVar53 = lVar53 + lVar60;
                                  uVar57 = uVar57 + iVar25;
                                } while (uVar46 != 0);
                                lVar37 = lVar53 + lVar37;
                                iVar49 = (int)uVar68;
                                uVar46 = uVar68;
                                if (uVar68 == uVar66) goto LAB_002c7604;
                              }
                            }
                            lVar53 = lVar11 * (uVar46 + lVar55);
                            lVar47 = uVar66 - uVar46;
                            iVar45 = local_84 + iVar44 * iVar49;
                            iVar34 = uVar19 * (iVar56 + iVar44 * iVar49);
                            do {
                              if ((-1 < iVar45) && (iVar45 < iVar16)) {
                                lVar37 = lVar37 + (long)pcVar35[lVar53] *
                                                  (long)*(short *)(param_5 +
                                                                  (uVar38 + (long)iVar34) * 2);
                              }
                              lVar53 = lVar53 + lVar11;
                              lVar47 = lVar47 + -1;
                              iVar45 = iVar45 + iVar44;
                              iVar34 = iVar34 + uVar27;
                            } while (lVar47 != 0);
                          }
LAB_002c7604:
                          uVar62 = uVar62 + 1;
                          iVar41 = iVar41 + iVar28;
                          iVar43 = iVar43 + iVar28;
                          pcVar63 = pcVar63 + param_6[4] * lVar11;
                          lVar55 = lVar55 + param_6[4];
                          iVar56 = iVar56 + iVar42;
                        } while (uVar62 != uVar18);
                      }
                      lVar55 = uVar58 + uVar38 * uVar36;
                      if (param_9 != 0) {
                        lVar37 = *(long *)(param_9 + lVar55 * 8) + lVar37;
                      }
                      uVar58 = uVar58 + 1;
                      pcVar35 = pcVar35 + 1;
                      iVar42 = *(int *)(param_2 + lVar55 * 4);
                      iVar28 = *(int *)(param_3 + lVar55 * 4);
                      iVar48 = iVar42 + 0x8000 >> 0x10;
                      if (0x7ffeffff < iVar42) {
                        iVar48 = 0x7fff;
                      }
                      iVar42 = (int)((1L << ((ulong)(0xe - iVar28) & 0x3f)) + lVar37 * iVar48 >>
                                    ((ulong)(0xf - iVar28) & 0x3f));
                      iVar48 = iVar9;
                      if (iVar9 <= iVar42) {
                        iVar48 = iVar42;
                      }
                      iVar42 = iVar10;
                      if (iVar48 <= iVar10) {
                        iVar42 = iVar48;
                      }
                      *(short *)(param_11 +
                                (lVar55 + (long)(local_dc +
                                                (local_e0 + param_10[3] * local_cc) * param_10[4]) *
                                          (long)param_10[5]) * 2) = (short)iVar42;
                    } while (uVar58 != (uVar36 & 0xffffffff));
                  }
                  uVar38 = uVar38 + 1;
                  local_160 = local_160 + uVar36;
                } while (uVar38 != uVar17);
              }
              local_11c = local_11c + iVar39;
              local_dc = local_dc + 1;
              local_84 = local_84 + iVar39;
            } while (local_dc != iVar14);
          }
          local_e0 = local_e0 + 1;
          local_124 = local_124 + sVar20;
        } while (local_e0 != iVar12);
      }
      local_cc = local_cc + 1;
    } while (local_cc != iVar4);
  }
  return;
}

