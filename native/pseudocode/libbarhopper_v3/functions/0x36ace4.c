// rea decompile_all
// name: FUN_0036ace4
// address: 0x36ace4
// body: available
// range: 0x36ace4-0x36b4b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36b4b4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_0036ace4(long param_1,undefined8 *param_2)

{
  bool bVar1;
  bool bVar2;
  undefined8 *******pppppppuVar3;
  uint uVar4;
  long lVar5;
  undefined8 *******pppppppuVar6;
  undefined8 *******pppppppuVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  undefined8 *******pppppppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  char *pcVar15;
  char *pcVar16;
  ulong uVar17;
  long lVar18;
  code *pcVar19;
  ulong uVar20;
  int *piVar21;
  undefined8 *******pppppppuVar22;
  ulong uVar23;
  uint *puVar24;
  long lVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined8 ******ppppppuVar33;
  int *local_108;
  int *local_100;
  int *local_f8;
  int *local_f0;
  uint local_e8;
  undefined8 *******local_e0 [3];
  uint local_c8;
  undefined8 *******local_c0 [3];
  uint local_a8;
  undefined8 *******local_a0 [3];
  uint local_88;
  undefined8 *******local_80 [3];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if ((int *)*param_2 == (int *)0x0) {
    iVar26 = 0;
  }
  else {
    iVar26 = *(int *)*param_2;
    if (iVar26 == 3) {
      if ((int *)param_2[1] == (int *)0x0) {
        iVar26 = 0;
      }
      else {
        iVar26 = *(int *)param_2[1];
        if (iVar26 == 1) {
          lVar25 = param_2[4];
          iVar10 = FUN_003d9114(param_1,param_2,0,&local_f0);
          if ((((iVar10 != 0) || (iVar10 = FUN_003d9114(param_1,param_2,1,&local_f8), iVar10 != 0))
              || (iVar10 = FUN_003d9114(param_1,param_2,2,&local_100), iVar10 != 0)) ||
             (iVar10 = FUN_003d9270(param_1,param_2,0,&local_108), iVar10 != 0)) goto LAB_0036aea4;
          if (*local_f0 == 6) {
            if (*local_f8 == *local_100) {
              *local_108 = *local_f8;
              if (local_f0 == (int *)0x0) {
                bVar9 = false;
                local_88 = 0;
LAB_0036b030:
                if (local_f8 == (int *)0x0) {
                  bVar1 = false;
                  local_a8 = 0;
LAB_0036b13c:
                  if (local_100 == (int *)0x0) {
                    bVar2 = false;
                    local_c8 = 0;
LAB_0036b248:
                    if (local_108 == (int *)0x0) {
                      bVar8 = true;
                    }
                    else {
                      puVar24 = *(uint **)(local_108 + 4) + 1;
                      uVar4 = **(uint **)(local_108 + 4);
                      local_e8 = uVar4;
                      if ((int)uVar4 < 6) {
                        pppppppuVar11 = local_e0;
                        memcpy(pppppppuVar11,puVar24,(long)(int)uVar4 << 2);
                        if ((int)uVar4 < 1) {
                          bVar8 = true;
                          goto joined_r0x0036b29c;
                        }
                      }
                      else {
                        pppppppuVar11 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
                        local_e0[0] = pppppppuVar11;
                        memcpy(pppppppuVar11,puVar24,(ulong)uVar4 << 2);
                      }
                      uVar17 = (ulong)uVar4;
                      if (uVar4 < 8) {
                        uVar20 = 0;
                        iVar26 = 1;
LAB_0036b32c:
                        lVar18 = uVar17 - uVar20;
                        piVar21 = (int *)((long)pppppppuVar11 + uVar20 * 4);
                        do {
                          lVar18 = lVar18 + -1;
                          iVar26 = *piVar21 * iVar26;
                          piVar21 = piVar21 + 1;
                        } while (lVar18 != 0);
                      }
                      else {
                        uVar20 = uVar17 & 0xfffffff8;
                        pppppppuVar22 = pppppppuVar11 + 2;
                        iVar26 = 1;
                        iVar10 = 1;
                        iVar27 = 1;
                        iVar28 = 1;
                        iVar29 = 1;
                        iVar30 = 1;
                        iVar31 = 1;
                        iVar32 = 1;
                        uVar23 = uVar20;
                        do {
                          pppppppuVar3 = pppppppuVar22 + -2;
                          pppppppuVar6 = pppppppuVar22 + -1;
                          pppppppuVar7 = pppppppuVar22 + 1;
                          ppppppuVar33 = *pppppppuVar22;
                          uVar23 = uVar23 - 8;
                          pppppppuVar22 = pppppppuVar22 + 4;
                          iVar26 = (int)*pppppppuVar3 * iVar26;
                          iVar10 = (int)((ulong)*pppppppuVar3 >> 0x20) * iVar10;
                          iVar27 = (int)*pppppppuVar6 * iVar27;
                          iVar28 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar28;
                          iVar29 = (int)ppppppuVar33 * iVar29;
                          iVar30 = (int)((ulong)ppppppuVar33 >> 0x20) * iVar30;
                          iVar31 = (int)*pppppppuVar7 * iVar31;
                          iVar32 = (int)((ulong)*pppppppuVar7 >> 0x20) * iVar32;
                        } while (uVar23 != 0);
                        iVar26 = iVar29 * iVar26 * iVar31 * iVar27 *
                                 iVar30 * iVar10 * iVar32 * iVar28;
                        if (uVar20 != uVar17) goto LAB_0036b32c;
                      }
                      bVar8 = iVar26 == 1;
                      if ((5 < (int)uVar4) && (local_e0[0] != (undefined8 *******)0x0)) {
                        free(local_e0[0]);
                      }
                    }
joined_r0x0036b29c:
                    if (bVar2) {
LAB_0036b374:
                      if (local_c0[0] != (undefined8 *******)0x0) {
                        free(local_c0[0]);
                      }
                    }
                  }
                  else {
                    puVar24 = *(uint **)(local_100 + 4) + 1;
                    uVar4 = **(uint **)(local_100 + 4);
                    bVar2 = 5 < (long)(int)uVar4;
                    local_c8 = uVar4;
                    if ((int)uVar4 < 6) {
                      pppppppuVar11 = local_c0;
                      memcpy(pppppppuVar11,puVar24,(long)(int)uVar4 << 2);
                      if ((int)uVar4 < 1) {
                        bVar2 = false;
                        goto LAB_0036b248;
                      }
                    }
                    else {
                      pppppppuVar11 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
                      local_c0[0] = pppppppuVar11;
                      memcpy(pppppppuVar11,puVar24,(ulong)uVar4 << 2);
                    }
                    uVar17 = (ulong)uVar4;
                    if (uVar4 < 8) {
                      uVar20 = 0;
                      iVar26 = 1;
LAB_0036b214:
                      lVar18 = uVar17 - uVar20;
                      piVar21 = (int *)((long)pppppppuVar11 + uVar20 * 4);
                      do {
                        lVar18 = lVar18 + -1;
                        iVar26 = *piVar21 * iVar26;
                        piVar21 = piVar21 + 1;
                      } while (lVar18 != 0);
                    }
                    else {
                      uVar20 = uVar17 & 0xfffffff8;
                      pppppppuVar22 = pppppppuVar11 + 2;
                      iVar26 = 1;
                      iVar10 = 1;
                      iVar27 = 1;
                      iVar28 = 1;
                      iVar29 = 1;
                      iVar30 = 1;
                      iVar31 = 1;
                      iVar32 = 1;
                      uVar23 = uVar20;
                      do {
                        pppppppuVar3 = pppppppuVar22 + -2;
                        pppppppuVar6 = pppppppuVar22 + -1;
                        pppppppuVar7 = pppppppuVar22 + 1;
                        ppppppuVar33 = *pppppppuVar22;
                        uVar23 = uVar23 - 8;
                        pppppppuVar22 = pppppppuVar22 + 4;
                        iVar26 = (int)*pppppppuVar3 * iVar26;
                        iVar10 = (int)((ulong)*pppppppuVar3 >> 0x20) * iVar10;
                        iVar27 = (int)*pppppppuVar6 * iVar27;
                        iVar28 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar28;
                        iVar29 = (int)ppppppuVar33 * iVar29;
                        iVar30 = (int)((ulong)ppppppuVar33 >> 0x20) * iVar30;
                        iVar31 = (int)*pppppppuVar7 * iVar31;
                        iVar32 = (int)((ulong)*pppppppuVar7 >> 0x20) * iVar32;
                      } while (uVar23 != 0);
                      iVar26 = iVar29 * iVar26 * iVar31 * iVar27 * iVar30 * iVar10 * iVar32 * iVar28
                      ;
                      if (uVar20 != uVar17) goto LAB_0036b214;
                    }
                    if (iVar26 == 1) goto LAB_0036b248;
                    bVar8 = false;
                    if (5 < (int)uVar4) goto LAB_0036b374;
                  }
                  if (bVar1) {
LAB_0036b384:
                    if (local_a0[0] != (undefined8 *******)0x0) {
                      free(local_a0[0]);
                    }
                  }
                }
                else {
                  puVar24 = *(uint **)(local_f8 + 4) + 1;
                  uVar4 = **(uint **)(local_f8 + 4);
                  bVar1 = 5 < (long)(int)uVar4;
                  local_a8 = uVar4;
                  if ((int)uVar4 < 6) {
                    pppppppuVar11 = local_a0;
                    memcpy(pppppppuVar11,puVar24,(long)(int)uVar4 << 2);
                    if ((int)uVar4 < 1) {
                      bVar1 = false;
                      goto LAB_0036b13c;
                    }
                  }
                  else {
                    pppppppuVar11 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
                    local_a0[0] = pppppppuVar11;
                    memcpy(pppppppuVar11,puVar24,(ulong)uVar4 << 2);
                  }
                  uVar17 = (ulong)uVar4;
                  if (uVar4 < 8) {
                    uVar20 = 0;
                    iVar26 = 1;
LAB_0036b108:
                    lVar18 = uVar17 - uVar20;
                    piVar21 = (int *)((long)pppppppuVar11 + uVar20 * 4);
                    do {
                      lVar18 = lVar18 + -1;
                      iVar26 = *piVar21 * iVar26;
                      piVar21 = piVar21 + 1;
                    } while (lVar18 != 0);
                  }
                  else {
                    uVar20 = uVar17 & 0xfffffff8;
                    pppppppuVar22 = pppppppuVar11 + 2;
                    iVar26 = 1;
                    iVar10 = 1;
                    iVar27 = 1;
                    iVar28 = 1;
                    iVar29 = 1;
                    iVar30 = 1;
                    iVar31 = 1;
                    iVar32 = 1;
                    uVar23 = uVar20;
                    do {
                      pppppppuVar3 = pppppppuVar22 + -2;
                      pppppppuVar6 = pppppppuVar22 + -1;
                      pppppppuVar7 = pppppppuVar22 + 1;
                      ppppppuVar33 = *pppppppuVar22;
                      uVar23 = uVar23 - 8;
                      pppppppuVar22 = pppppppuVar22 + 4;
                      iVar26 = (int)*pppppppuVar3 * iVar26;
                      iVar10 = (int)((ulong)*pppppppuVar3 >> 0x20) * iVar10;
                      iVar27 = (int)*pppppppuVar6 * iVar27;
                      iVar28 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar28;
                      iVar29 = (int)ppppppuVar33 * iVar29;
                      iVar30 = (int)((ulong)ppppppuVar33 >> 0x20) * iVar30;
                      iVar31 = (int)*pppppppuVar7 * iVar31;
                      iVar32 = (int)((ulong)*pppppppuVar7 >> 0x20) * iVar32;
                    } while (uVar23 != 0);
                    iVar26 = iVar29 * iVar26 * iVar31 * iVar27 * iVar30 * iVar10 * iVar32 * iVar28;
                    if (uVar20 != uVar17) goto LAB_0036b108;
                  }
                  if (iVar26 == 1) goto LAB_0036b13c;
                  bVar8 = false;
                  if (5 < (int)uVar4) goto LAB_0036b384;
                }
                if (bVar9) {
LAB_0036b394:
                  if (local_80[0] != (undefined8 *******)0x0) {
                    free(local_80[0]);
                  }
                }
                if (bVar8) {
                  iVar10 = 0;
                  goto LAB_0036aea4;
                }
              }
              else {
                puVar24 = *(uint **)(local_f0 + 4) + 1;
                uVar4 = **(uint **)(local_f0 + 4);
                bVar9 = 5 < (long)(int)uVar4;
                local_88 = uVar4;
                if ((int)uVar4 < 6) {
                  pppppppuVar11 = local_80;
                  memcpy(pppppppuVar11,puVar24,(long)(int)uVar4 << 2);
                  if ((int)uVar4 < 1) {
                    bVar9 = false;
                    goto LAB_0036b030;
                  }
                }
                else {
                  pppppppuVar11 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
                  local_80[0] = pppppppuVar11;
                  memcpy(pppppppuVar11,puVar24,(ulong)uVar4 << 2);
                }
                uVar17 = (ulong)uVar4;
                if (uVar4 < 8) {
                  uVar20 = 0;
                  iVar26 = 1;
LAB_0036affc:
                  lVar18 = uVar17 - uVar20;
                  piVar21 = (int *)((long)pppppppuVar11 + uVar20 * 4);
                  do {
                    lVar18 = lVar18 + -1;
                    iVar26 = *piVar21 * iVar26;
                    piVar21 = piVar21 + 1;
                  } while (lVar18 != 0);
                }
                else {
                  uVar20 = uVar17 & 0xfffffff8;
                  pppppppuVar22 = pppppppuVar11 + 2;
                  iVar26 = 1;
                  iVar10 = 1;
                  iVar27 = 1;
                  iVar28 = 1;
                  iVar29 = 1;
                  iVar30 = 1;
                  iVar31 = 1;
                  iVar32 = 1;
                  uVar23 = uVar20;
                  do {
                    pppppppuVar3 = pppppppuVar22 + -2;
                    pppppppuVar6 = pppppppuVar22 + -1;
                    pppppppuVar7 = pppppppuVar22 + 1;
                    ppppppuVar33 = *pppppppuVar22;
                    uVar23 = uVar23 - 8;
                    pppppppuVar22 = pppppppuVar22 + 4;
                    iVar26 = (int)*pppppppuVar3 * iVar26;
                    iVar10 = (int)((ulong)*pppppppuVar3 >> 0x20) * iVar10;
                    iVar27 = (int)*pppppppuVar6 * iVar27;
                    iVar28 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar28;
                    iVar29 = (int)ppppppuVar33 * iVar29;
                    iVar30 = (int)((ulong)ppppppuVar33 >> 0x20) * iVar30;
                    iVar31 = (int)*pppppppuVar7 * iVar31;
                    iVar32 = (int)((ulong)*pppppppuVar7 >> 0x20) * iVar32;
                  } while (uVar23 != 0);
                  iVar26 = iVar29 * iVar26 * iVar31 * iVar27 * iVar30 * iVar10 * iVar32 * iVar28;
                  if (uVar20 != uVar17) goto LAB_0036affc;
                }
                if (iVar26 == 1) goto LAB_0036b030;
                if (5 < (int)uVar4) {
                  bVar8 = false;
                  goto LAB_0036b394;
                }
              }
              uVar17 = FUN_003d9be8(local_f0,local_f8);
              if (((uVar17 & 1) == 0) ||
                 (uVar17 = FUN_003d9be8(local_f8,local_100), (uVar17 & 1) == 0)) {
                iVar26 = **(int **)(local_f0 + 4);
                if (iVar26 == 1) {
                  bVar9 = (*(int **)(local_f0 + 4))[1] == *(int *)(*(long *)(local_f8 + 4) + 4);
                }
                else {
                  bVar9 = false;
                }
                bVar9 = (bool)(iVar26 == 0 | bVar9);
                *(bool *)(lVar25 + 1) = bVar9;
                if (bVar9) {
                  uVar13 = FUN_004432c0(*(undefined8 *)(local_f8 + 4));
                  uVar17 = FUN_003d9be8(local_f8,local_100);
                  if ((uVar17 & 1) != 0) goto LAB_0036b444;
                  pcVar19 = *(code **)(param_1 + 0x28);
                  pcVar15 = "HaveSameShapes(input_x, input_y)";
                  uVar13 = 0x6c;
                }
                else {
                  pcVar19 = *(code **)(param_1 + 0x28);
                  pcVar15 = "data->has_low_rank_input_condition";
                  uVar13 = 0x67;
                }
                (*pcVar19)(param_1,"%s:%d %s was not true.",
                           "third_party/tensorflow/lite/kernels/select.cc",uVar13,pcVar15);
                iVar10 = 1;
              }
              else {
                uVar13 = FUN_004432c0(*(undefined8 *)(local_f8 + 4));
LAB_0036b444:
                iVar10 = (**(code **)(param_1 + 0x20))(param_1,local_108,uVar13);
              }
              goto LAB_0036aea4;
            }
            pcVar19 = *(code **)(param_1 + 0x28);
            uVar13 = FUN_004436ec();
            uVar12 = FUN_004436ec(*local_100);
            pcVar15 = "input_x->type";
            pcVar16 = "input_y->type";
            uVar14 = 0x4f;
          }
          else {
            pcVar19 = *(code **)(param_1 + 0x28);
            uVar13 = FUN_004436ec();
            uVar12 = FUN_004436ec(6);
            pcVar15 = "input_condition->type";
            pcVar16 = "kTfLiteBool";
            uVar14 = 0x4e;
          }
          (*pcVar19)(param_1,"%s:%d %s != %s (%s != %s)",
                     "third_party/tensorflow/lite/kernels/select.cc",uVar14,pcVar15,pcVar16,uVar13,
                     uVar12);
          iVar10 = 1;
          goto LAB_0036aea4;
        }
      }
      iVar10 = 1;
      (**(code **)(param_1 + 0x28))
                (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/select.cc"
                 ,0x3e,"NumOutputs(node)",&DAT_00132fdb,iVar26,1);
      goto LAB_0036aea4;
    }
  }
  (**(code **)(param_1 + 0x28))
            (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/select.cc",
             0x3d,"NumInputs(node)",&DAT_00123fc9,iVar26,3);
  iVar10 = 1;
LAB_0036aea4:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar10;
}

