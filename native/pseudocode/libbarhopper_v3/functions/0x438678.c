// rea decompile_all
// name: FUN_00438678
// address: 0x438678
// body: available
// range: 0x438678-0x438e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x438e24 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x438e28 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00438678(undefined8 *param_1,long *param_2)

{
  ulong uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  undefined4 *__dest;
  long *plVar7;
  int *piVar8;
  ulong uVar9;
  code *pcVar10;
  ulong uVar11;
  ushort *puVar12;
  void *pvVar13;
  undefined8 *puVar14;
  long *plVar15;
  long *plVar16;
  undefined4 uVar17;
  uint *puVar18;
  size_t sVar19;
  long lVar20;
  ulong uVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  long local_d8;
  undefined4 *local_d0;
  undefined4 *puStack_c8;
  undefined4 *local_c0;
  undefined4 *local_b0;
  undefined4 *puStack_a8;
  undefined4 *local_a0;
  void *local_98;
  void *local_90;
  void *local_88;
  void *local_80;
  void *local_78;
  void *local_70;
  long *local_68;
  
  if (param_2 == (long *)0x0) {
    FUN_0044194c(param_1[2],"Null output pointer passed to InterpreterBuilder.");
    return 1;
  }
  piVar8 = (int *)*param_1;
  if (piVar8 == (int *)0x0) {
    FUN_0044194c(param_1[2],"Null pointer passed in as model.");
    pvVar13 = (void *)*param_2;
    *param_2 = 0;
  }
  else {
    if ((*(ushort *)((long)piVar8 - (long)*piVar8) < 5) ||
       (uVar11 = (ulong)((ushort *)((long)piVar8 - (long)*piVar8))[2], uVar11 == 0)) {
      uVar17 = 0;
    }
    else {
      if (*(int *)((long)piVar8 + uVar11) == 3) {
        iVar4 = FUN_00435fc0(param_1);
        if (iVar4 != 0) {
          FUN_0044194c(param_1[2],"Registration failed.\n");
          pvVar13 = (void *)*param_2;
          *param_2 = 0;
          goto joined_r0x00438750;
        }
        piVar8 = (int *)*param_1;
        puVar12 = (ushort *)((long)piVar8 - (long)*piVar8);
        if (*puVar12 < 9) {
          puVar18 = (uint *)0x0;
LAB_004387f4:
          local_d8 = 0;
        }
        else {
          if ((ulong)puVar12[4] == 0) {
            puVar18 = (uint *)0x0;
          }
          else {
            puVar18 = (uint *)((long)piVar8 + (ulong)puVar12[4]);
            puVar18 = (uint *)((long)puVar18 + (ulong)*puVar18);
          }
          if ((*puVar12 < 0xd) || ((ulong)puVar12[6] == 0)) goto LAB_004387f4;
          puVar2 = (uint *)((long)piVar8 + (ulong)puVar12[6]);
          local_d8 = (long)puVar2 + (ulong)*puVar2;
        }
        if (*puVar18 == 0) {
          FUN_0044194c(param_1[2],"No subgraph in the model.\n");
          pvVar13 = (void *)*param_2;
          *param_2 = 0;
        }
        else if (local_d8 == 0) {
          FUN_0044194c(param_1[2],"No buffers in the model.\n");
          pvVar13 = (void *)*param_2;
          *param_2 = 0;
        }
        else {
          lVar5 = FUN_004855e0(0x148);
          FUN_004348bc(lVar5,param_1[2]);
          pvVar13 = (void *)*param_2;
          *param_2 = lVar5;
          if (pvVar13 != (void *)0x0) {
            FUN_00434b60(pvVar13);
            free(pvVar13);
          }
          if (1 < *puVar18) {
            FUN_00434a88(*param_2,*puVar18 - 1,0);
          }
          FUN_00435480(*param_2,*(undefined4 *)((long)param_1 + 0xa4));
          if (*(char *)(param_1 + 0x14) != '\0') {
            FUN_004347f0(*param_2);
          }
          lVar5 = *param_2;
          thunk_FUN_00439aec(&local_68);
          FUN_0043470c(lVar5,&local_68);
          plVar15 = local_68;
          local_68 = (long *)0x0;
          if (plVar15 != (long *)0x0) {
            (**(code **)(*plVar15 + 8))();
          }
          if (*puVar18 != 0) {
            uVar11 = 0;
            do {
              lVar5 = *(long *)(*param_2 + 0x68);
              if (uVar11 < (ulong)(*(long *)(*param_2 + 0x70) - lVar5 >> 3)) {
                lVar5 = *(long *)(lVar5 + uVar11 * 8);
              }
              else {
                lVar5 = 0;
              }
              piVar8 = (int *)((long)(puVar18 + uVar11 + 1) + (ulong)puVar18[uVar11 + 1]);
              puVar12 = (ushort *)((long)piVar8 - (long)*piVar8);
              if (*puVar12 < 0xb) {
                if (4 < *puVar12) goto LAB_00438940;
LAB_00438d1c:
                FUN_0044194c(param_1[2],"Did not get tensors in subgraph %d.\n");
                goto LAB_00438d40;
              }
              if ((ulong)puVar12[5] == 0) {
LAB_00438940:
                lVar20 = 0;
              }
              else {
                puVar2 = (uint *)((long)piVar8 + (ulong)puVar12[5]);
                lVar20 = (long)puVar2 + (ulong)*puVar2;
              }
              if ((ulong)puVar12[2] == 0) goto LAB_00438d1c;
              puVar2 = (uint *)((long)piVar8 + (ulong)puVar12[2]);
              puVar22 = (undefined4 *)((long)puVar2 + (ulong)*puVar2);
              iVar4 = FUN_00432328(lVar5,*puVar22,0);
              if (iVar4 != 0) goto LAB_00438d40;
              if ((*(ushort *)((long)piVar8 - (long)*piVar8) < 7) ||
                 (uVar9 = (ulong)((ushort *)((long)piVar8 - (long)*piVar8))[3], uVar9 == 0)) {
                local_80 = (void *)0x0;
                local_70 = (void *)0x0;
              }
              else {
                puVar2 = (uint *)((long)piVar8 + uVar9);
                puVar2 = (uint *)((long)puVar2 + (ulong)*puVar2);
                uVar3 = *puVar2;
                if (uVar3 == 0) {
                  pvVar13 = (void *)0x0;
                  pvVar6 = (void *)0x0;
                }
                else {
                  sVar19 = (ulong)uVar3 * 4;
                  pvVar6 = (void *)FUN_004855e0(sVar19);
                  pvVar13 = (void *)((long)pvVar6 + sVar19);
                  memset(pvVar6,0,sVar19);
                  memcpy(pvVar6,puVar2 + 1,sVar19);
                }
                local_80 = pvVar6;
                local_70 = pvVar13;
              }
              local_78 = local_70;
              FUN_004303e0(lVar5,&local_80);
              if (local_80 != (void *)0x0) {
                local_78 = local_80;
                free(local_80);
              }
              if ((*(ushort *)((long)piVar8 - (long)*piVar8) < 9) ||
                 (uVar9 = (ulong)((ushort *)((long)piVar8 - (long)*piVar8))[4], uVar9 == 0)) {
                local_98 = (void *)0x0;
                local_88 = (void *)0x0;
              }
              else {
                puVar2 = (uint *)((long)piVar8 + uVar9);
                puVar2 = (uint *)((long)puVar2 + (ulong)*puVar2);
                uVar3 = *puVar2;
                if (uVar3 == 0) {
                  pvVar13 = (void *)0x0;
                  pvVar6 = (void *)0x0;
                }
                else {
                  sVar19 = (ulong)uVar3 * 4;
                  pvVar6 = (void *)FUN_004855e0(sVar19);
                  pvVar13 = (void *)((long)pvVar6 + sVar19);
                  memset(pvVar6,0,sVar19);
                  memcpy(pvVar6,puVar2 + 1,sVar19);
                }
                local_98 = pvVar6;
                local_88 = pvVar13;
              }
              local_90 = local_88;
              FUN_004304b8(lVar5,&local_98);
              if (local_98 != (void *)0x0) {
                local_90 = local_98;
                free(local_98);
              }
              iVar4 = FUN_00437f60(param_1,local_d8,puVar22,lVar5);
              if ((iVar4 != 0) ||
                 ((lVar20 != 0 && (iVar4 = FUN_004363a4(param_1,lVar20,lVar5), iVar4 != 0))))
              goto LAB_00438d40;
              puVar22 = (undefined4 *)0x0;
              puVar23 = (undefined4 *)0x0;
              local_a0 = (undefined4 *)0x0;
              puStack_a8 = (undefined4 *)0x0;
              local_b0 = (undefined4 *)0x0;
              if (*(long *)(lVar5 + 0x10) == *(long *)(lVar5 + 8)) {
                local_c0 = (undefined4 *)0x0;
              }
              else {
                uVar9 = 0;
                lVar20 = 0x4d;
                do {
                  puVar22 = local_b0;
                  if (*(char *)(*(long *)(lVar5 + 0x38) + lVar20) != '\0') {
                    uVar17 = (undefined4)uVar9;
                    if (puStack_a8 == local_a0) {
                      sVar19 = (long)puStack_a8 - (long)local_b0;
                      uVar21 = (long)sVar19 >> 2;
                      uVar1 = uVar21 + 1;
                      if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00488a90(&local_b0);
                      }
                      if (uVar1 <= (ulong)((long)sVar19 >> 1)) {
                        uVar1 = (long)sVar19 >> 1;
                      }
                      if (0x1ffffffffffffffe < uVar21) {
                        uVar1 = 0x3fffffffffffffff;
                      }
                      if (uVar1 == 0) {
                        __dest = (undefined4 *)0x0;
                        puVar23 = (undefined4 *)(uVar21 * 4);
                        *puVar23 = uVar17;
                      }
                      else {
                        if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                          abort();
                        }
                        __dest = (undefined4 *)FUN_004855e0(uVar1 << 2);
                        puVar23 = __dest + uVar21;
                        *puVar23 = uVar17;
                      }
                      if (0 < (long)sVar19) {
                        memcpy(__dest,puVar22,sVar19);
                      }
                      local_a0 = __dest + uVar1;
                      local_b0 = __dest;
                      puStack_a8 = puVar23 + 1;
                      if (puVar22 != (undefined4 *)0x0) {
                        free(puVar22);
                      }
                    }
                    else {
                      *puStack_a8 = uVar17;
                      puStack_a8 = puStack_a8 + 1;
                    }
                  }
                  uVar9 = uVar9 + 1;
                  lVar20 = lVar20 + 0x70;
                } while (uVar9 < (ulong)((*(long *)(lVar5 + 0x10) - *(long *)(lVar5 + 8) >> 4) *
                                        0x6db6db6db6db6db7));
                local_c0 = local_a0;
                puVar22 = local_b0;
                puVar23 = puStack_a8;
              }
              puStack_a8 = (undefined4 *)0x0;
              local_a0 = (undefined4 *)0x0;
              local_b0 = (undefined4 *)0x0;
              local_d0 = puVar22;
              puStack_c8 = puVar23;
              FUN_00430590(lVar5,&local_d0);
              if (local_d0 != (undefined4 *)0x0) {
                puStack_c8 = local_d0;
                free(local_d0);
              }
              if ((0xc < *(ushort *)((long)piVar8 - (long)*piVar8)) &&
                 (uVar9 = (ulong)((ushort *)((long)piVar8 - (long)*piVar8))[6], uVar9 != 0)) {
                puVar2 = (uint *)((long)piVar8 + uVar9);
                FUN_00433290(lVar5,(long)puVar2 + (ulong)*puVar2 + 4);
              }
              if (local_b0 != (undefined4 *)0x0) {
                puStack_a8 = local_b0;
                free(local_b0);
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < *puVar18);
          }
          piVar8 = (int *)*param_1;
          if ((*(ushort *)((long)piVar8 - (long)*piVar8) < 0x13) ||
             (uVar11 = (ulong)((ushort *)((long)piVar8 - (long)*piVar8))[9], uVar11 == 0)) {
            lVar5 = 0;
          }
          else {
            puVar18 = (uint *)((long)piVar8 + uVar11);
            lVar5 = (long)puVar18 + (ulong)*puVar18;
          }
          iVar4 = FUN_004376d4(param_1,lVar5,*param_2);
          pvVar13 = (void *)*param_2;
          if (iVar4 != 0) {
            *param_2 = 0;
            if (pvVar13 == (void *)0x0) {
              return 1;
            }
            FUN_00434b60(pvVar13);
            goto LAB_00438760;
          }
          iVar4 = FUN_00435540(pvVar13,param_1 + 6);
          if (iVar4 == 0) {
            if (0 < *(int *)((long)param_1 + 0x9c)) {
              (**(code **)(*(long *)param_1[1] + 0x18))(&local_b0);
              lVar5 = *param_2;
              puVar14 = (undefined8 *)(lVar5 + 0xe8);
              plVar15 = (long *)*puVar14;
              if (plVar15 != (long *)0x0) {
                plVar16 = *(long **)(lVar5 + 0xf0);
                plVar7 = plVar15;
                if (plVar16 != plVar15) {
                  do {
                    plVar7 = (long *)plVar16[-2];
                    plVar16 = plVar16 + -6;
                    if (plVar16 == plVar7) {
                      pcVar10 = *(code **)(*plVar7 + 0x20);
LAB_00438d9c:
                      (*pcVar10)();
                    }
                    else if (plVar7 != (long *)0x0) {
                      pcVar10 = *(code **)(*plVar7 + 0x28);
                      goto LAB_00438d9c;
                    }
                  } while (plVar15 != plVar16);
                  plVar7 = (long *)*puVar14;
                }
                *(long **)(lVar5 + 0xf0) = plVar15;
                free(plVar7);
                *puVar14 = 0;
                *(undefined8 *)(lVar5 + 0xf0) = 0;
                *(undefined8 *)(lVar5 + 0xf8) = 0;
              }
              *(undefined4 **)(lVar5 + 0xf0) = puStack_a8;
              *(undefined4 **)(lVar5 + 0xe8) = local_b0;
              *(undefined4 **)(lVar5 + 0xf8) = local_a0;
            }
            iVar4 = FUN_00438518(param_1,*param_2);
            if (iVar4 == 0) {
              return 0;
            }
            pvVar13 = (void *)*param_2;
            *param_2 = 0;
            if (pvVar13 == (void *)0x0) {
              return iVar4;
            }
            FUN_00434b60(pvVar13);
            free(pvVar13);
            return iVar4;
          }
LAB_00438d40:
          pvVar13 = (void *)*param_2;
          *param_2 = 0;
        }
        goto joined_r0x00438750;
      }
      uVar17 = *(undefined4 *)((long)piVar8 + uVar11);
    }
    FUN_0044194c(param_1[2],
                 "Model provided is schema version %d not equal to supported version %d.\n",uVar17,3
                );
    pvVar13 = (void *)*param_2;
    *param_2 = 0;
  }
joined_r0x00438750:
  if (pvVar13 == (void *)0x0) {
    return 1;
  }
  FUN_00434b60(pvVar13);
LAB_00438760:
  free(pvVar13);
  return 1;
}

