// rea decompile_all
// name: FUN_0031b40c
// address: 0x31b40c
// body: available
// range: 0x31b40c-0x31bbbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31b46c to 0x31aac0 FUN_0031aac0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031b40c(char *param_1,undefined8 param_2,char *param_3,undefined8 param_4,char *param_5,
                 undefined8 param_6,long param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  ulong uVar8;
  char *pcVar9;
  undefined1 (*pauVar10) [16];
  undefined8 *puVar11;
  char *pcVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  char *pcVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  int iVar20;
  undefined1 (*pauVar21) [16];
  undefined1 (*pauVar22) [16];
  undefined8 *puVar23;
  long lVar24;
  undefined1 (*pauVar25) [16];
  undefined1 (*pauVar26) [16];
  char *pcVar27;
  ulong uVar28;
  ulong uVar29;
  undefined8 *puVar30;
  long lVar31;
  undefined1 (*pauVar32) [16];
  char *pcVar33;
  ulong uVar34;
  long lVar35;
  ulong uVar36;
  char *pcVar37;
  ulong uVar38;
  undefined8 uVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  
  if (*param_1 == '\x04') {
    FUN_0031aac0(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x60);
  uVar28 = (ulong)uVar5;
  iVar1 = *(int *)(param_1 + 0x50);
  iVar3 = *(int *)(param_1 + 0x54);
  iVar2 = *(int *)(param_1 + 0x58);
  uVar4 = *(uint *)(param_1 + 0x5c);
  lVar24 = (long)(int)uVar4;
  pcVar37 = param_5;
  if (*param_1 != '\x02') {
    pcVar37 = param_3;
    param_3 = param_5;
  }
  if ((int)uVar5 < 2) {
    if (((param_3 != (char *)0x0) && (0 < iVar1)) && (0 < iVar3)) {
      uVar8 = (ulong)uVar4;
      iVar20 = 0;
      uVar29 = uVar8 & 0xfffffff0;
      uVar28 = uVar8 & 0xfffffff8;
      do {
        if (iVar2 < 1) {
          pcVar12 = pcVar37;
        }
        else if ((int)uVar4 < 0x10) {
          iVar17 = 0;
          lVar31 = param_7;
          do {
            lVar14 = 0;
            param_7 = lVar31;
            pcVar12 = pcVar37;
            do {
              if (0 < (int)uVar4) {
                cVar6 = *param_3;
                if (uVar4 < 8) {
LAB_0031b980:
                  uVar15 = 0;
                }
                else {
                  lVar35 = lVar14 * lVar24;
                  if (((char *)(lVar31 + lVar35) < pcVar37 + lVar35 + uVar8) &&
                     (pcVar37 + lVar35 < (char *)(lVar31 + lVar35 + uVar8))) goto LAB_0031b980;
                  if (uVar4 < 0x10) {
                    uVar15 = 0;
LAB_0031b9b0:
                    do {
                      uVar39 = NEON_smin(*(undefined8 *)(pcVar12 + uVar15),
                                         CONCAT17(cVar6,CONCAT16(cVar6,CONCAT15(cVar6,CONCAT14(cVar6
                                                  ,CONCAT13(cVar6,CONCAT12(cVar6,CONCAT11(cVar6,
                                                  cVar6))))))),1);
                      *(undefined8 *)(param_7 + uVar15) = uVar39;
                      uVar15 = uVar15 + 8;
                    } while (uVar28 != uVar15);
                    uVar15 = uVar28;
                    if (uVar28 == uVar8) goto LAB_0031b92c;
                  }
                  else {
                    uVar15 = 0;
                    auVar41[1] = cVar6;
                    auVar41[0] = cVar6;
                    auVar41[2] = cVar6;
                    auVar41[3] = cVar6;
                    auVar41[4] = cVar6;
                    auVar41[5] = cVar6;
                    auVar41[6] = cVar6;
                    auVar41[7] = cVar6;
                    auVar41[8] = cVar6;
                    auVar41[9] = cVar6;
                    auVar41[10] = cVar6;
                    auVar41[0xb] = cVar6;
                    auVar41[0xc] = cVar6;
                    auVar41[0xd] = cVar6;
                    auVar41[0xe] = cVar6;
                    auVar41[0xf] = cVar6;
                    do {
                      auVar40 = NEON_smin(*(undefined1 (*) [16])(pcVar12 + uVar15),auVar41,1);
                      ((undefined8 *)(param_7 + uVar15))[1] = auVar40._8_8_;
                      *(undefined8 *)(param_7 + uVar15) = auVar40._0_8_;
                      uVar15 = uVar15 + 0x10;
                    } while (uVar29 != uVar15);
                    if (uVar29 == uVar8) goto LAB_0031b92c;
                    uVar15 = uVar29;
                    if ((uVar4 >> 3 & 1) != 0) goto LAB_0031b9b0;
                  }
                }
                do {
                  cVar7 = pcVar12[uVar15];
                  if (cVar6 <= pcVar12[uVar15]) {
                    cVar7 = cVar6;
                  }
                  *(char *)(param_7 + uVar15) = cVar7;
                  uVar15 = uVar15 + 1;
                } while (uVar8 != uVar15);
              }
LAB_0031b92c:
              lVar14 = lVar14 + 1;
              pcVar12 = pcVar12 + lVar24;
              param_7 = param_7 + lVar24;
              param_3 = param_3 + 1;
            } while ((int)lVar14 != iVar2);
            iVar17 = iVar17 + 1;
            lVar31 = param_7;
          } while (iVar17 != iVar3);
        }
        else {
          iVar17 = 0;
          lVar31 = param_7;
          do {
            lVar14 = 0;
            puVar30 = (undefined8 *)(lVar31 + 0x10);
            param_7 = lVar31;
            pcVar12 = pcVar37;
            pauVar32 = (undefined1 (*) [16])(pcVar37 + 0x10);
            do {
              cVar6 = *param_3;
              lVar35 = uVar8 + lVar14 * lVar24;
              auVar40[1] = cVar6;
              auVar40[0] = cVar6;
              auVar40[2] = cVar6;
              auVar40[3] = cVar6;
              auVar40[4] = cVar6;
              auVar40[5] = cVar6;
              auVar40[6] = cVar6;
              auVar40[7] = cVar6;
              auVar40[8] = cVar6;
              auVar40[9] = cVar6;
              auVar40[10] = cVar6;
              auVar40[0xb] = cVar6;
              auVar40[0xc] = cVar6;
              auVar40[0xd] = cVar6;
              auVar40[0xe] = cVar6;
              auVar40[0xf] = cVar6;
              puVar11 = puVar30;
              pauVar26 = pauVar32;
              uVar15 = 0;
              uVar38 = uVar8;
              do {
                uVar34 = uVar15;
                pauVar22 = pauVar26;
                puVar23 = puVar11;
                uVar15 = uVar34 + 0x10;
                uVar38 = uVar38 - 0x10;
                auVar41 = NEON_smin(auVar40,*(undefined1 (*) [16])(pcVar12 + uVar34),1);
                ((undefined8 *)(param_7 + uVar34))[1] = auVar41._8_8_;
                *(undefined8 *)(param_7 + uVar34) = auVar41._0_8_;
                puVar11 = puVar23 + 2;
                pauVar26 = pauVar22 + 1;
              } while ((long)uVar15 <= lVar24 + -0x10);
              if ((int)uVar15 < (int)uVar4) {
                uVar36 = uVar8 - uVar15;
                if ((7 < uVar36) &&
                   ((pcVar37 + lVar35 <= (char *)(param_7 + uVar15) ||
                    ((char *)(lVar31 + lVar35) <= pcVar12 + uVar15)))) {
                  if (uVar36 < 0x10) {
                    uVar19 = 0;
                  }
                  else {
                    uVar19 = uVar36 & 0xfffffffffffffff0;
                    uVar13 = (uVar8 - 0x10) - uVar34 & 0xfffffffffffffff0;
                    pauVar26 = pauVar22;
                    puVar11 = puVar23;
                    do {
                      uVar13 = uVar13 - 0x10;
                      auVar41 = NEON_smin(*pauVar26,auVar40,1);
                      puVar11[1] = auVar41._8_8_;
                      *puVar11 = auVar41._0_8_;
                      pauVar26 = pauVar26 + 1;
                      puVar11 = puVar11 + 2;
                    } while (uVar13 != 0);
                    if (uVar36 == uVar19) goto LAB_0031ba4c;
                    if (((uint)uVar36 >> 3 & 1) == 0) {
                      uVar15 = (uVar38 & 0xfffffffffffffff0) + uVar15;
                      goto LAB_0031bb7c;
                    }
                  }
                  uVar15 = (uVar38 & 0xfffffffffffffff8) + uVar15;
                  lVar35 = uVar19 - ((uVar8 - 0x10) - uVar34 & 0xfffffffffffffff8);
                  puVar11 = (undefined8 *)((long)puVar23 + uVar19);
                  pcVar27 = *pauVar22 + uVar19;
                  do {
                    lVar35 = lVar35 + 8;
                    uVar39 = NEON_smin(*(undefined8 *)pcVar27,
                                       CONCAT17(cVar6,CONCAT16(cVar6,CONCAT15(cVar6,CONCAT14(cVar6,
                                                  CONCAT13(cVar6,CONCAT12(cVar6,CONCAT11(cVar6,cVar6
                                                                                        ))))))),1);
                    *puVar11 = uVar39;
                    puVar11 = puVar11 + 1;
                    pcVar27 = pcVar27 + 8;
                  } while (lVar35 != 0);
                  if (uVar36 == (uVar36 & 0xfffffffffffffff8)) goto LAB_0031ba4c;
                }
LAB_0031bb7c:
                do {
                  cVar7 = pcVar12[uVar15];
                  if (cVar6 <= pcVar12[uVar15]) {
                    cVar7 = cVar6;
                  }
                  *(char *)(param_7 + uVar15) = cVar7;
                  uVar15 = uVar15 + 1;
                } while (uVar8 != uVar15);
              }
LAB_0031ba4c:
              lVar14 = lVar14 + 1;
              pcVar12 = pcVar12 + lVar24;
              param_7 = param_7 + lVar24;
              param_3 = param_3 + 1;
              puVar30 = (undefined8 *)((long)puVar30 + lVar24);
              pauVar32 = (undefined1 (*) [16])(*pauVar32 + lVar24);
            } while ((int)lVar14 != iVar2);
            iVar17 = iVar17 + 1;
            lVar31 = param_7;
          } while (iVar17 != iVar3);
        }
        iVar20 = iVar20 + 1;
        pcVar37 = pcVar12;
      } while (iVar20 != iVar1);
    }
  }
  else if ((0 < iVar1) && (0 < iVar3)) {
    lVar24 = (ulong)(iVar2 - 1) + 1;
    iVar20 = 0;
    uVar29 = uVar28 & 0xfffffff0;
    uVar8 = uVar28 & 0xfffffff8;
    do {
      if (iVar2 < 1) {
LAB_0031b4ec:
        pcVar12 = pcVar37;
      }
      else {
        if ((int)uVar4 < 1) {
          param_3 = param_3 + (lVar24 + lVar24 * (ulong)(iVar3 - 1)) * uVar28;
          goto LAB_0031b4ec;
        }
        iVar17 = 0;
        pcVar27 = param_3;
        do {
          param_3 = pcVar27;
          if ((int)uVar5 < 0x10) {
            lVar31 = 0;
            lVar14 = param_7;
            pcVar33 = pcVar37;
            do {
              lVar35 = 0;
              pcVar12 = pcVar33;
              param_7 = lVar14;
              do {
                if (0 < (int)uVar5) {
                  if (uVar5 < 8) {
                    uVar15 = 0;
                  }
                  else {
                    lVar18 = lVar35 * uVar28;
                    pcVar9 = (char *)(lVar14 + lVar18 + uVar28);
                    uVar15 = 0;
                    if ((pcVar33 + lVar18 + uVar28 <= (char *)(lVar14 + lVar18) ||
                         pcVar9 <= pcVar33 + lVar18) &&
                       (pcVar27 + lVar31 * uVar28 + uVar28 <= (char *)(lVar14 + lVar18) ||
                        pcVar9 <= pcVar27 + lVar31 * uVar28)) {
                      if (uVar5 < 0x10) {
                        uVar15 = 0;
                      }
                      else {
                        uVar15 = 0;
                        do {
                          auVar40 = NEON_smin(*(undefined1 (*) [16])(pcVar12 + uVar15),
                                              *(undefined1 (*) [16])(param_3 + uVar15),1);
                          ((undefined8 *)(param_7 + uVar15))[1] = auVar40._8_8_;
                          *(undefined8 *)(param_7 + uVar15) = auVar40._0_8_;
                          uVar15 = uVar15 + 0x10;
                        } while (uVar29 != uVar15);
                        if (uVar29 == uVar28) goto LAB_0031b59c;
                        uVar15 = uVar29;
                        if ((uVar5 >> 3 & 1) == 0) goto LAB_0031b5c4;
                      }
                      do {
                        uVar39 = NEON_smin(*(undefined8 *)(pcVar12 + uVar15),
                                           *(undefined8 *)(param_3 + uVar15),1);
                        *(undefined8 *)(param_7 + uVar15) = uVar39;
                        uVar15 = uVar15 + 8;
                      } while (uVar8 != uVar15);
                      uVar15 = uVar8;
                      if (uVar8 == uVar28) goto LAB_0031b59c;
                    }
                  }
LAB_0031b5c4:
                  do {
                    cVar6 = pcVar12[uVar15];
                    if (param_3[uVar15] <= pcVar12[uVar15]) {
                      cVar6 = param_3[uVar15];
                    }
                    *(char *)(param_7 + uVar15) = cVar6;
                    uVar15 = uVar15 + 1;
                  } while (uVar28 != uVar15);
                }
LAB_0031b59c:
                lVar35 = lVar35 + 1;
                pcVar12 = pcVar12 + uVar28;
                param_7 = param_7 + uVar28;
              } while ((uint)lVar35 != uVar4);
              lVar31 = lVar31 + 1;
              param_3 = param_3 + uVar28;
              lVar14 = param_7;
              pcVar33 = pcVar12;
            } while ((int)lVar31 != iVar2);
          }
          else {
            lVar31 = 0;
            pauVar32 = (undefined1 (*) [16])(pcVar27 + 0x10);
            lVar14 = param_7;
            pcVar33 = pcVar37;
            do {
              lVar35 = 0;
              puVar30 = (undefined8 *)(lVar14 + 0x10);
              pauVar26 = (undefined1 (*) [16])(pcVar33 + 0x10);
              pcVar12 = pcVar33;
              param_7 = lVar14;
              do {
                lVar18 = uVar28 + lVar35 * uVar28;
                pcVar9 = (char *)(lVar14 + lVar18);
                pauVar22 = pauVar32;
                pauVar25 = pauVar26;
                puVar11 = puVar30;
                uVar15 = 0;
                uVar38 = uVar28;
                do {
                  uVar34 = uVar15;
                  puVar23 = puVar11;
                  pauVar21 = pauVar25;
                  pauVar10 = pauVar22;
                  uVar15 = uVar34 + 0x10;
                  uVar38 = uVar38 - 0x10;
                  auVar40 = NEON_smin(*(undefined1 (*) [16])(param_3 + uVar34),
                                      *(undefined1 (*) [16])(pcVar12 + uVar34),1);
                  ((undefined8 *)(param_7 + uVar34))[1] = auVar40._8_8_;
                  *(undefined8 *)(param_7 + uVar34) = auVar40._0_8_;
                  pauVar22 = pauVar10 + 1;
                  pauVar25 = pauVar21 + 1;
                  puVar11 = puVar23 + 2;
                } while ((long)uVar15 <= (long)(int)uVar5 + -0x10);
                if ((int)uVar15 < (int)uVar5) {
                  uVar36 = uVar28 - uVar15;
                  if (7 < uVar36) {
                    if ((pcVar33 + lVar18 <= (char *)(param_7 + uVar15) ||
                         pcVar9 <= pcVar12 + uVar15) &&
                       (pcVar27 + uVar28 + lVar31 * uVar28 <= (char *)(param_7 + uVar15) ||
                        pcVar9 <= param_3 + uVar15)) {
                      if (uVar36 < 0x10) {
                        uVar19 = 0;
                      }
                      else {
                        uVar19 = uVar36 & 0xfffffffffffffff0;
                        uVar13 = (uVar28 - 0x10) - uVar34 & 0xfffffffffffffff0;
                        puVar11 = puVar23;
                        pauVar22 = pauVar21;
                        pauVar25 = pauVar10;
                        do {
                          uVar13 = uVar13 - 0x10;
                          auVar40 = NEON_smin(*pauVar22,*pauVar25,1);
                          puVar11[1] = auVar40._8_8_;
                          *puVar11 = auVar40._0_8_;
                          puVar11 = puVar11 + 2;
                          pauVar22 = pauVar22 + 1;
                          pauVar25 = pauVar25 + 1;
                        } while (uVar13 != 0);
                        if (uVar36 == uVar19) goto LAB_0031b6fc;
                        if (((uint)uVar36 >> 3 & 1) == 0) {
                          uVar15 = (uVar38 & 0xfffffffffffffff0) + uVar15;
                          goto LAB_0031b788;
                        }
                      }
                      uVar15 = (uVar38 & 0xfffffffffffffff8) + uVar15;
                      lVar18 = uVar19 - ((uVar28 - 0x10) - uVar34 & 0xfffffffffffffff8);
                      pcVar9 = *pauVar10 + uVar19;
                      pcVar16 = *pauVar21 + uVar19;
                      puVar11 = (undefined8 *)((long)puVar23 + uVar19);
                      do {
                        lVar18 = lVar18 + 8;
                        uVar39 = NEON_smin(*(undefined8 *)pcVar16,*(undefined8 *)pcVar9,1);
                        *puVar11 = uVar39;
                        pcVar9 = pcVar9 + 8;
                        pcVar16 = pcVar16 + 8;
                        puVar11 = puVar11 + 1;
                      } while (lVar18 != 0);
                      if (uVar36 == (uVar36 & 0xfffffffffffffff8)) goto LAB_0031b6fc;
                    }
                  }
LAB_0031b788:
                  do {
                    cVar6 = pcVar12[uVar15];
                    if (param_3[uVar15] <= pcVar12[uVar15]) {
                      cVar6 = param_3[uVar15];
                    }
                    *(char *)(param_7 + uVar15) = cVar6;
                    uVar15 = uVar15 + 1;
                  } while (uVar28 != uVar15);
                }
LAB_0031b6fc:
                lVar35 = lVar35 + 1;
                pcVar12 = pcVar12 + uVar28;
                param_7 = param_7 + uVar28;
                puVar30 = (undefined8 *)((long)puVar30 + uVar28);
                pauVar26 = (undefined1 (*) [16])(*pauVar26 + uVar28);
              } while ((uint)lVar35 != uVar4);
              lVar31 = lVar31 + 1;
              param_3 = param_3 + uVar28;
              pauVar32 = (undefined1 (*) [16])(*pauVar32 + uVar28);
              lVar14 = param_7;
              pcVar33 = pcVar12;
            } while ((int)lVar31 != iVar2);
          }
          iVar17 = iVar17 + 1;
          pcVar27 = param_3;
        } while (iVar17 != iVar3);
      }
      iVar20 = iVar20 + 1;
      pcVar37 = pcVar12;
    } while (iVar20 != iVar1);
  }
  return;
}

