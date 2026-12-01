// rea decompile_all
// name: FUN_003dce0c
// address: 0x3dce0c
// body: available
// range: 0x3dce0c-0x3dd463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003dce0c(long param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  ulong uVar5;
  uint *puVar6;
  long lVar7;
  bool bVar8;
  uint uVar9;
  bool bVar10;
  uint *puVar11;
  uint *puVar12;
  float *pfVar13;
  uint *puVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  long lVar18;
  ulong uVar19;
  int *piVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  undefined8 uVar25;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    lVar21 = 0;
    uVar22 = 0;
    do {
      lVar18 = *(long *)(param_1 + 0x20) + lVar21;
      uVar4 = FUN_003dcb24(param_1,lVar18);
      *(undefined4 *)(lVar18 + 0xa0) = uVar4;
      uVar22 = uVar22 + 1;
      lVar21 = lVar21 + 200;
    } while (uVar22 < *(uint *)(param_1 + 0x1c));
    if (*(uint *)(param_1 + 0x1c) != 0) {
      uVar22 = 0;
      bVar8 = false;
      do {
        lVar18 = *(long *)(param_1 + 0x20);
        lVar21 = lVar18 + uVar22 * 200;
        puVar11 = (uint *)(lVar21 + 0xa4);
        *puVar11 = (uint)uVar22;
        puVar12 = (uint *)(lVar21 + 0xa0);
        if (((*(byte *)puVar12 >> 2 & 1) != 0) &&
           (puVar14 = (uint *)(lVar18 + uVar22 * 200 + 0x8c), *puVar14 != 0)) {
          uVar16 = 0;
          do {
            lVar21 = *(long *)(param_1 + 0x10);
            uVar5 = (ulong)*(uint *)(lVar18 + uVar22 * 200 + 0x80 + uVar16 * 4);
            if (*(long *)(lVar21 + uVar5 * 0x88 + 0x68) == 0) {
              if ((*(byte *)(lVar21 + uVar5 * 0x88 + 0x60) & 3) == 0) {
                uVar5 = (ulong)*(uint *)(lVar21 + uVar5 * 0x88 + 0x70);
                lVar21 = *(long *)(param_1 + 0x20);
                puVar6 = (uint *)(lVar21 + uVar5 * 200 + 0xa0);
                uVar9 = *puVar6;
                if (((uVar9 & 3) != 0) && ((uVar9 >> 3 & 1) == 0)) {
                  *puVar6 = uVar9 & 0xfffffffb;
                  puVar6 = (uint *)(lVar21 + uVar5 * 200 + 0xa4);
                  uVar9 = *puVar6;
                  uVar2 = *puVar11;
                  if (uVar9 != uVar2) {
                    if (uVar9 < uVar2) {
                      uVar9 = uVar2;
                    }
                    *puVar11 = uVar9;
                    *puVar6 = uVar9;
                    bVar8 = true;
                  }
                  goto LAB_003dcec4;
                }
              }
              *puVar12 = *puVar12 | 8;
            }
LAB_003dcec4:
            uVar16 = uVar16 + 1;
          } while (uVar16 < *puVar14);
        }
        uVar16 = (ulong)*(uint *)(param_1 + 0x1c);
        uVar22 = uVar22 + 1;
      } while (uVar22 < uVar16);
      if (bVar8) {
        uVar9 = 0;
        bVar8 = false;
        do {
          for (; bVar10 = bVar8, uVar9 < (uint)uVar16; uVar9 = uVar9 + 1) {
            lVar21 = *(long *)(param_1 + 0x20);
            puVar11 = (uint *)(lVar21 + (ulong)uVar9 * 200 + 0xa0);
            if (((*puVar11 >> 3 & 1) == 0) && ((*puVar11 & 5) != 0)) {
              puVar12 = (uint *)(lVar21 + (ulong)uVar9 * 200 + 0x8c);
              if (*puVar12 != 0) {
                lVar21 = lVar21 + (ulong)uVar9 * 200;
                uVar22 = 0;
                puVar14 = (uint *)(lVar21 + 0xa4);
                do {
                  lVar18 = *(long *)(param_1 + 0x10);
                  uVar16 = (ulong)*(uint *)(lVar21 + 0x80 + uVar22 * 4);
                  if (*(long *)(lVar18 + uVar16 * 0x88 + 0x68) == 0) {
                    if ((*(byte *)(lVar18 + uVar16 * 0x88 + 0x60) & 3) == 0) {
                      uVar16 = (ulong)*(uint *)(lVar18 + uVar16 * 0x88 + 0x70);
                      lVar18 = *(long *)(param_1 + 0x20);
                      puVar6 = (uint *)(lVar18 + uVar16 * 200 + 0xa0);
                      uVar2 = *puVar6;
                      if (((uVar2 & 3) != 0) && ((uVar2 >> 3 & 1) == 0)) {
                        *puVar6 = uVar2 & 0xfffffffb;
                        puVar6 = (uint *)(lVar18 + uVar16 * 200 + 0xa4);
                        uVar2 = *puVar6;
                        uVar3 = *puVar14;
                        if (uVar2 != uVar3) {
                          if (uVar2 < uVar3) {
                            uVar2 = uVar3;
                          }
                          *puVar14 = uVar2;
                          *puVar6 = uVar2;
                          bVar10 = true;
                        }
                        goto LAB_003dcfd0;
                      }
                    }
                    *puVar11 = *puVar11 | 8;
                  }
LAB_003dcfd0:
                  uVar22 = uVar22 + 1;
                } while (uVar22 < *puVar12);
                uVar16 = (ulong)*(uint *)(param_1 + 0x1c);
              }
            }
            bVar8 = bVar10;
          }
          uVar9 = 0;
          bVar8 = false;
        } while (bVar10);
        if ((uint)uVar16 != 0) {
          lVar21 = 0;
          uVar22 = 0;
          do {
            uVar22 = uVar22 + 1;
            lVar18 = *(long *)(param_1 + 0x20) + lVar21;
            lVar21 = lVar21 + 200;
            lVar7 = *(long *)(param_1 + 0x20) + (ulong)*(uint *)(lVar18 + 0xa4) * 200;
            *(uint *)(lVar7 + 0xa0) = *(uint *)(lVar7 + 0xa0) | *(uint *)(lVar18 + 0xa0) & 8;
            uVar16 = (ulong)*(uint *)(param_1 + 0x1c);
          } while (uVar22 < uVar16);
          if (*(uint *)(param_1 + 0x1c) != 0) {
            uVar22 = 0;
            do {
              lVar21 = *(long *)(param_1 + 0x20);
              if (((*(byte *)(lVar21 + (ulong)*(uint *)(lVar21 + uVar22 * 200 + 0xa4) * 200 + 0xa0)
                    >> 3 & 1) == 0) && ((*(byte *)(lVar21 + uVar22 * 200 + 0xa0) & 5) != 0)) {
                puVar11 = (uint *)(lVar21 + uVar22 * 200 + 0x8c);
                uVar9 = *puVar11;
                if (uVar9 != 0) {
                  uVar16 = 0;
                  do {
                    uVar5 = (ulong)*(uint *)(lVar21 + uVar22 * 200 + 0x80 + uVar16 * 4);
                    if (*(long *)(*(long *)(param_1 + 0x10) + uVar5 * 0x88 + 0x68) == 0) {
                      lVar18 = *(long *)(param_1 + 0x10) + uVar5 * 0x88;
                      *(int *)(lVar18 + 0x7c) = *(int *)(lVar18 + 0x7c) + 1;
                      uVar9 = *puVar11;
                    }
                    uVar16 = uVar16 + 1;
                  } while (uVar16 < uVar9);
                  uVar16 = (ulong)*(uint *)(param_1 + 0x1c);
                }
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 < uVar16);
            if ((int)uVar16 != 0) {
              uVar22 = 0;
              do {
                lVar21 = *(long *)(param_1 + 0x20);
                puVar11 = (uint *)(lVar21 + uVar22 * 200 + 0xa4);
                if (((*(byte *)(lVar21 + (ulong)*puVar11 * 200 + 0xa0) >> 3 & 1) == 0) &&
                   ((*(byte *)(lVar21 + uVar22 * 200 + 0xa0) & 5) != 0)) {
                  puVar12 = (uint *)(lVar21 + uVar22 * 200 + 0x8c);
                  uVar9 = *puVar12;
                  if (uVar9 != 0) {
                    uVar16 = 0;
                    do {
                      uVar5 = (ulong)*(uint *)(lVar21 + uVar22 * 200 + 0x80 + uVar16 * 4);
                      if ((*(long *)(*(long *)(param_1 + 0x10) + uVar5 * 0x88 + 0x68) == 0) &&
                         (lVar18 = *(long *)(param_1 + 0x10) + uVar5 * 0x88,
                         *(int *)(lVar18 + 0x7c) != *(int *)(lVar18 + 0x78))) {
                        lVar18 = *(long *)(param_1 + 0x20) + (ulong)*puVar11 * 200;
                        *(uint *)(lVar18 + 0xa0) = *(uint *)(lVar18 + 0xa0) | 8;
                        uVar9 = *puVar12;
                      }
                      uVar16 = uVar16 + 1;
                    } while (uVar16 < uVar9);
                    uVar16 = (ulong)*(uint *)(param_1 + 0x1c);
                  }
                }
                uVar22 = uVar22 + 1;
              } while (uVar22 < uVar16);
              if ((int)uVar16 != 0) {
                uVar22 = 0;
                do {
                  lVar21 = *(long *)(param_1 + 0x20);
                  uVar5 = (ulong)*(uint *)(lVar21 + uVar22 * 200 + 0xa4);
                  if (((*(byte *)(lVar21 + uVar5 * 200 + 0xa0) >> 3 & 1) == 0) &&
                     (*(int *)(lVar21 + uVar22 * 200) == 9)) {
                    lVar18 = lVar21 + uVar22 * 200;
                    uVar9 = *(uint *)(lVar18 + 0x20);
                    uVar2 = *(uint *)(lVar18 + 0x24);
                    if (uVar9 <= uVar2) {
                      uVar9 = uVar2;
                    }
                    if (uVar9 == 1) {
                      lVar18 = lVar21 + uVar5 * 200;
                      lVar21 = *(long *)(param_1 + 0x10) +
                               (ulong)*(uint *)(lVar21 + uVar22 * 200 + 0x84) * 0x88;
                      uVar16 = *(long *)(lVar21 + 0x48) * *(long *)(lVar21 + 0x30);
                      *(ulong *)(lVar18 + 0xa8) = *(long *)(lVar18 + 0xa8) + uVar16;
                      if (uVar16 == 0) {
                        lVar18 = 0;
                      }
                      else {
                        if (uVar16 < 4) {
                          uVar15 = 0;
                          lVar18 = 0;
                        }
                        else {
                          uVar15 = uVar16 & 0xfffffffffffffffc;
                          puVar17 = (undefined8 *)(*(long *)(lVar21 + 0x68) + 8);
                          lVar18 = 0;
                          lVar7 = 0;
                          lVar23 = 0;
                          lVar24 = 0;
                          uVar19 = uVar15;
                          do {
                            puVar1 = puVar17 + -1;
                            uVar25 = *puVar17;
                            uVar19 = uVar19 - 4;
                            puVar17 = puVar17 + 2;
                            lVar18 = lVar18 + ((ulong)-(uint)((float)*puVar1 == 0.0) & 1);
                            lVar7 = lVar7 + ((ulong)-(uint)((float)((ulong)*puVar1 >> 0x20) == 0.0)
                                            & 1);
                            lVar23 = lVar23 + ((ulong)-(uint)((float)uVar25 == 0.0) & 1);
                            lVar24 = lVar24 + ((ulong)-(uint)((float)((ulong)uVar25 >> 0x20) == 0.0)
                                              & 1);
                          } while (uVar19 != 0);
                          lVar18 = lVar23 + lVar18 + lVar24 + lVar7;
                          if (uVar16 == uVar15) goto LAB_003dd24c;
                        }
                        lVar7 = uVar16 - uVar15;
                        pfVar13 = (float *)(*(long *)(lVar21 + 0x68) + uVar15 * 4);
                        do {
                          lVar7 = lVar7 + -1;
                          lVar18 = lVar18 + (ulong)(*pfVar13 == 0.0);
                          pfVar13 = pfVar13 + 1;
                        } while (lVar7 != 0);
                      }
LAB_003dd24c:
                      lVar21 = *(long *)(param_1 + 0x20) + uVar5 * 200;
                      *(long *)(lVar21 + 0xb0) = *(long *)(lVar21 + 0xb0) + lVar18;
                      uVar16 = (ulong)*(uint *)(param_1 + 0x1c);
                    }
                  }
                  uVar22 = uVar22 + 1;
                } while (uVar22 < uVar16);
                if ((int)uVar16 != 0) {
                  uVar22 = 0;
                  do {
                    lVar21 = *(long *)(param_1 + 0x20);
                    uVar5 = (ulong)*(uint *)(lVar21 + uVar22 * 200 + 0xa4);
                    if ((((*(byte *)(lVar21 + uVar5 * 200 + 0xa0) >> 3 & 1) == 0) &&
                        ((*(byte *)(lVar21 + uVar22 * 200 + 0xa0) & 5) != 0)) &&
                       (lVar18 = lVar21 + uVar5 * 200,
                       (ulong)(*(long *)(lVar18 + 0xa8) * 2) < (ulong)(*(long *)(lVar18 + 0xb0) * 3)
                       )) {
                      puVar11 = (uint *)(lVar21 + uVar22 * 200 + 0x8c);
                      uVar9 = *puVar11;
                      if (uVar9 != 0) {
                        uVar16 = 0;
                        do {
                          uVar5 = (ulong)*(uint *)(lVar21 + uVar22 * 200 + 0x80 + uVar16 * 4);
                          if ((*(long *)(*(long *)(param_1 + 0x10) + uVar5 * 0x88 + 0x68) == 0) &&
                             (piVar20 = (int *)(*(long *)(param_1 + 0x10) + uVar5 * 0x88 + 0x80),
                             *piVar20 != 1)) {
                            *piVar20 = 1;
                            uVar9 = *puVar11;
                          }
                          uVar16 = uVar16 + 1;
                        } while (uVar16 < uVar9);
                        uVar16 = (ulong)*(uint *)(param_1 + 0x1c);
                      }
                    }
                    uVar22 = uVar22 + 1;
                  } while (uVar22 < uVar16);
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

