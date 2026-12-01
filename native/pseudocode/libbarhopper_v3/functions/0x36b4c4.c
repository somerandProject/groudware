// rea decompile_all
// name: FUN_0036b4c4
// address: 0x36b4c4
// body: available
// range: 0x36b4c4-0x36bc03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36bc00 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_0036b4c4(long param_1,undefined8 *param_2)

{
  bool bVar1;
  bool bVar2;
  undefined8 *******pppppppuVar3;
  uint uVar4;
  long lVar5;
  undefined8 *******pppppppuVar6;
  undefined8 *******pppppppuVar7;
  bool bVar8;
  int iVar9;
  undefined8 *******pppppppuVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char *pcVar14;
  char *pcVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  int *piVar19;
  undefined8 *******pppppppuVar20;
  ulong uVar21;
  uint *puVar22;
  code *pcVar23;
  undefined1 *puVar24;
  bool bVar25;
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
  undefined8 local_88;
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
          puVar24 = (undefined1 *)param_2[4];
          iVar9 = FUN_003d9114(param_1,param_2,0,&local_f0);
          if ((((iVar9 != 0) || (iVar9 = FUN_003d9114(param_1,param_2,1,&local_f8), iVar9 != 0)) ||
              (iVar9 = FUN_003d9114(param_1,param_2,2,&local_100), iVar9 != 0)) ||
             (iVar9 = FUN_003d9270(param_1,param_2,0,&local_108), iVar9 != 0)) goto LAB_0036b684;
          if (*local_f0 == 6) {
            if (*local_f8 == *local_100) {
              *local_108 = *local_f8;
              if (local_f0 == (int *)0x0) {
                bVar25 = false;
                local_88 = (ulong)local_88._4_4_ << 0x20;
LAB_0036b810:
                if (local_f8 == (int *)0x0) {
                  bVar1 = false;
                  local_a8 = 0;
LAB_0036b91c:
                  if (local_100 == (int *)0x0) {
                    bVar2 = false;
                    local_c8 = 0;
LAB_0036ba28:
                    if (local_108 == (int *)0x0) {
                      bVar8 = true;
                    }
                    else {
                      puVar22 = *(uint **)(local_108 + 4) + 1;
                      uVar4 = **(uint **)(local_108 + 4);
                      local_e8 = uVar4;
                      if ((int)uVar4 < 6) {
                        pppppppuVar10 = local_e0;
                        memcpy(pppppppuVar10,puVar22,(long)(int)uVar4 << 2);
                        if ((int)uVar4 < 1) {
                          bVar8 = true;
                          goto joined_r0x0036ba7c;
                        }
                      }
                      else {
                        pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
                        local_e0[0] = pppppppuVar10;
                        memcpy(pppppppuVar10,puVar22,(ulong)uVar4 << 2);
                      }
                      uVar16 = (ulong)uVar4;
                      if (uVar4 < 8) {
                        uVar18 = 0;
                        iVar26 = 1;
LAB_0036bb0c:
                        lVar17 = uVar16 - uVar18;
                        piVar19 = (int *)((long)pppppppuVar10 + uVar18 * 4);
                        do {
                          lVar17 = lVar17 + -1;
                          iVar26 = *piVar19 * iVar26;
                          piVar19 = piVar19 + 1;
                        } while (lVar17 != 0);
                      }
                      else {
                        uVar18 = uVar16 & 0xfffffff8;
                        pppppppuVar20 = pppppppuVar10 + 2;
                        iVar26 = 1;
                        iVar9 = 1;
                        iVar27 = 1;
                        iVar28 = 1;
                        iVar29 = 1;
                        iVar30 = 1;
                        iVar31 = 1;
                        iVar32 = 1;
                        uVar21 = uVar18;
                        do {
                          pppppppuVar3 = pppppppuVar20 + -2;
                          pppppppuVar6 = pppppppuVar20 + -1;
                          pppppppuVar7 = pppppppuVar20 + 1;
                          ppppppuVar33 = *pppppppuVar20;
                          uVar21 = uVar21 - 8;
                          pppppppuVar20 = pppppppuVar20 + 4;
                          iVar26 = (int)*pppppppuVar3 * iVar26;
                          iVar9 = (int)((ulong)*pppppppuVar3 >> 0x20) * iVar9;
                          iVar27 = (int)*pppppppuVar6 * iVar27;
                          iVar28 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar28;
                          iVar29 = (int)ppppppuVar33 * iVar29;
                          iVar30 = (int)((ulong)ppppppuVar33 >> 0x20) * iVar30;
                          iVar31 = (int)*pppppppuVar7 * iVar31;
                          iVar32 = (int)((ulong)*pppppppuVar7 >> 0x20) * iVar32;
                        } while (uVar21 != 0);
                        iVar26 = iVar29 * iVar26 * iVar31 * iVar27 *
                                 iVar30 * iVar9 * iVar32 * iVar28;
                        if (uVar18 != uVar16) goto LAB_0036bb0c;
                      }
                      bVar8 = iVar26 == 1;
                      if ((5 < (int)uVar4) && (local_e0[0] != (undefined8 *******)0x0)) {
                        free(local_e0[0]);
                      }
                    }
joined_r0x0036ba7c:
                    if (bVar2) {
LAB_0036bb54:
                      if (local_c0[0] != (undefined8 *******)0x0) {
                        free(local_c0[0]);
                      }
                    }
                  }
                  else {
                    puVar22 = *(uint **)(local_100 + 4) + 1;
                    uVar4 = **(uint **)(local_100 + 4);
                    bVar2 = 5 < (long)(int)uVar4;
                    local_c8 = uVar4;
                    if ((int)uVar4 < 6) {
                      pppppppuVar10 = local_c0;
                      memcpy(pppppppuVar10,puVar22,(long)(int)uVar4 << 2);
                      if ((int)uVar4 < 1) {
                        bVar2 = false;
                        goto LAB_0036ba28;
                      }
                    }
                    else {
                      pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
                      local_c0[0] = pppppppuVar10;
                      memcpy(pppppppuVar10,puVar22,(ulong)uVar4 << 2);
                    }
                    uVar16 = (ulong)uVar4;
                    if (uVar4 < 8) {
                      uVar18 = 0;
                      iVar26 = 1;
LAB_0036b9f4:
                      lVar17 = uVar16 - uVar18;
                      piVar19 = (int *)((long)pppppppuVar10 + uVar18 * 4);
                      do {
                        lVar17 = lVar17 + -1;
                        iVar26 = *piVar19 * iVar26;
                        piVar19 = piVar19 + 1;
                      } while (lVar17 != 0);
                    }
                    else {
                      uVar18 = uVar16 & 0xfffffff8;
                      pppppppuVar20 = pppppppuVar10 + 2;
                      iVar26 = 1;
                      iVar9 = 1;
                      iVar27 = 1;
                      iVar28 = 1;
                      iVar29 = 1;
                      iVar30 = 1;
                      iVar31 = 1;
                      iVar32 = 1;
                      uVar21 = uVar18;
                      do {
                        pppppppuVar3 = pppppppuVar20 + -2;
                        pppppppuVar6 = pppppppuVar20 + -1;
                        pppppppuVar7 = pppppppuVar20 + 1;
                        ppppppuVar33 = *pppppppuVar20;
                        uVar21 = uVar21 - 8;
                        pppppppuVar20 = pppppppuVar20 + 4;
                        iVar26 = (int)*pppppppuVar3 * iVar26;
                        iVar9 = (int)((ulong)*pppppppuVar3 >> 0x20) * iVar9;
                        iVar27 = (int)*pppppppuVar6 * iVar27;
                        iVar28 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar28;
                        iVar29 = (int)ppppppuVar33 * iVar29;
                        iVar30 = (int)((ulong)ppppppuVar33 >> 0x20) * iVar30;
                        iVar31 = (int)*pppppppuVar7 * iVar31;
                        iVar32 = (int)((ulong)*pppppppuVar7 >> 0x20) * iVar32;
                      } while (uVar21 != 0);
                      iVar26 = iVar29 * iVar26 * iVar31 * iVar27 * iVar30 * iVar9 * iVar32 * iVar28;
                      if (uVar18 != uVar16) goto LAB_0036b9f4;
                    }
                    if (iVar26 == 1) goto LAB_0036ba28;
                    bVar8 = false;
                    if (5 < (int)uVar4) goto LAB_0036bb54;
                  }
                  if (bVar1) {
LAB_0036bb64:
                    if (local_a0[0] != (undefined8 *******)0x0) {
                      free(local_a0[0]);
                    }
                  }
                }
                else {
                  puVar22 = *(uint **)(local_f8 + 4) + 1;
                  uVar4 = **(uint **)(local_f8 + 4);
                  bVar1 = 5 < (long)(int)uVar4;
                  local_a8 = uVar4;
                  if ((int)uVar4 < 6) {
                    pppppppuVar10 = local_a0;
                    memcpy(pppppppuVar10,puVar22,(long)(int)uVar4 << 2);
                    if ((int)uVar4 < 1) {
                      bVar1 = false;
                      goto LAB_0036b91c;
                    }
                  }
                  else {
                    pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
                    local_a0[0] = pppppppuVar10;
                    memcpy(pppppppuVar10,puVar22,(ulong)uVar4 << 2);
                  }
                  uVar16 = (ulong)uVar4;
                  if (uVar4 < 8) {
                    uVar18 = 0;
                    iVar26 = 1;
LAB_0036b8e8:
                    lVar17 = uVar16 - uVar18;
                    piVar19 = (int *)((long)pppppppuVar10 + uVar18 * 4);
                    do {
                      lVar17 = lVar17 + -1;
                      iVar26 = *piVar19 * iVar26;
                      piVar19 = piVar19 + 1;
                    } while (lVar17 != 0);
                  }
                  else {
                    uVar18 = uVar16 & 0xfffffff8;
                    pppppppuVar20 = pppppppuVar10 + 2;
                    iVar26 = 1;
                    iVar9 = 1;
                    iVar27 = 1;
                    iVar28 = 1;
                    iVar29 = 1;
                    iVar30 = 1;
                    iVar31 = 1;
                    iVar32 = 1;
                    uVar21 = uVar18;
                    do {
                      pppppppuVar3 = pppppppuVar20 + -2;
                      pppppppuVar6 = pppppppuVar20 + -1;
                      pppppppuVar7 = pppppppuVar20 + 1;
                      ppppppuVar33 = *pppppppuVar20;
                      uVar21 = uVar21 - 8;
                      pppppppuVar20 = pppppppuVar20 + 4;
                      iVar26 = (int)*pppppppuVar3 * iVar26;
                      iVar9 = (int)((ulong)*pppppppuVar3 >> 0x20) * iVar9;
                      iVar27 = (int)*pppppppuVar6 * iVar27;
                      iVar28 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar28;
                      iVar29 = (int)ppppppuVar33 * iVar29;
                      iVar30 = (int)((ulong)ppppppuVar33 >> 0x20) * iVar30;
                      iVar31 = (int)*pppppppuVar7 * iVar31;
                      iVar32 = (int)((ulong)*pppppppuVar7 >> 0x20) * iVar32;
                    } while (uVar21 != 0);
                    iVar26 = iVar29 * iVar26 * iVar31 * iVar27 * iVar30 * iVar9 * iVar32 * iVar28;
                    if (uVar18 != uVar16) goto LAB_0036b8e8;
                  }
                  if (iVar26 == 1) goto LAB_0036b91c;
                  bVar8 = false;
                  if (5 < (int)uVar4) goto LAB_0036bb64;
                }
                if (bVar25) {
LAB_0036bb74:
                  if (local_80[0] != (undefined8 *******)0x0) {
                    free(local_80[0]);
                  }
                }
                if (bVar8) {
                  iVar9 = 0;
                  goto LAB_0036b684;
                }
              }
              else {
                puVar22 = *(uint **)(local_f0 + 4) + 1;
                uVar4 = **(uint **)(local_f0 + 4);
                bVar25 = 5 < (long)(int)uVar4;
                local_88 = CONCAT44(local_88._4_4_,uVar4);
                if ((int)uVar4 < 6) {
                  pppppppuVar10 = local_80;
                  memcpy(pppppppuVar10,puVar22,(long)(int)uVar4 << 2);
                  if ((int)uVar4 < 1) {
                    bVar25 = false;
                    goto LAB_0036b810;
                  }
                }
                else {
                  pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
                  local_80[0] = pppppppuVar10;
                  memcpy(pppppppuVar10,puVar22,(ulong)uVar4 << 2);
                }
                uVar16 = (ulong)uVar4;
                if (uVar4 < 8) {
                  uVar18 = 0;
                  iVar26 = 1;
LAB_0036b7dc:
                  lVar17 = uVar16 - uVar18;
                  piVar19 = (int *)((long)pppppppuVar10 + uVar18 * 4);
                  do {
                    lVar17 = lVar17 + -1;
                    iVar26 = *piVar19 * iVar26;
                    piVar19 = piVar19 + 1;
                  } while (lVar17 != 0);
                }
                else {
                  uVar18 = uVar16 & 0xfffffff8;
                  pppppppuVar20 = pppppppuVar10 + 2;
                  iVar26 = 1;
                  iVar9 = 1;
                  iVar27 = 1;
                  iVar28 = 1;
                  iVar29 = 1;
                  iVar30 = 1;
                  iVar31 = 1;
                  iVar32 = 1;
                  uVar21 = uVar18;
                  do {
                    pppppppuVar3 = pppppppuVar20 + -2;
                    pppppppuVar6 = pppppppuVar20 + -1;
                    pppppppuVar7 = pppppppuVar20 + 1;
                    ppppppuVar33 = *pppppppuVar20;
                    uVar21 = uVar21 - 8;
                    pppppppuVar20 = pppppppuVar20 + 4;
                    iVar26 = (int)*pppppppuVar3 * iVar26;
                    iVar9 = (int)((ulong)*pppppppuVar3 >> 0x20) * iVar9;
                    iVar27 = (int)*pppppppuVar6 * iVar27;
                    iVar28 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar28;
                    iVar29 = (int)ppppppuVar33 * iVar29;
                    iVar30 = (int)((ulong)ppppppuVar33 >> 0x20) * iVar30;
                    iVar31 = (int)*pppppppuVar7 * iVar31;
                    iVar32 = (int)((ulong)*pppppppuVar7 >> 0x20) * iVar32;
                  } while (uVar21 != 0);
                  iVar26 = iVar29 * iVar26 * iVar31 * iVar27 * iVar30 * iVar9 * iVar32 * iVar28;
                  if (uVar18 != uVar16) goto LAB_0036b7dc;
                }
                if (iVar26 == 1) goto LAB_0036b810;
                if (5 < (int)uVar4) {
                  bVar8 = false;
                  goto LAB_0036bb74;
                }
              }
              uVar16 = FUN_003d9be8(local_f0,local_f8);
              if (((uVar16 & 1) == 0) ||
                 (uVar16 = FUN_003d9be8(local_f8,local_100), (uVar16 & 1) == 0)) {
                iVar9 = FUN_003da058(param_1,local_f0,local_f8,local_100,&local_88);
                if (iVar9 != 0) goto LAB_0036b684;
                *puVar24 = 1;
              }
              else {
                local_88 = FUN_004432c0(*(undefined8 *)(local_f8 + 4));
              }
              iVar9 = (**(code **)(param_1 + 0x20))(param_1,local_108,local_88);
              goto LAB_0036b684;
            }
            pcVar23 = *(code **)(param_1 + 0x28);
            uVar11 = FUN_004436ec();
            uVar12 = FUN_004436ec(*local_100);
            pcVar14 = "input_x->type";
            pcVar15 = "input_y->type";
            uVar13 = 0x4f;
          }
          else {
            pcVar23 = *(code **)(param_1 + 0x28);
            uVar11 = FUN_004436ec();
            uVar12 = FUN_004436ec(6);
            pcVar14 = "input_condition->type";
            pcVar15 = "kTfLiteBool";
            uVar13 = 0x4e;
          }
          (*pcVar23)(param_1,"%s:%d %s != %s (%s != %s)",
                     "third_party/tensorflow/lite/kernels/select.cc",uVar13,pcVar14,pcVar15,uVar11,
                     uVar12);
          iVar9 = 1;
          goto LAB_0036b684;
        }
      }
      iVar9 = 1;
      (**(code **)(param_1 + 0x28))
                (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/select.cc"
                 ,0x3e,"NumOutputs(node)",&DAT_00132fdb,iVar26,1);
      goto LAB_0036b684;
    }
  }
  (**(code **)(param_1 + 0x28))
            (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/select.cc",
             0x3d,"NumInputs(node)",&DAT_00123fc9,iVar26,3);
  iVar9 = 1;
LAB_0036b684:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar9;
}

