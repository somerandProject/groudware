// rea decompile_all
// name: FUN_00436d9c
// address: 0x436d9c
// body: available
// range: 0x436d9c-0x4376d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00436d9c(long param_1,uint *param_2,undefined8 *param_3)

{
  long lVar1;
  byte *pbVar2;
  long *plVar3;
  int *piVar4;
  uint uVar5;
  ushort uVar6;
  char cVar7;
  bool bVar8;
  long *plVar9;
  long lVar10;
  void *__s;
  long lVar11;
  undefined4 uVar12;
  ushort *puVar13;
  uint *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  uint *puVar21;
  int *piVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  
  if (param_2 == (uint *)0x0) {
    bVar8 = false;
  }
  else {
    puVar13 = (ushort *)((long)param_2 - (long)(int)*param_2);
    if ((((*puVar13 < 5) || (*puVar13 < 9)) || (puVar13[2] == 0)) || (puVar13[4] == 0)) {
      FUN_0044194c(*(undefined8 *)(param_1 + 0x10),"Invalid sparsity parameter.");
      bVar8 = true;
    }
    else {
      plVar9 = malloc(0x20);
      plVar9[1] = 0;
      *plVar9 = 0;
      plVar9[3] = 0;
      plVar9[2] = 0;
      *param_3 = plVar9;
      puVar21 = (uint *)((long)param_2 +
                        (ulong)*(ushort *)((long)param_2 + (4 - (long)(int)*param_2)));
      uVar5 = *(uint *)((long)puVar21 + (ulong)*puVar21);
      lVar10 = FUN_00443298((ulong)uVar5);
      *plVar9 = lVar10;
      if ((uVar5 != 0) &&
         (puVar21 = (uint *)((long)param_2 +
                            (ulong)*(ushort *)((long)param_2 + (4 - (long)(int)*param_2))),
         *(undefined4 *)(lVar10 + 4) = *(undefined4 *)((long)puVar21 + (ulong)*puVar21 + 4),
         uVar5 != 1)) {
        lVar10 = 0;
        do {
          uVar17 = (ulong)*(ushort *)((long)param_2 + (4 - (long)(int)*param_2));
          lVar19 = lVar10 * 4;
          lVar10 = lVar10 + 1;
          *(undefined4 *)(*plVar9 + lVar19 + 8) =
               *(undefined4 *)
                ((long)param_2 + lVar19 + uVar17 + *(uint *)((long)param_2 + uVar17) + 8);
        } while ((ulong)uVar5 - 1 != lVar10);
      }
      if ((6 < *(ushort *)((long)param_2 - (long)(int)*param_2)) &&
         (uVar17 = (ulong)((ushort *)((long)param_2 - (long)(int)*param_2))[3], uVar17 != 0)) {
        puVar21 = (uint *)((long)param_2 + uVar17);
        uVar5 = *(uint *)((long)puVar21 + (ulong)*puVar21);
        lVar10 = FUN_00443298((ulong)uVar5);
        plVar9[1] = lVar10;
        if ((uVar5 != 0) &&
           (puVar21 = (uint *)((long)param_2 +
                              (ulong)*(ushort *)((long)param_2 + (6 - (long)(int)*param_2))),
           *(undefined4 *)(lVar10 + 4) = *(undefined4 *)((long)puVar21 + (ulong)*puVar21 + 4),
           uVar5 != 1)) {
          lVar10 = 0;
          do {
            uVar17 = (ulong)*(ushort *)((long)param_2 + (6 - (long)(int)*param_2));
            lVar19 = lVar10 * 4;
            lVar10 = lVar10 + 1;
            *(undefined4 *)(plVar9[1] + lVar19 + 8) =
                 *(undefined4 *)
                  ((long)param_2 + lVar19 + uVar17 + *(uint *)((long)param_2 + uVar17) + 8);
          } while ((ulong)uVar5 - 1 != lVar10);
        }
      }
      uVar17 = (ulong)(int)*param_2;
      puVar21 = (uint *)((long)param_2 + (ulong)*(ushort *)((long)param_2 + (8 - uVar17)));
      uVar5 = *(uint *)((long)puVar21 + (ulong)*puVar21);
      uVar26 = (ulong)uVar5;
      *(uint *)(plVar9 + 3) = uVar5;
      __s = malloc(uVar26 * 0x18);
      plVar9[2] = (long)__s;
      memset(__s,0,uVar26 * 0x18);
      if (uVar5 == 0) {
        bVar8 = false;
      }
      else {
        uVar23 = 0;
        lVar10 = (long)param_2 + 9;
        lVar19 = (long)param_2 + 10;
        puVar21 = param_2 + 3;
        bVar8 = true;
        while( true ) {
          uVar24 = (ulong)*(ushort *)((long)param_2 + (8 - (long)(int)uVar17));
          uVar17 = (ulong)*(uint *)((long)param_2 + uVar24);
          puVar14 = (uint *)((long)((long)param_2 + uVar24) + uVar23 * 4 + uVar17 + 4);
          uVar25 = (ulong)*puVar14;
          piVar22 = (int *)((long)puVar14 + uVar25);
          if ((4 < *(ushort *)((long)piVar22 - (long)*piVar22)) &&
             (uVar15 = (ulong)((ushort *)((long)piVar22 - (long)*piVar22))[2], uVar15 != 0)) break;
          lVar27 = plVar9[2];
          *(undefined4 *)(lVar27 + uVar23 * 0x18) = 0;
LAB_00437150:
          if (*(ushort *)((long)piVar22 - (long)*piVar22) < 7) {
            uVar12 = 0;
          }
          else {
            uVar17 = (ulong)((ushort *)((long)piVar22 - (long)*piVar22))[3];
            uVar12 = 0;
            if (uVar17 != 0) {
              uVar12 = *(undefined4 *)((long)piVar22 + uVar17);
            }
          }
          *(undefined4 *)(lVar27 + uVar23 * 0x18 + 4) = uVar12;
LAB_00437180:
          uVar23 = uVar23 + 1;
          bVar8 = uVar23 < uVar26;
          if (uVar23 == uVar26) {
            return bVar8;
          }
          uVar17 = (ulong)*param_2;
          lVar10 = lVar10 + 4;
          lVar19 = lVar19 + 4;
          puVar21 = puVar21 + 1;
        }
        if (*(byte *)((long)piVar22 + uVar15) < 2) {
          lVar27 = plVar9[2];
          cVar7 = *(char *)((long)piVar22 + uVar15);
          *(int *)(lVar27 + uVar23 * 0x18) = (int)cVar7;
          if (cVar7 == 0) goto LAB_00437150;
          puVar13 = (ushort *)((long)piVar22 - (long)*piVar22);
          if ((((10 < *puVar13) && (0xe < *puVar13)) &&
              (uVar15 = (ulong)puVar13[5], puVar13[5] != 0)) &&
             ((puVar13[7] != 0 && ((ulong)puVar13[4] != 0)))) {
            cVar7 = *(char *)((long)piVar22 + (ulong)puVar13[4]);
            if (cVar7 == '\x03') {
              uVar18 = (ulong)*(uint *)((long)piVar22 + uVar15);
              piVar4 = (int *)((long)((long)piVar22 + uVar15) + uVar18);
              if ((4 < *(ushort *)((long)piVar4 - (long)*piVar4)) &&
                 (uVar16 = (ulong)((ushort *)((long)piVar4 - (long)*piVar4))[2], uVar16 != 0)) {
                puVar14 = (uint *)((long)piVar4 + uVar16);
                uVar5 = *(uint *)((long)puVar14 + (ulong)*puVar14);
                plVar3 = (long *)(lVar27 + uVar23 * 0x18 + 8);
                lVar11 = FUN_00443298((ulong)uVar5);
                *plVar3 = lVar11;
                if ((0 < (int)uVar5) &&
                   (puVar14 = (uint *)((long)piVar4 +
                                      (ulong)*(ushort *)((long)piVar4 + (4 - (long)*piVar4))),
                   *(uint *)(lVar11 + 4) = (uint)*(byte *)((long)puVar14 + (ulong)*puVar14 + 4),
                   uVar5 != 1)) {
                  lVar11 = 0;
                  do {
                    uVar16 = (ulong)*(ushort *)((long)piVar4 + (4 - (long)*piVar4));
                    pbVar2 = (byte *)(lVar10 + uVar24 + uVar18 + uVar15 + uVar25 + uVar17 +
                                      uVar16 + *(uint *)((long)piVar4 + uVar16) + lVar11);
                    lVar20 = lVar11 * 4;
                    lVar11 = lVar11 + 1;
                    *(uint *)(*plVar3 + lVar20 + 8) = (uint)*pbVar2;
                  } while ((ulong)uVar5 - 1 != lVar11);
                }
LAB_00437368:
                puVar13 = (ushort *)((long)piVar22 - (long)*piVar22);
                uVar6 = *puVar13;
                if ((0xc < uVar6) && ((ulong)puVar13[6] != 0)) {
                  cVar7 = *(char *)((long)piVar22 + (ulong)puVar13[6]);
                  if (cVar7 == '\x03') {
                    if ((uVar6 < 0xf) || ((ulong)puVar13[7] == 0)) {
                      piVar22 = (int *)0x0;
                    }
                    else {
                      puVar14 = (uint *)((long)piVar22 + (ulong)puVar13[7]);
                      piVar22 = (int *)((long)puVar14 + (ulong)*puVar14);
                    }
                    if ((4 < *(ushort *)((long)piVar22 - (long)*piVar22)) &&
                       (uVar17 = (ulong)((ushort *)((long)piVar22 - (long)*piVar22))[2], uVar17 != 0
                       )) {
                      puVar14 = (uint *)((long)piVar22 + uVar17);
                      uVar5 = *(uint *)((long)puVar14 + (ulong)*puVar14);
                      plVar3 = (long *)(lVar27 + uVar23 * 0x18 + 0x10);
                      lVar27 = FUN_00443298((ulong)uVar5);
                      *plVar3 = lVar27;
                      if ((0 < (int)uVar5) &&
                         (puVar14 = (uint *)((long)piVar22 +
                                            (ulong)*(ushort *)((long)piVar22 + (4 - (long)*piVar22))
                                            ),
                         *(uint *)(lVar27 + 4) =
                              (uint)*(byte *)((long)puVar14 + (ulong)*puVar14 + 4), uVar5 != 1)) {
                        lVar27 = 0;
                        do {
                          uVar17 = (ulong)*(ushort *)((long)piVar22 + (4 - (long)*piVar22));
                          lVar20 = lVar27 + uVar17 + *(uint *)((long)piVar22 + uVar17) + 5;
                          lVar11 = lVar27 * 4;
                          lVar27 = lVar27 + 1;
                          *(uint *)(*plVar3 + lVar11 + 8) = (uint)*(byte *)((long)piVar22 + lVar20);
                        } while ((ulong)uVar5 - 1 != lVar27);
                      }
                      goto LAB_00437180;
                    }
                  }
                  else if (cVar7 == '\x02') {
                    if ((uVar6 < 0xf) || ((ulong)puVar13[7] == 0)) {
                      piVar22 = (int *)0x0;
                    }
                    else {
                      puVar14 = (uint *)((long)piVar22 + (ulong)puVar13[7]);
                      piVar22 = (int *)((long)puVar14 + (ulong)*puVar14);
                    }
                    if ((4 < *(ushort *)((long)piVar22 - (long)*piVar22)) &&
                       (uVar17 = (ulong)((ushort *)((long)piVar22 - (long)*piVar22))[2], uVar17 != 0
                       )) {
                      puVar14 = (uint *)((long)piVar22 + uVar17);
                      uVar5 = *(uint *)((long)puVar14 + (ulong)*puVar14);
                      plVar3 = (long *)(lVar27 + uVar23 * 0x18 + 0x10);
                      lVar27 = FUN_00443298((ulong)uVar5);
                      *plVar3 = lVar27;
                      if ((0 < (int)uVar5) &&
                         (puVar14 = (uint *)((long)piVar22 +
                                            (ulong)*(ushort *)((long)piVar22 + (4 - (long)*piVar22))
                                            ),
                         *(uint *)(lVar27 + 4) =
                              (uint)*(ushort *)((long)puVar14 + (ulong)*puVar14 + 4), uVar5 != 1)) {
                        lVar27 = 0;
                        do {
                          uVar17 = (ulong)*(ushort *)((long)piVar22 + (4 - (long)*piVar22));
                          lVar20 = lVar27 * 2;
                          lVar11 = lVar27 * 4;
                          lVar27 = lVar27 + 1;
                          *(uint *)(*plVar3 + lVar11 + 8) =
                               (uint)*(ushort *)
                                      ((long)piVar22 +
                                      lVar20 + uVar17 + *(uint *)((long)piVar22 + uVar17) + 6);
                        } while ((ulong)uVar5 - 1 != lVar27);
                      }
                      goto LAB_00437180;
                    }
                  }
                  else if (cVar7 == '\x01') {
                    if ((uVar6 < 0xf) || ((ulong)puVar13[7] == 0)) {
                      piVar22 = (int *)0x0;
                    }
                    else {
                      puVar14 = (uint *)((long)piVar22 + (ulong)puVar13[7]);
                      piVar22 = (int *)((long)puVar14 + (ulong)*puVar14);
                    }
                    if ((4 < *(ushort *)((long)piVar22 - (long)*piVar22)) &&
                       (uVar17 = (ulong)((ushort *)((long)piVar22 - (long)*piVar22))[2], uVar17 != 0
                       )) {
                      puVar14 = (uint *)((long)piVar22 + uVar17);
                      uVar5 = *(uint *)((long)puVar14 + (ulong)*puVar14);
                      plVar3 = (long *)(lVar27 + uVar23 * 0x18 + 0x10);
                      lVar27 = FUN_00443298((ulong)uVar5);
                      *plVar3 = lVar27;
                      if ((0 < (int)uVar5) &&
                         (puVar14 = (uint *)((long)piVar22 +
                                            (ulong)*(ushort *)((long)piVar22 + (4 - (long)*piVar22))
                                            ),
                         *(undefined4 *)(lVar27 + 4) =
                              *(undefined4 *)((long)puVar14 + (ulong)*puVar14 + 4), uVar5 != 1)) {
                        lVar27 = 0;
                        do {
                          uVar17 = (ulong)*(ushort *)((long)piVar22 + (4 - (long)*piVar22));
                          lVar11 = lVar27 * 4;
                          lVar27 = lVar27 + 1;
                          *(undefined4 *)(*plVar3 + lVar11 + 8) =
                               *(undefined4 *)
                                ((long)piVar22 +
                                lVar11 + uVar17 + *(uint *)((long)piVar22 + uVar17) + 8);
                        } while ((ulong)uVar5 - 1 != lVar27);
                      }
                      goto LAB_00437180;
                    }
                  }
                }
              }
            }
            else if (cVar7 == '\x02') {
              uVar18 = (ulong)*(uint *)((long)piVar22 + uVar15);
              piVar4 = (int *)((long)((long)piVar22 + uVar15) + uVar18);
              if ((4 < *(ushort *)((long)piVar4 - (long)*piVar4)) &&
                 (uVar16 = (ulong)((ushort *)((long)piVar4 - (long)*piVar4))[2], uVar16 != 0)) {
                puVar14 = (uint *)((long)piVar4 + uVar16);
                uVar5 = *(uint *)((long)puVar14 + (ulong)*puVar14);
                plVar3 = (long *)(lVar27 + uVar23 * 0x18 + 8);
                lVar11 = FUN_00443298((ulong)uVar5);
                *plVar3 = lVar11;
                if ((0 < (int)uVar5) &&
                   (puVar14 = (uint *)((long)piVar4 +
                                      (ulong)*(ushort *)((long)piVar4 + (4 - (long)*piVar4))),
                   *(uint *)(lVar11 + 4) = (uint)*(ushort *)((long)puVar14 + (ulong)*puVar14 + 4),
                   uVar5 != 1)) {
                  lVar11 = 0;
                  do {
                    uVar16 = (ulong)*(ushort *)((long)piVar4 + (4 - (long)*piVar4));
                    lVar1 = lVar11 * 2;
                    lVar20 = lVar11 * 4;
                    lVar11 = lVar11 + 1;
                    *(uint *)(*plVar3 + lVar20 + 8) =
                         (uint)*(ushort *)
                                (lVar19 + uVar24 + uVar18 + uVar15 + uVar25 + uVar17 +
                                 uVar16 + *(uint *)((long)piVar4 + uVar16) + lVar1);
                  } while ((ulong)uVar5 - 1 != lVar11);
                }
                goto LAB_00437368;
              }
            }
            else if (cVar7 == '\x01') {
              uVar18 = (ulong)*(uint *)((long)piVar22 + uVar15);
              piVar4 = (int *)((long)((long)piVar22 + uVar15) + uVar18);
              if ((4 < *(ushort *)((long)piVar4 - (long)*piVar4)) &&
                 (uVar16 = (ulong)((ushort *)((long)piVar4 - (long)*piVar4))[2], uVar16 != 0)) {
                puVar14 = (uint *)((long)piVar4 + uVar16);
                uVar5 = *(uint *)((long)puVar14 + (ulong)*puVar14);
                plVar3 = (long *)(lVar27 + uVar23 * 0x18 + 8);
                lVar11 = FUN_00443298((ulong)uVar5);
                *plVar3 = lVar11;
                if ((0 < (int)uVar5) &&
                   (puVar14 = (uint *)((long)piVar4 +
                                      (ulong)*(ushort *)((long)piVar4 + (4 - (long)*piVar4))),
                   *(undefined4 *)(lVar11 + 4) =
                        *(undefined4 *)((long)puVar14 + (ulong)*puVar14 + 4), uVar5 != 1)) {
                  lVar11 = 0;
                  do {
                    uVar16 = (ulong)*(ushort *)((long)piVar4 + (4 - (long)*piVar4));
                    lVar20 = lVar11 * 4;
                    lVar11 = lVar11 + 1;
                    *(undefined4 *)(*plVar3 + lVar20 + 8) =
                         *(undefined4 *)
                          ((long)puVar21 +
                          lVar20 + uVar16 + *(uint *)((long)piVar4 + uVar16) +
                                   uVar24 + uVar18 + uVar15 + uVar25 + uVar17);
                  } while ((ulong)uVar5 - 1 != lVar11);
                }
                goto LAB_00437368;
              }
            }
          }
          FUN_0044194c(*(undefined8 *)(param_1 + 0x10),
                       "The %dth sparse dimension has invalid parameters.",uVar23 & 0xffffffff);
        }
        else {
          FUN_0044194c(*(undefined8 *)(param_1 + 0x10),"The %dth dimension has unknown type: %d.",
                       uVar23 & 0xffffffff);
        }
      }
    }
  }
  return bVar8;
}

