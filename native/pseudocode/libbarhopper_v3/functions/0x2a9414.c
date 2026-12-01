// rea decompile_all
// name: FUN_002a9414
// address: 0x2a9414
// body: available
// range: 0x2a9414-0x2aab0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2aab0c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a9414(long param_1,undefined8 *param_2,char param_3,undefined4 *param_4)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *****__dest;
  int *piVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  code *pcVar16;
  void *pvVar17;
  int *piVar18;
  uint *puVar19;
  long lVar20;
  long *plVar21;
  uint uVar22;
  ulong uVar23;
  long lVar24;
  int iVar25;
  long *local_128;
  long *local_120;
  int *local_110;
  int *local_108;
  undefined8 *local_f8;
  undefined8 *local_f0;
  undefined8 *local_e0;
  undefined8 *local_d8;
  void *local_c8;
  void *local_c0;
  uint local_b0 [2];
  undefined8 *****local_a8 [3];
  uint local_90 [2];
  undefined8 local_88;
  void *pvStack_80;
  undefined2 local_78;
  undefined4 local_74;
  undefined4 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  switch(*param_4) {
  case 1:
    FUN_0026eea0(&local_128,param_1,*param_2);
    puVar6 = local_f8;
    plVar5 = local_128;
    puVar19 = *(uint **)(param_4 + 4);
    uVar2 = *(ushort *)*param_2;
    uVar22 = *puVar19;
    uVar23 = (ulong)uVar22;
    lVar24 = (long)(int)uVar22;
    local_90[0] = uVar22;
    if ((int)uVar22 < 6) {
      puVar8 = &local_88;
    }
    else {
      puVar8 = (undefined8 *)thunk_FUN_004855e0(uVar23 << 2);
      local_88 = puVar8;
    }
    memcpy(puVar8,puVar19 + 1,lVar24 << 2);
    pvVar17 = *(void **)(param_4 + 2);
    uVar3 = (uint)param_3;
    if ((int)uVar3 < 1) {
      lVar20 = 1;
    }
    else {
      uVar10 = (ulong)uVar3;
      if ((int)uVar22 < 6) {
        if (uVar3 < 2) {
          uVar13 = 0;
          lVar20 = 1;
        }
        else {
          uVar13 = uVar10 & 0xfffffffe;
          lVar11 = 1;
          piVar9 = (int *)((long)&local_88 + 4);
          lVar20 = 1;
          uVar12 = uVar13;
          do {
            piVar18 = piVar9 + -1;
            iVar25 = *piVar9;
            uVar12 = uVar12 - 2;
            piVar9 = piVar9 + 2;
            lVar11 = lVar11 * *piVar18;
            lVar20 = lVar20 * iVar25;
          } while (uVar12 != 0);
          lVar20 = lVar20 * lVar11;
          if (uVar13 == uVar10) goto LAB_002a9dbc;
        }
        lVar11 = uVar10 - uVar13;
        puVar19 = local_90 + uVar13 + 2;
        do {
          lVar11 = lVar11 + -1;
          lVar20 = lVar20 * (int)*puVar19;
          puVar19 = puVar19 + 1;
        } while (lVar11 != 0);
      }
      else {
        if (uVar3 < 2) {
          uVar13 = 0;
          lVar20 = 1;
        }
        else {
          uVar13 = uVar10 & 0xfffffffe;
          piVar9 = (int *)((long)local_88 + 4);
          lVar11 = 1;
          lVar20 = 1;
          uVar12 = uVar13;
          do {
            piVar18 = piVar9 + -1;
            iVar25 = *piVar9;
            uVar12 = uVar12 - 2;
            piVar9 = piVar9 + 2;
            lVar11 = lVar11 * *piVar18;
            lVar20 = lVar20 * iVar25;
          } while (uVar12 != 0);
          lVar20 = lVar20 * lVar11;
          if (uVar13 == uVar10) goto LAB_002a9dbc;
        }
        lVar11 = uVar10 - uVar13;
        piVar9 = (int *)((long)local_88 + uVar13 * 4);
        do {
          lVar11 = lVar11 + -1;
          lVar20 = lVar20 * *piVar9;
          piVar9 = piVar9 + 1;
        } while (lVar11 != 0);
      }
    }
LAB_002a9dbc:
    if ((int)(uVar3 + 1) < (int)uVar22) {
      uVar10 = (ulong)param_3;
      lVar11 = uVar10 + 1;
      if ((int)uVar22 < 6) {
        uVar23 = ~uVar10 + lVar24;
        if (uVar23 < 2) {
          iVar25 = 1;
        }
        else {
          uVar12 = uVar23 & 0xfffffffffffffffe;
          iVar15 = 1;
          lVar11 = lVar11 + uVar12;
          piVar9 = (int *)((long)&pvStack_80 + uVar10 * 4);
          iVar25 = 1;
          uVar10 = uVar12;
          do {
            piVar18 = piVar9 + -1;
            iVar1 = *piVar9;
            uVar10 = uVar10 - 2;
            piVar9 = piVar9 + 2;
            iVar15 = iVar15 * *piVar18;
            iVar25 = iVar25 * iVar1;
          } while (uVar10 != 0);
          iVar25 = iVar25 * iVar15;
          if (uVar23 == uVar12) goto LAB_002aa47c;
        }
        lVar24 = lVar24 - lVar11;
        puVar19 = local_90 + lVar11 + 2;
        do {
          lVar24 = lVar24 + -1;
          iVar25 = iVar25 * *puVar19;
          puVar19 = puVar19 + 1;
        } while (lVar24 != 0);
      }
      else {
        uVar12 = ~uVar10 + uVar23;
        if (uVar12 < 2) {
          iVar25 = 1;
        }
        else {
          uVar14 = uVar12 & 0xfffffffffffffffe;
          iVar15 = 1;
          lVar11 = lVar11 + uVar14;
          iVar25 = 1;
          uVar13 = uVar14;
          piVar9 = (int *)((long)local_88 + uVar10 * 4);
          do {
            uVar13 = uVar13 - 2;
            iVar15 = iVar15 * piVar9[1];
            iVar25 = iVar25 * piVar9[2];
            piVar9 = piVar9 + 2;
          } while (uVar13 != 0);
          iVar25 = iVar25 * iVar15;
          if (uVar12 == uVar14) goto LAB_002aa47c;
        }
        lVar24 = uVar23 - lVar11;
        piVar9 = (int *)((long)local_88 + lVar11 * 4);
        do {
          lVar24 = lVar24 + -1;
          iVar25 = iVar25 * *piVar9;
          piVar9 = piVar9 + 1;
        } while (lVar24 != 0);
      }
    }
    else {
      iVar25 = 1;
    }
LAB_002aa47c:
    if ((0 < lVar20) && (uVar2 != 0)) {
      lVar24 = 0;
      do {
        plVar21 = plVar5;
        uVar23 = (ulong)uVar2;
        puVar8 = puVar6;
        do {
          piVar9 = (int *)*puVar8;
          if (*piVar9 < 6) {
            piVar9 = piVar9 + (long)param_3 + 2;
          }
          else {
            piVar9 = (int *)(*(long *)(piVar9 + 2) + (long)param_3 * 4);
          }
          uVar22 = *piVar9 * iVar25;
          uVar10 = -(ulong)(uVar22 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar22 << 2;
          memcpy(pvVar17,(void *)(*plVar21 + (long)(int)(uVar22 * (int)lVar24) * 4),uVar10);
          pvVar17 = (void *)((long)pvVar17 + uVar10);
          uVar23 = uVar23 - 1;
          puVar8 = puVar8 + 1;
          plVar21 = plVar21 + 1;
        } while (uVar23 != 0);
        lVar24 = lVar24 + 1;
      } while (lVar24 != lVar20);
      uVar22 = local_90[0];
    }
    if ((5 < (int)uVar22) && (local_88 != (undefined8 *)0x0)) {
      free(local_88);
    }
    if (local_f8 != (undefined8 *)0x0) {
      local_f0 = local_f8;
      free(local_f8);
    }
    piVar9 = local_110;
    if (local_110 != (int *)0x0) {
      if (local_108 != local_110) {
        do {
          piVar18 = local_108 + -8;
          if ((5 < *piVar18) && (*(void **)(local_108 + -6) != (void *)0x0)) {
            free(*(void **)(local_108 + -6));
          }
          local_108 = piVar18;
        } while (piVar9 != piVar18);
      }
LAB_002aaac0:
      free(local_110);
    }
    break;
  case 2:
    FUN_0026eea0(&local_128,param_1,*param_2);
    puVar6 = local_f8;
    plVar5 = local_128;
    puVar19 = *(uint **)(param_4 + 4);
    uVar2 = *(ushort *)*param_2;
    uVar22 = *puVar19;
    uVar23 = (ulong)uVar22;
    lVar24 = (long)(int)uVar22;
    local_90[0] = uVar22;
    if ((int)uVar22 < 6) {
      puVar8 = &local_88;
    }
    else {
      puVar8 = (undefined8 *)thunk_FUN_004855e0(uVar23 << 2);
      local_88 = puVar8;
    }
    memcpy(puVar8,puVar19 + 1,lVar24 << 2);
    pvVar17 = *(void **)(param_4 + 2);
    uVar3 = (uint)param_3;
    if ((int)uVar3 < 1) {
      lVar20 = 1;
    }
    else {
      uVar10 = (ulong)uVar3;
      if ((int)uVar22 < 6) {
        if (uVar3 < 2) {
          uVar13 = 0;
          lVar20 = 1;
        }
        else {
          uVar13 = uVar10 & 0xfffffffe;
          lVar11 = 1;
          piVar9 = (int *)((long)&local_88 + 4);
          lVar20 = 1;
          uVar12 = uVar13;
          do {
            piVar18 = piVar9 + -1;
            iVar25 = *piVar9;
            uVar12 = uVar12 - 2;
            piVar9 = piVar9 + 2;
            lVar11 = lVar11 * *piVar18;
            lVar20 = lVar20 * iVar25;
          } while (uVar12 != 0);
          lVar20 = lVar20 * lVar11;
          if (uVar13 == uVar10) goto LAB_002a9bb4;
        }
        lVar11 = uVar10 - uVar13;
        puVar19 = local_90 + uVar13 + 2;
        do {
          lVar11 = lVar11 + -1;
          lVar20 = lVar20 * (int)*puVar19;
          puVar19 = puVar19 + 1;
        } while (lVar11 != 0);
      }
      else {
        if (uVar3 < 2) {
          uVar13 = 0;
          lVar20 = 1;
        }
        else {
          uVar13 = uVar10 & 0xfffffffe;
          piVar9 = (int *)((long)local_88 + 4);
          lVar11 = 1;
          lVar20 = 1;
          uVar12 = uVar13;
          do {
            piVar18 = piVar9 + -1;
            iVar25 = *piVar9;
            uVar12 = uVar12 - 2;
            piVar9 = piVar9 + 2;
            lVar11 = lVar11 * *piVar18;
            lVar20 = lVar20 * iVar25;
          } while (uVar12 != 0);
          lVar20 = lVar20 * lVar11;
          if (uVar13 == uVar10) goto LAB_002a9bb4;
        }
        lVar11 = uVar10 - uVar13;
        piVar9 = (int *)((long)local_88 + uVar13 * 4);
        do {
          lVar11 = lVar11 + -1;
          lVar20 = lVar20 * *piVar9;
          piVar9 = piVar9 + 1;
        } while (lVar11 != 0);
      }
    }
LAB_002a9bb4:
    if ((int)(uVar3 + 1) < (int)uVar22) {
      uVar10 = (ulong)param_3;
      lVar11 = uVar10 + 1;
      if ((int)uVar22 < 6) {
        uVar23 = ~uVar10 + lVar24;
        if (uVar23 < 2) {
          iVar25 = 1;
        }
        else {
          uVar12 = uVar23 & 0xfffffffffffffffe;
          iVar15 = 1;
          lVar11 = lVar11 + uVar12;
          piVar9 = (int *)((long)&pvStack_80 + uVar10 * 4);
          iVar25 = 1;
          uVar10 = uVar12;
          do {
            piVar18 = piVar9 + -1;
            iVar1 = *piVar9;
            uVar10 = uVar10 - 2;
            piVar9 = piVar9 + 2;
            iVar15 = iVar15 * *piVar18;
            iVar25 = iVar25 * iVar1;
          } while (uVar10 != 0);
          iVar25 = iVar25 * iVar15;
          if (uVar23 == uVar12) goto LAB_002aa2bc;
        }
        lVar24 = lVar24 - lVar11;
        puVar19 = local_90 + lVar11 + 2;
        do {
          lVar24 = lVar24 + -1;
          iVar25 = iVar25 * *puVar19;
          puVar19 = puVar19 + 1;
        } while (lVar24 != 0);
      }
      else {
        uVar12 = ~uVar10 + uVar23;
        if (uVar12 < 2) {
          iVar25 = 1;
        }
        else {
          uVar14 = uVar12 & 0xfffffffffffffffe;
          iVar15 = 1;
          lVar11 = lVar11 + uVar14;
          iVar25 = 1;
          uVar13 = uVar14;
          piVar9 = (int *)((long)local_88 + uVar10 * 4);
          do {
            uVar13 = uVar13 - 2;
            iVar15 = iVar15 * piVar9[1];
            iVar25 = iVar25 * piVar9[2];
            piVar9 = piVar9 + 2;
          } while (uVar13 != 0);
          iVar25 = iVar25 * iVar15;
          if (uVar12 == uVar14) goto LAB_002aa2bc;
        }
        lVar24 = uVar23 - lVar11;
        piVar9 = (int *)((long)local_88 + lVar11 * 4);
        do {
          lVar24 = lVar24 + -1;
          iVar25 = iVar25 * *piVar9;
          piVar9 = piVar9 + 1;
        } while (lVar24 != 0);
      }
    }
    else {
      iVar25 = 1;
    }
LAB_002aa2bc:
    if ((0 < lVar20) && (uVar2 != 0)) {
      lVar24 = 0;
      do {
        plVar21 = plVar5;
        uVar23 = (ulong)uVar2;
        puVar8 = puVar6;
        do {
          piVar9 = (int *)*puVar8;
          if (*piVar9 < 6) {
            piVar9 = piVar9 + (long)param_3 + 2;
          }
          else {
            piVar9 = (int *)(*(long *)(piVar9 + 2) + (long)param_3 * 4);
          }
          uVar22 = *piVar9 * iVar25;
          uVar10 = -(ulong)(uVar22 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar22 << 2;
          memcpy(pvVar17,(void *)(*plVar21 + (long)(int)(uVar22 * (int)lVar24) * 4),uVar10);
          pvVar17 = (void *)((long)pvVar17 + uVar10);
          uVar23 = uVar23 - 1;
          puVar8 = puVar8 + 1;
          plVar21 = plVar21 + 1;
        } while (uVar23 != 0);
        lVar24 = lVar24 + 1;
      } while (lVar24 != lVar20);
      uVar22 = local_90[0];
    }
    if ((5 < (int)uVar22) && (local_88 != (undefined8 *)0x0)) {
      free(local_88);
    }
    if (local_f8 != (undefined8 *)0x0) {
      local_f0 = local_f8;
      free(local_f8);
    }
    piVar9 = local_110;
    if (local_110 != (int *)0x0) {
      if (local_108 != local_110) {
        do {
          piVar18 = local_108 + -8;
          if ((5 < *piVar18) && (*(void **)(local_108 + -6) != (void *)0x0)) {
            free(*(void **)(local_108 + -6));
          }
          local_108 = piVar18;
        } while (piVar9 != piVar18);
      }
      goto LAB_002aaac0;
    }
    break;
  case 3:
    FUN_002aabb0(&local_128,param_1,*param_2);
    puVar6 = local_f8;
    plVar5 = local_128;
    local_90[0] = CONCAT31(local_90[0]._1_3_,param_3);
    local_88 = local_e0;
    pvStack_80 = local_c8;
    local_78 = (undefined2)*(undefined4 *)*param_2;
    local_74 = param_4[7];
    local_70 = param_4[6];
    puVar19 = *(uint **)(param_4 + 4);
    uVar22 = *puVar19;
    local_b0[0] = uVar22;
    if ((int)uVar22 < 6) {
      __dest = local_a8;
    }
    else {
      __dest = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar22 << 2);
      local_a8[0] = __dest;
    }
    memcpy(__dest,puVar19 + 1,(long)(int)uVar22 << 2);
    FUN_002aadf4(local_90,puVar6,plVar5,local_b0,*(undefined8 *)(param_4 + 2));
    if ((5 < (int)local_b0[0]) && (local_a8[0] != (undefined8 *****)0x0)) {
      free(local_a8[0]);
    }
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      free(local_c8);
    }
    if (local_e0 != (undefined8 *)0x0) {
      local_d8 = local_e0;
      free(local_e0);
    }
    if (local_f8 != (undefined8 *)0x0) {
      local_f0 = local_f8;
      free(local_f8);
    }
    piVar9 = local_110;
    if (local_110 != (int *)0x0) {
      if (local_108 != local_110) {
        do {
          piVar18 = local_108 + -8;
          if ((5 < *piVar18) && (*(void **)(local_108 + -6) != (void *)0x0)) {
            free(*(void **)(local_108 + -6));
          }
          local_108 = piVar18;
        } while (piVar9 != piVar18);
      }
      goto LAB_002aaac0;
    }
    break;
  case 4:
    FUN_0026eea0(&local_128,param_1,*param_2);
    puVar6 = local_f8;
    plVar5 = local_128;
    puVar19 = *(uint **)(param_4 + 4);
    uVar2 = *(ushort *)*param_2;
    uVar22 = *puVar19;
    uVar23 = (ulong)uVar22;
    lVar24 = (long)(int)uVar22;
    local_90[0] = uVar22;
    if ((int)uVar22 < 6) {
      puVar8 = &local_88;
    }
    else {
      puVar8 = (undefined8 *)thunk_FUN_004855e0(uVar23 << 2);
      local_88 = puVar8;
    }
    memcpy(puVar8,puVar19 + 1,lVar24 << 2);
    pvVar17 = *(void **)(param_4 + 2);
    uVar3 = (uint)param_3;
    if ((int)uVar3 < 1) {
      lVar20 = 1;
    }
    else {
      uVar10 = (ulong)uVar3;
      if ((int)uVar22 < 6) {
        if (uVar3 < 2) {
          uVar13 = 0;
          lVar20 = 1;
        }
        else {
          uVar13 = uVar10 & 0xfffffffe;
          lVar11 = 1;
          piVar9 = (int *)((long)&local_88 + 4);
          lVar20 = 1;
          uVar12 = uVar13;
          do {
            piVar18 = piVar9 + -1;
            iVar25 = *piVar9;
            uVar12 = uVar12 - 2;
            piVar9 = piVar9 + 2;
            lVar11 = lVar11 * *piVar18;
            lVar20 = lVar20 * iVar25;
          } while (uVar12 != 0);
          lVar20 = lVar20 * lVar11;
          if (uVar13 == uVar10) goto LAB_002a9f28;
        }
        lVar11 = uVar10 - uVar13;
        puVar19 = local_90 + uVar13 + 2;
        do {
          lVar11 = lVar11 + -1;
          lVar20 = lVar20 * (int)*puVar19;
          puVar19 = puVar19 + 1;
        } while (lVar11 != 0);
      }
      else {
        if (uVar3 < 2) {
          uVar13 = 0;
          lVar20 = 1;
        }
        else {
          uVar13 = uVar10 & 0xfffffffe;
          piVar9 = (int *)((long)local_88 + 4);
          lVar11 = 1;
          lVar20 = 1;
          uVar12 = uVar13;
          do {
            piVar18 = piVar9 + -1;
            iVar25 = *piVar9;
            uVar12 = uVar12 - 2;
            piVar9 = piVar9 + 2;
            lVar11 = lVar11 * *piVar18;
            lVar20 = lVar20 * iVar25;
          } while (uVar12 != 0);
          lVar20 = lVar20 * lVar11;
          if (uVar13 == uVar10) goto LAB_002a9f28;
        }
        lVar11 = uVar10 - uVar13;
        piVar9 = (int *)((long)local_88 + uVar13 * 4);
        do {
          lVar11 = lVar11 + -1;
          lVar20 = lVar20 * *piVar9;
          piVar9 = piVar9 + 1;
        } while (lVar11 != 0);
      }
    }
LAB_002a9f28:
    if ((int)(uVar3 + 1) < (int)uVar22) {
      uVar10 = (ulong)param_3;
      lVar11 = uVar10 + 1;
      if ((int)uVar22 < 6) {
        uVar23 = ~uVar10 + lVar24;
        if (uVar23 < 2) {
          iVar25 = 1;
        }
        else {
          uVar12 = uVar23 & 0xfffffffffffffffe;
          iVar15 = 1;
          lVar11 = lVar11 + uVar12;
          piVar9 = (int *)((long)&pvStack_80 + uVar10 * 4);
          iVar25 = 1;
          uVar10 = uVar12;
          do {
            piVar18 = piVar9 + -1;
            iVar1 = *piVar9;
            uVar10 = uVar10 - 2;
            piVar9 = piVar9 + 2;
            iVar15 = iVar15 * *piVar18;
            iVar25 = iVar25 * iVar1;
          } while (uVar10 != 0);
          iVar25 = iVar25 * iVar15;
          if (uVar23 == uVar12) goto LAB_002aa7f8;
        }
        lVar24 = lVar24 - lVar11;
        puVar19 = local_90 + lVar11 + 2;
        do {
          lVar24 = lVar24 + -1;
          iVar25 = iVar25 * *puVar19;
          puVar19 = puVar19 + 1;
        } while (lVar24 != 0);
      }
      else {
        uVar12 = ~uVar10 + uVar23;
        if (uVar12 < 2) {
          iVar25 = 1;
        }
        else {
          uVar14 = uVar12 & 0xfffffffffffffffe;
          iVar15 = 1;
          lVar11 = lVar11 + uVar14;
          iVar25 = 1;
          uVar13 = uVar14;
          piVar9 = (int *)((long)local_88 + uVar10 * 4);
          do {
            uVar13 = uVar13 - 2;
            iVar15 = iVar15 * piVar9[1];
            iVar25 = iVar25 * piVar9[2];
            piVar9 = piVar9 + 2;
          } while (uVar13 != 0);
          iVar25 = iVar25 * iVar15;
          if (uVar12 == uVar14) goto LAB_002aa7f8;
        }
        lVar24 = uVar23 - lVar11;
        piVar9 = (int *)((long)local_88 + lVar11 * 4);
        do {
          lVar24 = lVar24 + -1;
          iVar25 = iVar25 * *piVar9;
          piVar9 = piVar9 + 1;
        } while (lVar24 != 0);
      }
    }
    else {
      iVar25 = 1;
    }
LAB_002aa7f8:
    if ((0 < lVar20) && (uVar2 != 0)) {
      lVar24 = 0;
      do {
        plVar21 = plVar5;
        uVar23 = (ulong)uVar2;
        puVar8 = puVar6;
        do {
          piVar9 = (int *)*puVar8;
          if (*piVar9 < 6) {
            piVar9 = piVar9 + (long)param_3 + 2;
          }
          else {
            piVar9 = (int *)(*(long *)(piVar9 + 2) + (long)param_3 * 4);
          }
          uVar22 = *piVar9 * iVar25;
          uVar10 = -(ulong)(uVar22 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar22 << 3;
          memcpy(pvVar17,(void *)(*plVar21 + (long)(int)(uVar22 * (int)lVar24) * 8),uVar10);
          pvVar17 = (void *)((long)pvVar17 + uVar10);
          uVar23 = uVar23 - 1;
          puVar8 = puVar8 + 1;
          plVar21 = plVar21 + 1;
        } while (uVar23 != 0);
        lVar24 = lVar24 + 1;
      } while (lVar24 != lVar20);
      uVar22 = local_90[0];
    }
    if ((5 < (int)uVar22) && (local_88 != (undefined8 *)0x0)) {
      free(local_88);
    }
    if (local_f8 != (undefined8 *)0x0) {
      local_f0 = local_f8;
      free(local_f8);
    }
    piVar9 = local_110;
    if (local_110 != (int *)0x0) {
      if (local_108 != local_110) {
        do {
          piVar18 = local_108 + -8;
          if ((5 < *piVar18) && (*(void **)(local_108 + -6) != (void *)0x0)) {
            free(*(void **)(local_108 + -6));
          }
          local_108 = piVar18;
        } while (piVar9 != piVar18);
      }
      goto LAB_002aaac0;
    }
    break;
  default:
    pcVar16 = *(code **)(param_1 + 0x28);
    uVar7 = FUN_004436ec(*param_4);
    (*pcVar16)(param_1,"Type \'%s\' is not supported currently.",uVar7);
    uVar7 = 1;
    goto LAB_002aaadc;
  case 6:
    FUN_0026eea0(&local_128,param_1,*param_2);
    puVar6 = local_f8;
    plVar5 = local_128;
    puVar19 = *(uint **)(param_4 + 4);
    uVar2 = *(ushort *)*param_2;
    uVar22 = *puVar19;
    uVar23 = (ulong)uVar22;
    lVar24 = (long)(int)uVar22;
    local_90[0] = uVar22;
    if ((int)uVar22 < 6) {
      puVar8 = &local_88;
    }
    else {
      puVar8 = (undefined8 *)thunk_FUN_004855e0(uVar23 << 2);
      local_88 = puVar8;
    }
    memcpy(puVar8,puVar19 + 1,lVar24 << 2);
    pvVar17 = *(void **)(param_4 + 2);
    uVar3 = (uint)param_3;
    if ((int)uVar3 < 1) {
      lVar20 = 1;
    }
    else {
      uVar10 = (ulong)uVar3;
      if ((int)uVar22 < 6) {
        if (uVar3 < 2) {
          uVar13 = 0;
          lVar20 = 1;
        }
        else {
          uVar13 = uVar10 & 0xfffffffe;
          lVar11 = 1;
          piVar9 = (int *)((long)&local_88 + 4);
          lVar20 = 1;
          uVar12 = uVar13;
          do {
            piVar18 = piVar9 + -1;
            iVar25 = *piVar9;
            uVar12 = uVar12 - 2;
            piVar9 = piVar9 + 2;
            lVar11 = lVar11 * *piVar18;
            lVar20 = lVar20 * iVar25;
          } while (uVar12 != 0);
          lVar20 = lVar20 * lVar11;
          if (uVar13 == uVar10) goto LAB_002a9fe0;
        }
        lVar11 = uVar10 - uVar13;
        puVar19 = local_90 + uVar13 + 2;
        do {
          lVar11 = lVar11 + -1;
          lVar20 = lVar20 * (int)*puVar19;
          puVar19 = puVar19 + 1;
        } while (lVar11 != 0);
      }
      else {
        if (uVar3 < 2) {
          uVar13 = 0;
          lVar20 = 1;
        }
        else {
          uVar13 = uVar10 & 0xfffffffe;
          piVar9 = (int *)((long)local_88 + 4);
          lVar11 = 1;
          lVar20 = 1;
          uVar12 = uVar13;
          do {
            piVar18 = piVar9 + -1;
            iVar25 = *piVar9;
            uVar12 = uVar12 - 2;
            piVar9 = piVar9 + 2;
            lVar11 = lVar11 * *piVar18;
            lVar20 = lVar20 * iVar25;
          } while (uVar12 != 0);
          lVar20 = lVar20 * lVar11;
          if (uVar13 == uVar10) goto LAB_002a9fe0;
        }
        lVar11 = uVar10 - uVar13;
        piVar9 = (int *)((long)local_88 + uVar13 * 4);
        do {
          lVar11 = lVar11 + -1;
          lVar20 = lVar20 * *piVar9;
          piVar9 = piVar9 + 1;
        } while (lVar11 != 0);
      }
    }
LAB_002a9fe0:
    if ((int)(uVar3 + 1) < (int)uVar22) {
      uVar10 = (ulong)param_3;
      lVar11 = uVar10 + 1;
      if ((int)uVar22 < 6) {
        uVar23 = ~uVar10 + lVar24;
        if (uVar23 < 2) {
          iVar25 = 1;
        }
        else {
          uVar12 = uVar23 & 0xfffffffffffffffe;
          iVar15 = 1;
          lVar11 = lVar11 + uVar12;
          piVar9 = (int *)((long)&pvStack_80 + uVar10 * 4);
          iVar25 = 1;
          uVar10 = uVar12;
          do {
            piVar18 = piVar9 + -1;
            iVar1 = *piVar9;
            uVar10 = uVar10 - 2;
            piVar9 = piVar9 + 2;
            iVar15 = iVar15 * *piVar18;
            iVar25 = iVar25 * iVar1;
          } while (uVar10 != 0);
          iVar25 = iVar25 * iVar15;
          if (uVar23 == uVar12) goto LAB_002aa9b8;
        }
        lVar24 = lVar24 - lVar11;
        puVar19 = local_90 + lVar11 + 2;
        do {
          lVar24 = lVar24 + -1;
          iVar25 = iVar25 * *puVar19;
          puVar19 = puVar19 + 1;
        } while (lVar24 != 0);
      }
      else {
        uVar12 = ~uVar10 + uVar23;
        if (uVar12 < 2) {
          iVar25 = 1;
        }
        else {
          uVar14 = uVar12 & 0xfffffffffffffffe;
          iVar15 = 1;
          lVar11 = lVar11 + uVar14;
          iVar25 = 1;
          uVar13 = uVar14;
          piVar9 = (int *)((long)local_88 + uVar10 * 4);
          do {
            uVar13 = uVar13 - 2;
            iVar15 = iVar15 * piVar9[1];
            iVar25 = iVar25 * piVar9[2];
            piVar9 = piVar9 + 2;
          } while (uVar13 != 0);
          iVar25 = iVar25 * iVar15;
          if (uVar12 == uVar14) goto LAB_002aa9b8;
        }
        lVar24 = uVar23 - lVar11;
        piVar9 = (int *)((long)local_88 + lVar11 * 4);
        do {
          lVar24 = lVar24 + -1;
          iVar25 = iVar25 * *piVar9;
          piVar9 = piVar9 + 1;
        } while (lVar24 != 0);
      }
    }
    else {
      iVar25 = 1;
    }
LAB_002aa9b8:
    if ((0 < lVar20) && (uVar2 != 0)) {
      lVar24 = 0;
      do {
        puVar8 = puVar6;
        uVar23 = (ulong)uVar2;
        plVar21 = plVar5;
        do {
          piVar9 = (int *)*puVar8;
          if (*piVar9 < 6) {
            piVar9 = piVar9 + (long)param_3 + 2;
          }
          else {
            piVar9 = (int *)(*(long *)(piVar9 + 2) + (long)param_3 * 4);
          }
          iVar15 = *piVar9 * iVar25;
          memcpy(pvVar17,(void *)(*plVar21 + (long)iVar15 * (long)(int)lVar24),(long)iVar15);
          pvVar17 = (void *)((long)pvVar17 + (long)iVar15);
          uVar23 = uVar23 - 1;
          puVar8 = puVar8 + 1;
          plVar21 = plVar21 + 1;
        } while (uVar23 != 0);
        lVar24 = lVar24 + 1;
      } while (lVar24 != lVar20);
      uVar22 = local_90[0];
    }
    if ((5 < (int)uVar22) && (local_88 != (undefined8 *)0x0)) {
      free(local_88);
    }
    if (local_f8 != (undefined8 *)0x0) {
      local_f0 = local_f8;
      free(local_f8);
    }
    piVar9 = local_110;
    if (local_110 != (int *)0x0) {
      if (local_108 != local_110) {
        do {
          piVar18 = local_108 + -8;
          if ((5 < *piVar18) && (*(void **)(local_108 + -6) != (void *)0x0)) {
            free(*(void **)(local_108 + -6));
          }
          local_108 = piVar18;
        } while (piVar9 != piVar18);
      }
      goto LAB_002aaac0;
    }
    break;
  case 7:
    FUN_0026eea0(&local_128,param_1,*param_2);
    puVar6 = local_f8;
    plVar5 = local_128;
    puVar19 = *(uint **)(param_4 + 4);
    uVar2 = *(ushort *)*param_2;
    uVar22 = *puVar19;
    uVar23 = (ulong)uVar22;
    lVar24 = (long)(int)uVar22;
    local_90[0] = uVar22;
    if ((int)uVar22 < 6) {
      puVar8 = &local_88;
    }
    else {
      puVar8 = (undefined8 *)thunk_FUN_004855e0(uVar23 << 2);
      local_88 = puVar8;
    }
    memcpy(puVar8,puVar19 + 1,lVar24 << 2);
    pvVar17 = *(void **)(param_4 + 2);
    uVar3 = (uint)param_3;
    if ((int)uVar3 < 1) {
      lVar20 = 1;
    }
    else {
      uVar10 = (ulong)uVar3;
      if ((int)uVar22 < 6) {
        if (uVar3 < 2) {
          uVar13 = 0;
          lVar20 = 1;
        }
        else {
          uVar13 = uVar10 & 0xfffffffe;
          lVar11 = 1;
          piVar9 = (int *)((long)&local_88 + 4);
          lVar20 = 1;
          uVar12 = uVar13;
          do {
            piVar18 = piVar9 + -1;
            iVar25 = *piVar9;
            uVar12 = uVar12 - 2;
            piVar9 = piVar9 + 2;
            lVar11 = lVar11 * *piVar18;
            lVar20 = lVar20 * iVar25;
          } while (uVar12 != 0);
          lVar20 = lVar20 * lVar11;
          if (uVar13 == uVar10) goto LAB_002a9afc;
        }
        lVar11 = uVar10 - uVar13;
        puVar19 = local_90 + uVar13 + 2;
        do {
          lVar11 = lVar11 + -1;
          lVar20 = lVar20 * (int)*puVar19;
          puVar19 = puVar19 + 1;
        } while (lVar11 != 0);
      }
      else {
        if (uVar3 < 2) {
          uVar13 = 0;
          lVar20 = 1;
        }
        else {
          uVar13 = uVar10 & 0xfffffffe;
          piVar9 = (int *)((long)local_88 + 4);
          lVar11 = 1;
          lVar20 = 1;
          uVar12 = uVar13;
          do {
            piVar18 = piVar9 + -1;
            iVar25 = *piVar9;
            uVar12 = uVar12 - 2;
            piVar9 = piVar9 + 2;
            lVar11 = lVar11 * *piVar18;
            lVar20 = lVar20 * iVar25;
          } while (uVar12 != 0);
          lVar20 = lVar20 * lVar11;
          if (uVar13 == uVar10) goto LAB_002a9afc;
        }
        lVar11 = uVar10 - uVar13;
        piVar9 = (int *)((long)local_88 + uVar13 * 4);
        do {
          lVar11 = lVar11 + -1;
          lVar20 = lVar20 * *piVar9;
          piVar9 = piVar9 + 1;
        } while (lVar11 != 0);
      }
    }
LAB_002a9afc:
    if ((int)(uVar3 + 1) < (int)uVar22) {
      uVar10 = (ulong)param_3;
      lVar11 = uVar10 + 1;
      if ((int)uVar22 < 6) {
        uVar23 = ~uVar10 + lVar24;
        if (uVar23 < 2) {
          iVar25 = 1;
        }
        else {
          uVar12 = uVar23 & 0xfffffffffffffffe;
          iVar15 = 1;
          lVar11 = lVar11 + uVar12;
          piVar9 = (int *)((long)&pvStack_80 + uVar10 * 4);
          iVar25 = 1;
          uVar10 = uVar12;
          do {
            piVar18 = piVar9 + -1;
            iVar1 = *piVar9;
            uVar10 = uVar10 - 2;
            piVar9 = piVar9 + 2;
            iVar15 = iVar15 * *piVar18;
            iVar25 = iVar25 * iVar1;
          } while (uVar10 != 0);
          iVar25 = iVar25 * iVar15;
          if (uVar23 == uVar12) goto LAB_002aa0fc;
        }
        lVar24 = lVar24 - lVar11;
        puVar19 = local_90 + lVar11 + 2;
        do {
          lVar24 = lVar24 + -1;
          iVar25 = iVar25 * *puVar19;
          puVar19 = puVar19 + 1;
        } while (lVar24 != 0);
      }
      else {
        uVar12 = ~uVar10 + uVar23;
        if (uVar12 < 2) {
          iVar25 = 1;
        }
        else {
          uVar14 = uVar12 & 0xfffffffffffffffe;
          iVar15 = 1;
          lVar11 = lVar11 + uVar14;
          iVar25 = 1;
          uVar13 = uVar14;
          piVar9 = (int *)((long)local_88 + uVar10 * 4);
          do {
            uVar13 = uVar13 - 2;
            iVar15 = iVar15 * piVar9[1];
            iVar25 = iVar25 * piVar9[2];
            piVar9 = piVar9 + 2;
          } while (uVar13 != 0);
          iVar25 = iVar25 * iVar15;
          if (uVar12 == uVar14) goto LAB_002aa0fc;
        }
        lVar24 = uVar23 - lVar11;
        piVar9 = (int *)((long)local_88 + lVar11 * 4);
        do {
          lVar24 = lVar24 + -1;
          iVar25 = iVar25 * *piVar9;
          piVar9 = piVar9 + 1;
        } while (lVar24 != 0);
      }
    }
    else {
      iVar25 = 1;
    }
LAB_002aa0fc:
    if ((0 < lVar20) && (uVar2 != 0)) {
      lVar24 = 0;
      do {
        plVar21 = plVar5;
        uVar23 = (ulong)uVar2;
        puVar8 = puVar6;
        do {
          piVar9 = (int *)*puVar8;
          if (*piVar9 < 6) {
            piVar9 = piVar9 + (long)param_3 + 2;
          }
          else {
            piVar9 = (int *)(*(long *)(piVar9 + 2) + (long)param_3 * 4);
          }
          uVar22 = *piVar9 * iVar25;
          uVar10 = -(ulong)(uVar22 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar22 << 1;
          memcpy(pvVar17,(void *)(*plVar21 + (long)(int)(uVar22 * (int)lVar24) * 2),uVar10);
          pvVar17 = (void *)((long)pvVar17 + uVar10);
          uVar23 = uVar23 - 1;
          puVar8 = puVar8 + 1;
          plVar21 = plVar21 + 1;
        } while (uVar23 != 0);
        lVar24 = lVar24 + 1;
      } while (lVar24 != lVar20);
      uVar22 = local_90[0];
    }
    if ((5 < (int)uVar22) && (local_88 != (undefined8 *)0x0)) {
      free(local_88);
    }
    if (local_f8 != (undefined8 *)0x0) {
      local_f0 = local_f8;
      free(local_f8);
    }
    piVar9 = local_110;
    if (local_110 != (int *)0x0) {
      if (local_108 != local_110) {
        do {
          piVar18 = local_108 + -8;
          if ((5 < *piVar18) && (*(void **)(local_108 + -6) != (void *)0x0)) {
            free(*(void **)(local_108 + -6));
          }
          local_108 = piVar18;
        } while (piVar9 != piVar18);
      }
      goto LAB_002aaac0;
    }
    break;
  case 9:
    FUN_0026eea0(&local_128,param_1,*param_2);
    puVar6 = local_f8;
    plVar5 = local_128;
    puVar19 = *(uint **)(param_4 + 4);
    uVar2 = *(ushort *)*param_2;
    uVar22 = *puVar19;
    uVar23 = (ulong)uVar22;
    lVar24 = (long)(int)uVar22;
    local_90[0] = uVar22;
    if ((int)uVar22 < 6) {
      puVar8 = &local_88;
    }
    else {
      puVar8 = (undefined8 *)thunk_FUN_004855e0(uVar23 << 2);
      local_88 = puVar8;
    }
    memcpy(puVar8,puVar19 + 1,lVar24 << 2);
    pvVar17 = *(void **)(param_4 + 2);
    uVar3 = (uint)param_3;
    if ((int)uVar3 < 1) {
      lVar20 = 1;
    }
    else {
      uVar10 = (ulong)uVar3;
      if ((int)uVar22 < 6) {
        if (uVar3 < 2) {
          uVar13 = 0;
          lVar20 = 1;
        }
        else {
          uVar13 = uVar10 & 0xfffffffe;
          lVar11 = 1;
          piVar9 = (int *)((long)&local_88 + 4);
          lVar20 = 1;
          uVar12 = uVar13;
          do {
            piVar18 = piVar9 + -1;
            iVar25 = *piVar9;
            uVar12 = uVar12 - 2;
            piVar9 = piVar9 + 2;
            lVar11 = lVar11 * *piVar18;
            lVar20 = lVar20 * iVar25;
          } while (uVar12 != 0);
          lVar20 = lVar20 * lVar11;
          if (uVar13 == uVar10) goto LAB_002a9e70;
        }
        lVar11 = uVar10 - uVar13;
        puVar19 = local_90 + uVar13 + 2;
        do {
          lVar11 = lVar11 + -1;
          lVar20 = lVar20 * (int)*puVar19;
          puVar19 = puVar19 + 1;
        } while (lVar11 != 0);
      }
      else {
        if (uVar3 < 2) {
          uVar13 = 0;
          lVar20 = 1;
        }
        else {
          uVar13 = uVar10 & 0xfffffffe;
          piVar9 = (int *)((long)local_88 + 4);
          lVar11 = 1;
          lVar20 = 1;
          uVar12 = uVar13;
          do {
            piVar18 = piVar9 + -1;
            iVar25 = *piVar9;
            uVar12 = uVar12 - 2;
            piVar9 = piVar9 + 2;
            lVar11 = lVar11 * *piVar18;
            lVar20 = lVar20 * iVar25;
          } while (uVar12 != 0);
          lVar20 = lVar20 * lVar11;
          if (uVar13 == uVar10) goto LAB_002a9e70;
        }
        lVar11 = uVar10 - uVar13;
        piVar9 = (int *)((long)local_88 + uVar13 * 4);
        do {
          lVar11 = lVar11 + -1;
          lVar20 = lVar20 * *piVar9;
          piVar9 = piVar9 + 1;
        } while (lVar11 != 0);
      }
    }
LAB_002a9e70:
    if ((int)(uVar3 + 1) < (int)uVar22) {
      uVar10 = (ulong)param_3;
      lVar11 = uVar10 + 1;
      if ((int)uVar22 < 6) {
        uVar23 = ~uVar10 + lVar24;
        if (uVar23 < 2) {
          iVar25 = 1;
        }
        else {
          uVar12 = uVar23 & 0xfffffffffffffffe;
          iVar15 = 1;
          lVar11 = lVar11 + uVar12;
          piVar9 = (int *)((long)&pvStack_80 + uVar10 * 4);
          iVar25 = 1;
          uVar10 = uVar12;
          do {
            piVar18 = piVar9 + -1;
            iVar1 = *piVar9;
            uVar10 = uVar10 - 2;
            piVar9 = piVar9 + 2;
            iVar15 = iVar15 * *piVar18;
            iVar25 = iVar25 * iVar1;
          } while (uVar10 != 0);
          iVar25 = iVar25 * iVar15;
          if (uVar23 == uVar12) goto LAB_002aa63c;
        }
        lVar24 = lVar24 - lVar11;
        puVar19 = local_90 + lVar11 + 2;
        do {
          lVar24 = lVar24 + -1;
          iVar25 = iVar25 * *puVar19;
          puVar19 = puVar19 + 1;
        } while (lVar24 != 0);
      }
      else {
        uVar12 = ~uVar10 + uVar23;
        if (uVar12 < 2) {
          iVar25 = 1;
        }
        else {
          uVar14 = uVar12 & 0xfffffffffffffffe;
          iVar15 = 1;
          lVar11 = lVar11 + uVar14;
          iVar25 = 1;
          uVar13 = uVar14;
          piVar9 = (int *)((long)local_88 + uVar10 * 4);
          do {
            uVar13 = uVar13 - 2;
            iVar15 = iVar15 * piVar9[1];
            iVar25 = iVar25 * piVar9[2];
            piVar9 = piVar9 + 2;
          } while (uVar13 != 0);
          iVar25 = iVar25 * iVar15;
          if (uVar12 == uVar14) goto LAB_002aa63c;
        }
        lVar24 = uVar23 - lVar11;
        piVar9 = (int *)((long)local_88 + lVar11 * 4);
        do {
          lVar24 = lVar24 + -1;
          iVar25 = iVar25 * *piVar9;
          piVar9 = piVar9 + 1;
        } while (lVar24 != 0);
      }
    }
    else {
      iVar25 = 1;
    }
LAB_002aa63c:
    if ((0 < lVar20) && (uVar2 != 0)) {
      lVar24 = 0;
      do {
        puVar8 = puVar6;
        uVar23 = (ulong)uVar2;
        plVar21 = plVar5;
        do {
          piVar9 = (int *)*puVar8;
          if (*piVar9 < 6) {
            piVar9 = piVar9 + (long)param_3 + 2;
          }
          else {
            piVar9 = (int *)(*(long *)(piVar9 + 2) + (long)param_3 * 4);
          }
          iVar15 = *piVar9 * iVar25;
          memcpy(pvVar17,(void *)(*plVar21 + (long)iVar15 * (long)(int)lVar24),(long)iVar15);
          pvVar17 = (void *)((long)pvVar17 + (long)iVar15);
          uVar23 = uVar23 - 1;
          puVar8 = puVar8 + 1;
          plVar21 = plVar21 + 1;
        } while (uVar23 != 0);
        lVar24 = lVar24 + 1;
      } while (lVar24 != lVar20);
      uVar22 = local_90[0];
    }
    if ((5 < (int)uVar22) && (local_88 != (undefined8 *)0x0)) {
      free(local_88);
    }
    if (local_f8 != (undefined8 *)0x0) {
      local_f0 = local_f8;
      free(local_f8);
    }
    piVar9 = local_110;
    if (local_110 != (int *)0x0) {
      if (local_108 != local_110) {
        do {
          piVar18 = local_108 + -8;
          if ((5 < *piVar18) && (*(void **)(local_108 + -6) != (void *)0x0)) {
            free(*(void **)(local_108 + -6));
          }
          local_108 = piVar18;
        } while (piVar9 != piVar18);
      }
      goto LAB_002aaac0;
    }
  }
  if (local_128 != (long *)0x0) {
    local_120 = local_128;
    free(local_128);
  }
  uVar7 = 0;
LAB_002aaadc:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}

