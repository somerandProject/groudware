// rea decompile_all
// name: FUN_004337ec
// address: 0x4337ec
// body: available
// range: 0x4337ec-0x434393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x434370 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x434374 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x434378 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x43437c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x434384 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x434388 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x434390 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The fu
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_004337ec(long *param_1,int *param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined4 **ppuVar9;
  undefined4 *puVar10;
  void *pvVar11;
  void *pvVar12;
  long lVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  undefined8 *puVar20;
  undefined4 *puVar21;
  size_t sVar22;
  bool bVar23;
  undefined4 *local_110;
  undefined4 *local_108;
  undefined4 *local_100;
  void *local_f8;
  void *pvStack_f0;
  undefined8 local_e8;
  void *pvStack_e0;
  void *local_d8;
  undefined8 uStack_d0;
  void *local_c8;
  void *pvStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  void *pvStack_a8;
  void *local_a0;
  undefined8 uStack_98;
  void *local_90;
  void *local_88;
  undefined8 local_80;
  void *pvStack_78;
  void *local_70;
  undefined8 local_68;
  
  uVar6 = (**(code **)(*param_1 + 0x28))();
  local_108 = (undefined4 *)0x0;
  local_100 = (undefined4 *)0x0;
  local_110 = (undefined4 *)0x0;
  if (uVar6 != 0) {
    if (uVar6 >> 0x3e != 0) {
      ppuVar9 = &local_110;
LAB_00434390:
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(ppuVar9);
    }
    local_110 = (undefined4 *)FUN_004855e0(uVar6 * 4);
    uVar17 = uVar6 * 4 - 4;
    local_100 = local_110 + uVar6;
    puVar21 = local_110;
    if (0x1b < uVar17) {
      uVar17 = (uVar17 >> 2) + 1;
      uVar19 = uVar17 & 0x7ffffffffffffff8;
      puVar8 = (undefined8 *)(local_110 + 4);
      puVar21 = local_110 + uVar19;
      uVar7 = uVar19;
      do {
        puVar8[-1] = 0x200000002;
        puVar8[-2] = 0x200000002;
        puVar8[1] = 0x200000002;
        *puVar8 = 0x200000002;
        uVar7 = uVar7 - 8;
        puVar8 = puVar8 + 4;
      } while (uVar7 != 0);
      if (uVar17 == uVar19) goto LAB_004338b0;
    }
    do {
      puVar10 = puVar21 + 1;
      *puVar21 = 2;
      puVar21 = puVar10;
    } while (local_110 + uVar6 != puVar10);
  }
LAB_004338b0:
  local_b8 = 0;
  pvStack_c0 = (void *)0x0;
  local_c8 = (void *)0x0;
  uStack_d0 = 0;
  local_d8 = (void *)0x0;
  pvStack_e0 = (void *)0x0;
  local_e8 = 0;
  pvStack_f0 = (void *)0x0;
  local_f8 = (void *)0x0;
  iVar5 = *param_2;
  if (((iVar5 != 0) && (local_110[param_2[1]] = 1, iVar5 != 1)) &&
     (local_110[param_2[2]] = 1, iVar5 != 2)) {
    lVar13 = (long)iVar5 * 4 + -8;
    piVar14 = param_2 + 3;
    do {
      lVar13 = lVar13 + -4;
      local_110[*piVar14] = 1;
      piVar14 = piVar14 + 1;
    } while (lVar13 != 0);
  }
  lVar13 = *param_3;
  local_108 = local_100;
  for (lVar1 = param_3[1]; lVar1 != lVar13; lVar1 = lVar1 + -0x50) {
    pvVar11 = *(void **)(lVar1 + -0x18);
    if (pvVar11 != (void *)0x0) {
      *(void **)(lVar1 + -0x10) = pvVar11;
      free(pvVar11);
    }
    pvVar11 = *(void **)(lVar1 + -0x30);
    if (pvVar11 != (void *)0x0) {
      *(void **)(lVar1 + -0x28) = pvVar11;
      free(pvVar11);
    }
    pvVar11 = *(void **)(lVar1 + -0x48);
    if (pvVar11 != (void *)0x0) {
      *(void **)(lVar1 + -0x40) = pvVar11;
      free(pvVar11);
    }
  }
  param_3[1] = lVar13;
  pvStack_f0 = local_f8;
  lVar13 = (**(code **)(*param_1 + 0x10))(param_1);
  local_b0._0_4_ = 0xfffffffe;
  if (lVar13 != 0) {
    FUN_0024bf00(&local_f8,lVar13,&local_b0);
  }
  local_d8 = pvStack_e0;
  uVar6 = (**(code **)(*param_1 + 0x20))(param_1);
  local_b0 = CONCAT44(local_b0._4_4_,0xffffffff);
  uVar17 = (long)local_d8 - (long)pvStack_e0 >> 2;
  if (uVar6 < uVar17 || uVar6 - uVar17 == 0) {
    if (uVar6 < uVar17) {
      local_d8 = (void *)((long)pvStack_e0 + uVar6 * 4);
    }
  }
  else {
    FUN_0024bf00(&pvStack_e0,uVar6 - uVar17,&local_b0);
  }
  pvStack_c0 = local_c8;
  uVar6 = (**(code **)(*param_1 + 0x20))();
  uVar17 = (long)pvStack_c0 - (long)local_c8 >> 2;
  if (uVar6 < uVar17 || uVar6 - uVar17 == 0) {
    if (uVar6 < uVar17) {
      pvStack_c0 = (void *)((long)local_c8 + uVar6 * 4);
    }
  }
  else {
    FUN_001bf994(&local_c8,uVar6 - uVar17);
  }
  lVar13 = (**(code **)(*param_1 + 0x20))();
  if (lVar13 != 0) {
    uVar6 = 0;
    uVar17 = 0xffffffff;
    do {
      lVar13 = (**(code **)(*param_1 + 0x30))(param_1,uVar6);
      *(undefined4 *)((long)local_c8 + uVar6 * 4) = 0xffffffff;
      if (*(char *)(lVar13 + 0x48) != '\0') {
        if ((int)uVar17 != -1) {
          *(int *)((long)local_c8 + uVar6 * 4) = (int)uVar17;
        }
        uVar17 = uVar6 & 0xffffffff;
      }
      uVar6 = uVar6 + 1;
      uVar7 = (**(code **)(*param_1 + 0x20))();
    } while (uVar6 < uVar7);
  }
  lVar13 = (**(code **)(*param_1 + 0x20))();
  if (lVar13 != 0) {
    uVar6 = 0;
    do {
      lVar13 = (**(code **)(*param_1 + 0x30))(param_1,uVar6);
      piVar14 = *(int **)(lVar13 + 8);
      if (*piVar14 != 0) {
        lVar13 = (long)*piVar14 << 2;
        do {
          piVar14 = piVar14 + 1;
          lVar13 = lVar13 + -4;
          *(undefined4 *)((long)local_f8 + (long)*piVar14 * 4) = 0xffffffff;
        } while (lVar13 != 0);
      }
      uVar6 = uVar6 + 1;
      uVar17 = (**(code **)(*param_1 + 0x20))();
    } while (uVar6 < uVar17);
  }
  do {
    pvStack_78 = (void *)0x0;
    local_80 = 0;
    local_68 = 0;
    local_70 = (void *)0x0;
    uStack_98 = 0;
    local_a0 = (void *)0x0;
    local_88 = (void *)0x0;
    local_90 = (void *)0x0;
    pvStack_a8 = (void *)0x0;
    local_b0 = 0;
    puVar21 = (undefined4 *)param_3[1];
    if (puVar21 < (undefined4 *)param_3[2]) {
      *puVar21 = 0;
      *(undefined8 *)(puVar21 + 4) = 0;
      *(undefined8 *)(puVar21 + 6) = 0;
      *(undefined8 *)(puVar21 + 2) = 0;
      *(undefined8 *)(puVar21 + 4) = 0;
      *(undefined8 *)(puVar21 + 6) = 0;
      pvStack_a8 = (void *)0x0;
      local_a0 = (void *)0x0;
      uStack_98 = 0;
      *(undefined8 *)(puVar21 + 10) = 0;
      *(undefined8 *)(puVar21 + 0xc) = 0;
      *(undefined8 *)(puVar21 + 8) = 0;
      *(undefined8 *)(puVar21 + 10) = 0;
      *(undefined8 *)(puVar21 + 0xc) = 0;
      local_90 = (void *)0x0;
      local_88 = (void *)0x0;
      local_80 = 0;
      *(undefined8 *)(puVar21 + 0x10) = 0;
      *(undefined8 *)(puVar21 + 0x12) = 0;
      *(undefined8 *)(puVar21 + 0xe) = 0;
      *(undefined8 *)(puVar21 + 0x10) = 0;
      *(undefined8 *)(puVar21 + 0x12) = 0;
      pvStack_78 = (void *)0x0;
      local_70 = (void *)0x0;
      local_68 = 0;
      param_3[1] = (long)(puVar21 + 0x14);
    }
    else {
      FUN_00434394(param_3,&local_b0);
      if (pvStack_78 != (void *)0x0) {
        local_70 = pvStack_78;
        free(pvStack_78);
      }
    }
    if (local_90 != (void *)0x0) {
      local_88 = local_90;
      free(local_90);
    }
    if (pvStack_a8 != (void *)0x0) {
      local_a0 = pvStack_a8;
      free(pvStack_a8);
    }
    do {
      lVar13 = (**(code **)(*param_1 + 0x20))();
      if (lVar13 == 0) break;
      uVar6 = 0;
      bVar23 = false;
      do {
        puVar8 = (undefined8 *)(**(code **)(*param_1 + 0x30))(param_1,uVar6);
        if (*(int *)((long)pvStack_e0 + uVar6 * 4) == -1) {
          piVar14 = (int *)*puVar8;
          lVar13 = *param_3;
          lVar1 = param_3[1];
          if (*piVar14 != 0) {
            lVar18 = (long)*piVar14 << 2;
            do {
              piVar14 = piVar14 + 1;
              if ((*piVar14 != -1) && (*(int *)((long)local_f8 + (long)*piVar14 * 4) == -1))
              goto LAB_00433c88;
              lVar18 = lVar18 + -4;
            } while (lVar18 != 0);
          }
          iVar5 = *(int *)((long)local_c8 + uVar6 * 4);
          if ((iVar5 == -1) || (*(int *)((long)pvStack_e0 + (long)iVar5 * 4) != -1)) {
            iVar5 = (**(code **)(*param_1 + 0x38))(param_1,uVar6);
            if (*(int *)(lVar1 + -0x50) == 0) {
              iVar3 = local_110[iVar5];
              *(int *)(lVar1 + -0x50) = iVar3;
              if (iVar3 == local_110[iVar5]) goto LAB_00433d88;
            }
            else if (*(int *)(lVar1 + -0x50) == local_110[iVar5]) {
LAB_00433d88:
              uVar4 = (int)((ulong)(lVar1 - lVar13) >> 4) * -0x33333333 - 1;
              *(uint *)((long)pvStack_e0 + uVar6 * 4) = uVar4;
              piVar14 = *(int **)(lVar1 + -0x40);
              if (piVar14 == *(int **)(lVar1 + -0x38)) {
                ppuVar9 = (undefined4 **)(lVar1 + -0x48);
                puVar21 = *ppuVar9;
                sVar22 = (long)piVar14 - (long)puVar21;
                uVar7 = (long)sVar22 >> 2;
                uVar17 = uVar7 + 1;
                if (uVar17 >> 0x3e != 0) goto LAB_00434390;
                if (uVar17 <= (ulong)((long)sVar22 >> 1)) {
                  uVar17 = (long)sVar22 >> 1;
                }
                if (0x1ffffffffffffffe < uVar7) {
                  uVar17 = 0x3fffffffffffffff;
                }
                if (uVar17 == 0) {
                  pvVar11 = (void *)0x0;
                  piVar14 = (int *)(uVar7 * 4);
                  *piVar14 = iVar5;
                }
                else {
                  if (uVar17 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  pvVar11 = (void *)FUN_004855e0(uVar17 << 2);
                  piVar14 = (int *)((long)pvVar11 + uVar7 * 4);
                  *piVar14 = iVar5;
                }
                if (0 < (long)sVar22) {
                  memcpy(pvVar11,puVar21,sVar22);
                }
                *(void **)(lVar1 + -0x48) = pvVar11;
                *(int **)(lVar1 + -0x40) = piVar14 + 1;
                *(void **)(lVar1 + -0x38) = (void *)((long)pvVar11 + uVar17 * 4);
                if (puVar21 != (undefined4 *)0x0) {
                  free(puVar21);
                }
              }
              else {
                *piVar14 = iVar5;
                *(int **)(lVar1 + -0x40) = piVar14 + 1;
              }
              piVar14 = (int *)puVar8[1];
              if (*piVar14 != 0) {
                lVar13 = (long)*piVar14 << 2;
                do {
                  piVar14 = piVar14 + 1;
                  lVar13 = lVar13 + -4;
                  *(uint *)((long)local_f8 + (long)*piVar14 * 4) = uVar4;
                } while (lVar13 != 0);
              }
              piVar14 = (int *)*puVar8;
              if (*piVar14 != 0) {
                lVar13 = (long)*piVar14 << 2;
                do {
                  piVar14 = piVar14 + 1;
                  iVar5 = *piVar14;
                  if (iVar5 != -1) {
                    uVar2 = *(uint *)((long)local_f8 + (long)iVar5 * 4);
                    if (uVar2 != uVar4) {
                      piVar16 = *(int **)(lVar1 + -0x28);
                      if (piVar16 == *(int **)(lVar1 + -0x20)) {
                        pvVar11 = *(void **)(lVar1 + -0x30);
                        sVar22 = (long)piVar16 - (long)pvVar11;
                        uVar7 = (long)sVar22 >> 2;
                        uVar17 = uVar7 + 1;
                        if (uVar17 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_00488a90((undefined8 *)(lVar1 + -0x30));
                        }
                        if (uVar17 <= (ulong)((long)sVar22 >> 1)) {
                          uVar17 = (long)sVar22 >> 1;
                        }
                        if (0x1ffffffffffffffe < uVar7) {
                          uVar17 = 0x3fffffffffffffff;
                        }
                        if (uVar17 == 0) {
                          pvVar12 = (void *)0x0;
                          piVar16 = (int *)(uVar7 * 4);
                          *piVar16 = iVar5;
                        }
                        else {
                          if (uVar17 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                            abort();
                          }
                          pvVar12 = (void *)FUN_004855e0(uVar17 << 2);
                          piVar16 = (int *)((long)pvVar12 + uVar7 * 4);
                          *piVar16 = iVar5;
                        }
                        if (0 < (long)sVar22) {
                          memcpy(pvVar12,pvVar11,sVar22);
                        }
                        *(void **)(lVar1 + -0x30) = pvVar12;
                        *(int **)(lVar1 + -0x28) = piVar16 + 1;
                        *(void **)(lVar1 + -0x20) = (void *)((long)pvVar12 + uVar17 * 4);
                        if (pvVar11 != (void *)0x0) {
                          free(pvVar11);
                        }
                      }
                      else {
                        *piVar16 = iVar5;
                        *(int **)(lVar1 + -0x28) = piVar16 + 1;
                      }
                      if (-1 < (int)uVar2) {
                        lVar18 = *param_3 + (ulong)uVar2 * 0x50;
                        puVar8 = (undefined8 *)(lVar18 + 0x40);
                        piVar16 = (int *)*puVar8;
                        if (piVar16 == *(int **)(lVar18 + 0x48)) {
                          ppuVar9 = (undefined4 **)(lVar18 + 0x38);
                          puVar21 = *ppuVar9;
                          sVar22 = (long)piVar16 - (long)puVar21;
                          uVar7 = (long)sVar22 >> 2;
                          uVar17 = uVar7 + 1;
                          if (uVar17 >> 0x3e != 0) goto LAB_00434390;
                          if (uVar17 <= (ulong)((long)sVar22 >> 1)) {
                            uVar17 = (long)sVar22 >> 1;
                          }
                          if (0x1ffffffffffffffe < uVar7) {
                            uVar17 = 0x3fffffffffffffff;
                          }
                          if (uVar17 == 0) {
                            puVar10 = (undefined4 *)0x0;
                            piVar16 = (int *)(uVar7 * 4);
                            *piVar16 = iVar5;
                          }
                          else {
                            if (uVar17 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                              abort();
                            }
                            puVar10 = (undefined4 *)FUN_004855e0(uVar17 << 2);
                            piVar16 = puVar10 + uVar7;
                            *piVar16 = iVar5;
                          }
                          if (0 < (long)sVar22) {
                            memcpy(puVar10,puVar21,sVar22);
                          }
                          *ppuVar9 = puVar10;
                          *puVar8 = piVar16 + 1;
                          *(undefined4 **)(lVar18 + 0x48) = puVar10 + uVar17;
                          if (puVar21 != (undefined4 *)0x0) {
                            free(puVar21);
                          }
                        }
                        else {
                          *piVar16 = iVar5;
                          *puVar8 = piVar16 + 1;
                        }
                      }
                    }
                  }
                  lVar13 = lVar13 + -4;
                } while (lVar13 != 0);
              }
              bVar23 = true;
            }
          }
        }
LAB_00433c88:
        uVar6 = uVar6 + 1;
        uVar17 = (**(code **)(*param_1 + 0x20))();
      } while (uVar6 < uVar17);
    } while (bVar23);
    lVar13 = param_3[1];
  } while (*(long *)(lVar13 + -0x48) != *(long *)(lVar13 + -0x40));
  pvVar11 = *(void **)(lVar13 + -0x18);
  if (pvVar11 != (void *)0x0) {
    *(void **)(lVar13 + -0x10) = pvVar11;
    free(pvVar11);
  }
  pvVar11 = *(void **)(lVar13 + -0x30);
  if (pvVar11 != (void *)0x0) {
    *(void **)(lVar13 + -0x28) = pvVar11;
    free(pvVar11);
  }
  pvVar11 = *(void **)(lVar13 + -0x48);
  if (pvVar11 != (void *)0x0) {
    *(void **)(lVar13 + -0x40) = pvVar11;
    free(pvVar11);
  }
  param_3[1] = lVar13 + -0x50;
  puVar8 = (undefined8 *)(**(code **)(*param_1 + 0x48))();
  piVar16 = (int *)puVar8[1];
  for (piVar14 = (int *)*puVar8; piVar14 != piVar16; piVar14 = piVar14 + 1) {
    iVar5 = *piVar14;
    iVar3 = *(int *)((long)local_f8 + (long)iVar5 * 4);
    if (iVar3 != -2) {
      lVar13 = *param_3 + (long)iVar3 * 0x50;
      puVar8 = (undefined8 *)(lVar13 + 0x40);
      piVar15 = (int *)*puVar8;
      if (piVar15 == *(int **)(lVar13 + 0x48)) {
        puVar20 = (undefined8 *)(lVar13 + 0x38);
        pvVar11 = (void *)*puVar20;
        sVar22 = (long)piVar15 - (long)pvVar11;
        uVar17 = (long)sVar22 >> 2;
        uVar6 = uVar17 + 1;
        if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00488a90(puVar20);
        }
        if (uVar6 <= (ulong)((long)sVar22 >> 1)) {
          uVar6 = (long)sVar22 >> 1;
        }
        if (0x1ffffffffffffffe < uVar17) {
          uVar6 = 0x3fffffffffffffff;
        }
        if (uVar6 == 0) {
          pvVar12 = (void *)0x0;
          piVar15 = (int *)(uVar17 * 4);
          *piVar15 = iVar5;
        }
        else {
          if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pvVar12 = (void *)FUN_004855e0(uVar6 << 2);
          piVar15 = (int *)((long)pvVar12 + uVar17 * 4);
          *piVar15 = iVar5;
        }
        if (0 < (long)sVar22) {
          memcpy(pvVar12,pvVar11,sVar22);
        }
        *puVar20 = pvVar12;
        *puVar8 = piVar15 + 1;
        *(void **)(lVar13 + 0x48) = (void *)((long)pvVar12 + uVar6 * 4);
        if (pvVar11 != (void *)0x0) {
          free(pvVar11);
        }
      }
      else {
        *piVar15 = iVar5;
        *puVar8 = piVar15 + 1;
      }
    }
  }
  lVar13 = *param_3;
  lVar1 = param_3[1];
  do {
    if (lVar13 == lVar1) {
      if (local_c8 != (void *)0x0) {
        pvStack_c0 = local_c8;
        free(local_c8);
      }
      if (pvStack_e0 != (void *)0x0) {
        local_d8 = pvStack_e0;
        free(pvStack_e0);
      }
      if (local_f8 != (void *)0x0) {
        pvStack_f0 = local_f8;
        free(local_f8);
      }
      if (local_110 != (undefined4 *)0x0) {
        local_108 = local_110;
        free(local_110);
      }
      return 0;
    }
    FUN_00464f44(*(undefined8 *)(lVar13 + 0x20),*(undefined8 *)(lVar13 + 0x28),&local_b0);
    piVar14 = *(int **)(lVar13 + 0x20);
    piVar16 = *(int **)(lVar13 + 0x28);
    piVar15 = piVar14;
    if (piVar14 != piVar16) {
      do {
        piVar14 = piVar15;
        piVar15 = piVar14 + 1;
        if (piVar16 == piVar15) goto LAB_00434278;
      } while (*piVar14 != *piVar15);
    }
    if (piVar14 != piVar16) {
      piVar15 = piVar14 + 2;
      if (piVar15 != piVar16) {
        iVar5 = *piVar14;
        do {
          iVar3 = *piVar15;
          if (iVar5 != iVar3) {
            piVar14 = piVar14 + 1;
            *piVar14 = iVar3;
          }
          piVar15 = piVar15 + 1;
          iVar5 = iVar3;
        } while (piVar16 != piVar15);
        piVar16 = *(int **)(lVar13 + 0x28);
      }
      if (piVar14 + 1 != piVar16) {
        *(int **)(lVar13 + 0x28) = piVar14 + 1;
      }
    }
LAB_00434278:
    FUN_00464f44(*(undefined8 *)(lVar13 + 0x38),*(undefined8 *)(lVar13 + 0x40),&local_b0);
    piVar14 = *(int **)(lVar13 + 0x38);
    piVar16 = *(int **)(lVar13 + 0x40);
    piVar15 = piVar14;
    if (piVar14 != piVar16) {
      do {
        piVar14 = piVar15;
        piVar15 = piVar14 + 1;
        if (piVar16 == piVar15) goto LAB_004341e0;
      } while (*piVar14 != *piVar15);
    }
    if (piVar14 != piVar16) {
      piVar15 = piVar14 + 2;
      if (piVar15 != piVar16) {
        iVar5 = *piVar14;
        do {
          iVar3 = *piVar15;
          if (iVar5 != iVar3) {
            piVar14 = piVar14 + 1;
            *piVar14 = iVar3;
          }
          piVar15 = piVar15 + 1;
          iVar5 = iVar3;
        } while (piVar16 != piVar15);
        piVar16 = *(int **)(lVar13 + 0x40);
      }
      if (piVar14 + 1 != piVar16) {
        *(int **)(lVar13 + 0x40) = piVar14 + 1;
      }
    }
LAB_004341e0:
    lVar13 = lVar13 + 0x50;
  } while( true );
}

