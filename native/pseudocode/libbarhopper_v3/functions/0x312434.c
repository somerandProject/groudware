// rea decompile_all
// name: FUN_00312434
// address: 0x312434
// body: available
// range: 0x312434-0x313623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00312434(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long lVar22;
  int *piVar23;
  undefined1 *puVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  int iVar36;
  long lVar37;
  long lVar38;
  int iVar39;
  long lVar40;
  int *piVar41;
  undefined8 in_stack_fffffffffffffcc0;
  uint uVar42;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  long local_a0;
  long local_98;
  long local_90;
  int *local_88;
  long local_80;
  long local_78;
  int *local_70 [2];
  
  uVar42 = (uint)((ulong)in_stack_fffffffffffffcc0 >> 0x20);
  lVar2 = *(long *)(param_2 + 0x20);
  uVar3 = *(undefined8 *)(param_2 + 0x28);
  uVar7 = FUN_003d9114(param_1,param_2,0,local_70);
  if ((int)uVar7 == 0) {
    lVar8 = FUN_003d90c8(param_1,param_2,1);
    uVar7 = FUN_003d9114(param_1,param_2,2,&local_78);
    if ((((int)uVar7 == 0) && (uVar7 = FUN_003d9114(param_1,param_2,3,&local_80), (int)uVar7 == 0))
       && (uVar7 = FUN_003d9114(param_1,param_2,4,&local_88), (int)uVar7 == 0)) {
      lVar9 = FUN_003d90c8(param_1,param_2,5);
      uVar7 = FUN_003d9114(param_1,param_2,6,&local_90);
      if ((((int)uVar7 == 0) && (uVar7 = FUN_003d9114(param_1,param_2,7,&local_98), (int)uVar7 == 0)
          ) && (uVar7 = FUN_003d9114(param_1,param_2,8,&local_a0), (int)uVar7 == 0)) {
        uVar10 = FUN_003d90c8(param_1,param_2,9);
        uVar11 = FUN_003d90c8(param_1,param_2,10);
        uVar12 = FUN_003d90c8(param_1,param_2,0xb);
        uVar13 = FUN_003d90c8(param_1,param_2,0x14);
        uVar14 = FUN_003d90c8(param_1,param_2,0x15);
        uVar15 = FUN_003d90c8(param_1,param_2,0x16);
        uVar16 = FUN_003d90c8(param_1,param_2,0x17);
        uVar17 = FUN_003d90c8(param_1,param_2,0xc);
        uVar7 = FUN_003d9114(param_1,param_2,0xd,&local_a8);
        if ((((int)uVar7 == 0) &&
            (uVar7 = FUN_003d9114(param_1,param_2,0xe,&local_b0), (int)uVar7 == 0)) &&
           (uVar7 = FUN_003d9114(param_1,param_2,0xf,&local_b8), (int)uVar7 == 0)) {
          lVar18 = FUN_003d90c8(param_1,param_2,0x10);
          uVar19 = FUN_003d90c8(param_1,param_2,0x11);
          uVar20 = FUN_003d91b4(param_1,param_2,0x12);
          uVar21 = FUN_003d91b4(param_1,param_2,0x13);
          uVar7 = FUN_003d9270(param_1,param_2,0,&local_c0);
          if ((int)uVar7 == 0) {
            iVar4 = *local_88;
            if ((iVar4 == 9) || (iVar4 == 3)) {
              if (*local_70[0] == 1) {
                lVar40 = *(long *)(local_88 + 0x18);
                uVar7 = FUN_003d935c(param_1,param_2,0xb,&local_c8);
                if ((int)uVar7 == 0) {
                  uVar5 = *(undefined4 *)(*(long *)(local_c8 + 0x10) + 4);
                  if (lVar40 == 0) {
                    uVar7 = FUN_003d9310(param_1,param_2,0);
                    uVar25 = FUN_003d9310(param_1,param_2,4);
                    uVar26 = FUN_003d9310(param_1,param_2,5);
                    uVar27 = FUN_003d9310(param_1,param_2,6);
                    uVar28 = FUN_003d9310(param_1,param_2,7);
                    uVar29 = FUN_003d9310(param_1,param_2,1);
                    uVar30 = FUN_003d9310(param_1,param_2,2);
                    uVar31 = FUN_003d9310(param_1,param_2,3);
                    uVar32 = FUN_003d9310(param_1,param_2,8);
                    uVar33 = FUN_003d9310(param_1,param_2,9);
                    uVar34 = FUN_003d9310(param_1,param_2,10);
                    uVar35 = FUN_003cd23c(param_1);
                    uVar7 = FUN_003aacdc(local_70[0],lVar8,0,local_78,0,local_80,0,local_88,0,lVar9,
                                         0,local_90,0,local_98,0,local_a0,0,uVar10,uVar11,uVar12,
                                         uVar13,uVar14,uVar15,uVar16,0,0,0,0,0,uVar17,local_a8,
                                         local_b0,local_b8,lVar18,0,uVar19,uVar3,1,1,0,uVar7,uVar25,
                                         0,uVar26,uVar27,uVar28,uVar29,0,uVar30,uVar31,uVar20,uVar21
                                         ,uVar32,local_c0,uVar33,0,uVar34,local_c8,uVar5,
                                         lVar2 + 0x170,uVar35);
                  }
                  else {
                    iVar4 = *(int *)(lVar2 + 0x174);
                    lVar40 = *(long *)(param_1 + 0x10);
                    if (*(char *)(lVar2 + 0x178) == '\0') {
                      if ((lVar8 != 0) && (*(long *)(lVar8 + 0x60) != 0)) {
                        lVar37 = *(long *)(*(long *)(lVar8 + 0x60) + 0x10);
                        piVar41 = *(int **)(lVar37 + 0x20);
                        if (lVar40 == 0) {
                          lVar22 = 0;
                        }
                        else {
                          lVar22 = *(long *)(lVar40 + (long)iVar4 * 0x70 + 8);
                        }
                        if (1 < *piVar41) {
                          lVar38 = *(long *)(lVar37 + 0x28);
                          iVar36 = 0;
                          lVar37 = 0;
                          while( true ) {
                            iVar6 = piVar41[lVar37 + 1];
                            lVar1 = lVar37 + 1;
                            iVar39 = piVar41[lVar37 + 2];
                            if (0xff < iVar39 - iVar6) break;
                            *(char *)(lVar22 + iVar36) = (char)(iVar39 - iVar6);
                            iVar36 = iVar36 + 1;
                            if (iVar6 < iVar39) {
                              iVar39 = iVar39 - iVar6;
                              piVar23 = (int *)(lVar38 + 4 + (long)iVar6 * 4);
                              puVar24 = (undefined1 *)(lVar22 + iVar36);
                              do {
                                if (0xff < *piVar23) goto LAB_00312d20;
                                *puVar24 = (char)*piVar23;
                                iVar39 = iVar39 + -1;
                                piVar23 = piVar23 + 1;
                                iVar36 = iVar36 + 1;
                                puVar24 = puVar24 + 1;
                              } while (iVar39 != 0);
                            }
                            lVar37 = lVar1;
                            if ((long)*piVar41 + -1 <= lVar1) break;
                          }
                        }
                      }
LAB_00312d20:
                      if (*(long *)(local_78 + 0x60) != 0) {
                        lVar37 = *(long *)(*(long *)(local_78 + 0x60) + 0x10);
                        piVar41 = *(int **)(lVar37 + 0x20);
                        if (lVar40 == 0) {
                          lVar22 = 0;
                        }
                        else {
                          lVar22 = *(long *)(lVar40 + (long)(iVar4 + 1) * 0x70 + 8);
                        }
                        if (1 < *piVar41) {
                          lVar38 = *(long *)(lVar37 + 0x28);
                          iVar36 = 0;
                          lVar37 = 0;
                          while( true ) {
                            iVar6 = piVar41[lVar37 + 1];
                            lVar1 = lVar37 + 1;
                            iVar39 = piVar41[lVar37 + 2];
                            if (0xff < iVar39 - iVar6) break;
                            *(char *)(lVar22 + iVar36) = (char)(iVar39 - iVar6);
                            iVar36 = iVar36 + 1;
                            if (iVar6 < iVar39) {
                              iVar39 = iVar39 - iVar6;
                              piVar23 = (int *)(lVar38 + 4 + (long)iVar6 * 4);
                              puVar24 = (undefined1 *)(lVar22 + iVar36);
                              do {
                                if (0xff < *piVar23) goto LAB_00312ddc;
                                *puVar24 = (char)*piVar23;
                                iVar39 = iVar39 + -1;
                                piVar23 = piVar23 + 1;
                                iVar36 = iVar36 + 1;
                                puVar24 = puVar24 + 1;
                              } while (iVar39 != 0);
                            }
                            lVar37 = lVar1;
                            if ((long)*piVar41 + -1 <= lVar1) break;
                          }
                        }
                      }
LAB_00312ddc:
                      if (*(long *)(local_80 + 0x60) != 0) {
                        lVar37 = *(long *)(*(long *)(local_80 + 0x60) + 0x10);
                        piVar41 = *(int **)(lVar37 + 0x20);
                        if (lVar40 == 0) {
                          lVar22 = 0;
                        }
                        else {
                          lVar22 = *(long *)(lVar40 + (long)(iVar4 + 2) * 0x70 + 8);
                        }
                        if (1 < *piVar41) {
                          lVar38 = *(long *)(lVar37 + 0x28);
                          iVar36 = 0;
                          lVar37 = 0;
                          while( true ) {
                            iVar6 = piVar41[lVar37 + 1];
                            lVar1 = lVar37 + 1;
                            iVar39 = piVar41[lVar37 + 2];
                            if (0xff < iVar39 - iVar6) break;
                            *(char *)(lVar22 + iVar36) = (char)(iVar39 - iVar6);
                            iVar36 = iVar36 + 1;
                            if (iVar6 < iVar39) {
                              iVar39 = iVar39 - iVar6;
                              piVar23 = (int *)(lVar38 + 4 + (long)iVar6 * 4);
                              puVar24 = (undefined1 *)(lVar22 + iVar36);
                              do {
                                if (0xff < *piVar23) goto LAB_00312e98;
                                *puVar24 = (char)*piVar23;
                                iVar39 = iVar39 + -1;
                                piVar23 = piVar23 + 1;
                                iVar36 = iVar36 + 1;
                                puVar24 = puVar24 + 1;
                              } while (iVar39 != 0);
                            }
                            lVar37 = lVar1;
                            if ((long)*piVar41 + -1 <= lVar1) break;
                          }
                        }
                      }
LAB_00312e98:
                      if (*(long *)(local_88 + 0x18) != 0) {
                        lVar37 = *(long *)(*(long *)(local_88 + 0x18) + 0x10);
                        piVar41 = *(int **)(lVar37 + 0x20);
                        if (lVar40 == 0) {
                          lVar22 = 0;
                        }
                        else {
                          lVar22 = *(long *)(lVar40 + (long)(iVar4 + 3) * 0x70 + 8);
                        }
                        if (1 < *piVar41) {
                          lVar38 = *(long *)(lVar37 + 0x28);
                          iVar36 = 0;
                          lVar37 = 0;
                          while( true ) {
                            iVar6 = piVar41[lVar37 + 1];
                            lVar1 = lVar37 + 1;
                            iVar39 = piVar41[lVar37 + 2];
                            if (0xff < iVar39 - iVar6) break;
                            *(char *)(lVar22 + iVar36) = (char)(iVar39 - iVar6);
                            iVar36 = iVar36 + 1;
                            if (iVar6 < iVar39) {
                              iVar39 = iVar39 - iVar6;
                              piVar23 = (int *)(lVar38 + 4 + (long)iVar6 * 4);
                              puVar24 = (undefined1 *)(lVar22 + iVar36);
                              do {
                                if (0xff < *piVar23) goto LAB_00312f54;
                                *puVar24 = (char)*piVar23;
                                iVar39 = iVar39 + -1;
                                piVar23 = piVar23 + 1;
                                iVar36 = iVar36 + 1;
                                puVar24 = puVar24 + 1;
                              } while (iVar39 != 0);
                            }
                            lVar37 = lVar1;
                            if ((long)*piVar41 + -1 <= lVar1) break;
                          }
                        }
                      }
LAB_00312f54:
                      if ((lVar9 != 0) && (*(long *)(lVar9 + 0x60) != 0)) {
                        lVar37 = *(long *)(*(long *)(lVar9 + 0x60) + 0x10);
                        piVar41 = *(int **)(lVar37 + 0x20);
                        if (lVar40 == 0) {
                          lVar22 = 0;
                        }
                        else {
                          lVar22 = *(long *)(lVar40 + (long)(iVar4 + 4) * 0x70 + 8);
                        }
                        if (1 < *piVar41) {
                          lVar38 = *(long *)(lVar37 + 0x28);
                          iVar36 = 0;
                          lVar37 = 0;
                          while( true ) {
                            iVar6 = piVar41[lVar37 + 1];
                            lVar1 = lVar37 + 1;
                            iVar39 = piVar41[lVar37 + 2];
                            if (0xff < iVar39 - iVar6) break;
                            *(char *)(lVar22 + iVar36) = (char)(iVar39 - iVar6);
                            iVar36 = iVar36 + 1;
                            if (iVar6 < iVar39) {
                              iVar39 = iVar39 - iVar6;
                              piVar23 = (int *)(lVar38 + 4 + (long)iVar6 * 4);
                              puVar24 = (undefined1 *)(lVar22 + iVar36);
                              do {
                                if (0xff < *piVar23) goto LAB_00313018;
                                *puVar24 = (char)*piVar23;
                                iVar39 = iVar39 + -1;
                                piVar23 = piVar23 + 1;
                                iVar36 = iVar36 + 1;
                                puVar24 = puVar24 + 1;
                              } while (iVar39 != 0);
                            }
                            lVar37 = lVar1;
                            if ((long)*piVar41 + -1 <= lVar1) break;
                          }
                        }
                      }
LAB_00313018:
                      if (*(long *)(local_90 + 0x60) != 0) {
                        lVar37 = *(long *)(*(long *)(local_90 + 0x60) + 0x10);
                        piVar41 = *(int **)(lVar37 + 0x20);
                        if (lVar40 == 0) {
                          lVar22 = 0;
                        }
                        else {
                          lVar22 = *(long *)(lVar40 + (long)(iVar4 + 5) * 0x70 + 8);
                        }
                        if (1 < *piVar41) {
                          lVar38 = *(long *)(lVar37 + 0x28);
                          iVar36 = 0;
                          lVar37 = 0;
                          while( true ) {
                            iVar6 = piVar41[lVar37 + 1];
                            lVar1 = lVar37 + 1;
                            iVar39 = piVar41[lVar37 + 2];
                            if (0xff < iVar39 - iVar6) break;
                            *(char *)(lVar22 + iVar36) = (char)(iVar39 - iVar6);
                            iVar36 = iVar36 + 1;
                            if (iVar6 < iVar39) {
                              iVar39 = iVar39 - iVar6;
                              piVar23 = (int *)(lVar38 + 4 + (long)iVar6 * 4);
                              puVar24 = (undefined1 *)(lVar22 + iVar36);
                              do {
                                if (0xff < *piVar23) goto LAB_003130d4;
                                *puVar24 = (char)*piVar23;
                                iVar39 = iVar39 + -1;
                                piVar23 = piVar23 + 1;
                                iVar36 = iVar36 + 1;
                                puVar24 = puVar24 + 1;
                              } while (iVar39 != 0);
                            }
                            lVar37 = lVar1;
                            if ((long)*piVar41 + -1 <= lVar1) break;
                          }
                        }
                      }
LAB_003130d4:
                      if (*(long *)(local_98 + 0x60) != 0) {
                        lVar37 = *(long *)(*(long *)(local_98 + 0x60) + 0x10);
                        piVar41 = *(int **)(lVar37 + 0x20);
                        if (lVar40 == 0) {
                          lVar22 = 0;
                        }
                        else {
                          lVar22 = *(long *)(lVar40 + (long)(iVar4 + 6) * 0x70 + 8);
                        }
                        if (1 < *piVar41) {
                          lVar38 = *(long *)(lVar37 + 0x28);
                          iVar36 = 0;
                          lVar37 = 0;
                          while( true ) {
                            iVar6 = piVar41[lVar37 + 1];
                            lVar1 = lVar37 + 1;
                            iVar39 = piVar41[lVar37 + 2];
                            if (0xff < iVar39 - iVar6) break;
                            *(char *)(lVar22 + iVar36) = (char)(iVar39 - iVar6);
                            iVar36 = iVar36 + 1;
                            if (iVar6 < iVar39) {
                              iVar39 = iVar39 - iVar6;
                              piVar23 = (int *)(lVar38 + 4 + (long)iVar6 * 4);
                              puVar24 = (undefined1 *)(lVar22 + iVar36);
                              do {
                                if (0xff < *piVar23) goto LAB_00313190;
                                *puVar24 = (char)*piVar23;
                                iVar39 = iVar39 + -1;
                                piVar23 = piVar23 + 1;
                                iVar36 = iVar36 + 1;
                                puVar24 = puVar24 + 1;
                              } while (iVar39 != 0);
                            }
                            lVar37 = lVar1;
                            if ((long)*piVar41 + -1 <= lVar1) break;
                          }
                        }
                      }
LAB_00313190:
                      if (*(long *)(local_a0 + 0x60) != 0) {
                        lVar37 = *(long *)(*(long *)(local_a0 + 0x60) + 0x10);
                        piVar41 = *(int **)(lVar37 + 0x20);
                        if (lVar40 == 0) {
                          lVar22 = 0;
                        }
                        else {
                          lVar22 = *(long *)(lVar40 + (long)(iVar4 + 7) * 0x70 + 8);
                        }
                        if (1 < *piVar41) {
                          lVar38 = *(long *)(lVar37 + 0x28);
                          iVar36 = 0;
                          lVar37 = 0;
                          while( true ) {
                            iVar6 = piVar41[lVar37 + 1];
                            lVar1 = lVar37 + 1;
                            iVar39 = piVar41[lVar37 + 2];
                            if (0xff < iVar39 - iVar6) break;
                            *(char *)(lVar22 + iVar36) = (char)(iVar39 - iVar6);
                            iVar36 = iVar36 + 1;
                            if (iVar6 < iVar39) {
                              iVar39 = iVar39 - iVar6;
                              piVar23 = (int *)(lVar38 + 4 + (long)iVar6 * 4);
                              puVar24 = (undefined1 *)(lVar22 + iVar36);
                              do {
                                if (0xff < *piVar23) goto LAB_0031324c;
                                *puVar24 = (char)*piVar23;
                                iVar39 = iVar39 + -1;
                                piVar23 = piVar23 + 1;
                                iVar36 = iVar36 + 1;
                                puVar24 = puVar24 + 1;
                              } while (iVar39 != 0);
                            }
                            lVar37 = lVar1;
                            if ((long)*piVar41 + -1 <= lVar1) break;
                          }
                        }
                      }
LAB_0031324c:
                      if (*(long *)(lVar18 + 0x60) != 0) {
                        lVar22 = *(long *)(*(long *)(lVar18 + 0x60) + 0x10);
                        piVar41 = *(int **)(lVar22 + 0x20);
                        lVar37 = 0;
                        if (lVar40 != 0) {
                          lVar37 = *(long *)(lVar40 + (long)(iVar4 + 8) * 0x70 + 8);
                        }
                        if (1 < *piVar41) {
                          lVar38 = *(long *)(lVar22 + 0x28);
                          iVar36 = 0;
                          lVar22 = 0;
                          while( true ) {
                            iVar6 = piVar41[lVar22 + 1];
                            lVar1 = lVar22 + 1;
                            iVar39 = piVar41[lVar22 + 2];
                            if (0xff < iVar39 - iVar6) break;
                            *(char *)(lVar37 + iVar36) = (char)(iVar39 - iVar6);
                            iVar36 = iVar36 + 1;
                            if (iVar6 < iVar39) {
                              iVar39 = iVar39 - iVar6;
                              piVar23 = (int *)(lVar38 + 4 + (long)iVar6 * 4);
                              puVar24 = (undefined1 *)(lVar37 + iVar36);
                              do {
                                if (0xff < *piVar23) goto LAB_00313300;
                                *puVar24 = (char)*piVar23;
                                iVar39 = iVar39 + -1;
                                piVar23 = piVar23 + 1;
                                iVar36 = iVar36 + 1;
                                puVar24 = puVar24 + 1;
                              } while (iVar39 != 0);
                            }
                            lVar22 = lVar1;
                            if ((long)*piVar41 + -1 <= lVar1) break;
                          }
                        }
                      }
LAB_00313300:
                      *(undefined1 *)(lVar2 + 0x178) = 1;
                    }
                    uVar7 = FUN_003d9310(param_1,param_2,0);
                    uVar25 = FUN_003d9310(param_1,param_2,4);
                    uVar26 = FUN_003d9310(param_1,param_2,5);
                    uVar27 = FUN_003d9310(param_1,param_2,6);
                    uVar28 = FUN_003d9310(param_1,param_2,7);
                    uVar29 = FUN_003d9310(param_1,param_2,1);
                    uVar30 = FUN_003d9310(param_1,param_2,2);
                    uVar31 = FUN_003d9310(param_1,param_2,3);
                    uVar32 = FUN_003d9310(param_1,param_2,8);
                    uVar33 = FUN_003d9310(param_1,param_2,9);
                    uVar34 = FUN_003d9310(param_1,param_2,10);
                    uVar35 = FUN_003cd23c(param_1);
                    uVar7 = FUN_003aacdc(local_70[0],lVar8,lVar40 + (long)iVar4 * 0x70,local_78,
                                         lVar40 + (long)(iVar4 + 1) * 0x70,local_80,
                                         lVar40 + (long)(iVar4 + 2) * 0x70,local_88,
                                         lVar40 + (long)(iVar4 + 3) * 0x70,lVar9,
                                         lVar40 + (long)(iVar4 + 4) * 0x70,local_90,
                                         lVar40 + (long)(iVar4 + 5) * 0x70,local_98,
                                         lVar40 + (long)(iVar4 + 6) * 0x70,local_a0,
                                         lVar40 + (long)(iVar4 + 7) * 0x70,uVar10,uVar11,uVar12,
                                         uVar13,uVar14,uVar15,uVar16,0,0,0,0,0,uVar17,local_a8,
                                         local_b0,local_b8,lVar18,lVar40 + (long)(iVar4 + 8) * 0x70,
                                         uVar19,uVar3,1,1,0,uVar7,uVar25,0,uVar26,uVar27,uVar28,
                                         uVar29,0,uVar30,uVar31,uVar20,uVar21,uVar32,local_c0,uVar33
                                         ,0,uVar34,local_c8,uVar5,lVar2 + 0x170,uVar35);
                  }
                }
              }
              else {
                iVar4 = **(int **)(param_2 + 0x10);
                uVar7 = FUN_003d935c(param_1,param_2,0,&local_c8);
                if ((((((int)uVar7 == 0) &&
                      (uVar7 = FUN_003d935c(param_1,param_2,1,&local_d0), (int)uVar7 == 0)) &&
                     (uVar7 = FUN_003d935c(param_1,param_2,2,&local_d8), (int)uVar7 == 0)) &&
                    ((uVar7 = FUN_003d935c(param_1,param_2,3,&local_e0), (int)uVar7 == 0 &&
                     (uVar7 = FUN_003d935c(param_1,param_2,4,&local_e8), (int)uVar7 == 0)))) &&
                   (uVar7 = FUN_003d935c(param_1,param_2,5,&local_f0), (int)uVar7 == 0)) {
                  if (iVar4 == 5) {
                    uVar7 = FUN_003cd23c(param_1);
                    uVar7 = FUN_003ad0d4(local_70[0],lVar8,local_78,local_80,local_88,lVar9,local_90
                                         ,local_98,local_a0,uVar10,uVar11,uVar12,uVar13,uVar14,
                                         uVar15,uVar16,uVar17,local_a8,local_b0,local_b8,lVar18,
                                         uVar19,uVar3,1,1,lVar2 + 0x10,uVar20,uVar21,local_c0,
                                         local_c8,local_d0,local_d8,local_e0,local_e8,local_f0,uVar7
                                        );
                  }
                  else {
                    uVar7 = FUN_003d935c(param_1,param_2,6,&local_f8);
                    if (((int)uVar7 == 0) &&
                       (uVar7 = FUN_003d935c(param_1,param_2,7,&local_100), (int)uVar7 == 0)) {
                      uVar7 = FUN_003ae5cc(local_70[0],lVar8,local_78,local_80,local_88,lVar9,
                                           local_90,local_98,local_a0,uVar10,uVar11,uVar12,uVar13,
                                           uVar14,uVar15,uVar16,uVar17,local_a8,local_b0,local_b8,
                                           lVar18,uVar19,uVar3,uVar20,uVar21,local_c0,lVar2 + 0x10,
                                           local_c8,local_d0,local_d8,local_e0,local_e8,local_f0,
                                           local_f8,local_100);
                    }
                  }
                }
              }
            }
            else if (iVar4 == 1) {
              uVar7 = FUN_003d935c(param_1,param_2,0,&local_c8);
              if ((int)uVar7 == 0) {
                uVar7 = FUN_003a9ce8(local_70[0],lVar8,local_78,local_80,local_88,lVar9,local_90,
                                     local_98,local_a0,uVar10,uVar11,uVar12,uVar13,uVar14,uVar15,
                                     uVar16,0,0,0,0,0,uVar17,local_a8,local_b0,local_b8,lVar18,
                                     uVar19,uVar3,1,1,(ulong)uVar42 << 0x20,local_c8,uVar20,uVar21,
                                     local_c0);
              }
            }
            else {
              (**(code **)(param_1 + 0x28))(param_1,"Type %d is not currently supported.");
              uVar7 = 1;
            }
          }
        }
      }
    }
  }
  return uVar7;
}

