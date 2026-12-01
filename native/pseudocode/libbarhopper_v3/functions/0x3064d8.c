// rea decompile_all
// name: FUN_003064d8
// address: 0x3064d8
// body: available
// range: 0x3064d8-0x3067e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3067e4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_003064d8(long param_1,long param_2,void *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *******pppppppuVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  int *piVar13;
  int *piVar14;
  ulong uVar15;
  uint *puVar16;
  size_t __n;
  uint uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  void *__src;
  long lVar20;
  ulong uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  long local_f8;
  uint local_f0;
  int local_ec;
  uint uStack_e8;
  void *local_e0;
  uint local_c8;
  undefined8 *******local_c0 [3];
  uint local_a8 [2];
  undefined8 *******local_a0 [3];
  uint local_88 [2];
  undefined8 *******local_80 [3];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (param_1 == 0) {
    __src = (void *)0x0;
    local_88[0] = 0;
    if (param_2 != 0) goto LAB_00306574;
LAB_00306540:
    local_f8 = 0;
    local_a8[0] = 0;
    if (param_3 != (void *)0x0) goto LAB_003065bc;
LAB_0030654c:
    uVar17 = 0;
  }
  else {
    puVar16 = *(uint **)(param_1 + 0x10);
    uVar17 = *puVar16;
    local_88[0] = uVar17;
    if ((int)uVar17 < 6) {
      pppppppuVar8 = local_80;
    }
    else {
      pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar17 << 2);
      local_80[0] = pppppppuVar8;
    }
    memcpy(pppppppuVar8,puVar16 + 1,(long)(int)uVar17 << 2);
    __src = *(void **)(param_1 + 8);
    if (param_2 == 0) goto LAB_00306540;
LAB_00306574:
    puVar16 = *(uint **)(param_2 + 0x10);
    uVar17 = *puVar16;
    local_a8[0] = uVar17;
    if ((int)uVar17 < 6) {
      pppppppuVar8 = local_a0;
    }
    else {
      pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar17 << 2);
      local_a0[0] = pppppppuVar8;
    }
    memcpy(pppppppuVar8,puVar16 + 1,(long)(int)uVar17 << 2);
    local_f8 = *(long *)(param_2 + 8);
    if (param_3 == (void *)0x0) goto LAB_0030654c;
LAB_003065bc:
    puVar16 = *(uint **)((long)param_3 + 0x10);
    uVar17 = *puVar16;
    local_c8 = uVar17;
    if ((int)uVar17 < 6) {
      pppppppuVar8 = local_c0;
    }
    else {
      pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar17 << 2);
      local_c0[0] = pppppppuVar8;
    }
    memcpy(pppppppuVar8,puVar16 + 1,(long)(int)uVar17 << 2);
    param_3 = *(void **)((long)param_3 + 8);
  }
  FUN_00307298(&local_f0,local_88,local_a8);
  if ((int)local_f0 < 1) {
joined_r0x0030672c:
    if (local_e0 == (void *)0x0) goto LAB_00306738;
  }
  else {
    uVar15 = (ulong)uStack_e8;
    __n = (long)local_ec * 4;
    if ((int)uStack_e8 < 1) {
      if ((int)local_f0 < 2) {
        local_f0 = 1;
      }
      uVar15 = (ulong)local_f0;
      do {
        memcpy(param_3,__src,__n);
        uVar15 = uVar15 - 1;
        param_3 = (void *)((long)param_3 + __n);
      } while (uVar15 != 0);
      goto joined_r0x0030672c;
    }
    lVar20 = 0;
    uVar21 = 0;
    uVar18 = uVar15 & 0xfffffff8;
    puVar19 = (undefined8 *)(local_f8 + 0x10);
    if ((int)local_f0 < 2) {
      local_f0 = 1;
    }
    do {
      if (uStack_e8 < 8) {
        iVar22 = 0;
        uVar9 = 0;
LAB_003066f0:
        lVar11 = uVar15 - uVar9;
        piVar13 = (int *)((long)local_e0 + uVar9 * 4);
        piVar14 = (int *)(local_f8 + (uVar9 + lVar20) * 4);
        do {
          lVar11 = lVar11 + -1;
          iVar22 = iVar22 + *piVar13 * *piVar14;
          piVar13 = piVar13 + 1;
          piVar14 = piVar14 + 1;
        } while (lVar11 != 0);
      }
      else {
        iVar22 = 0;
        iVar23 = 0;
        iVar24 = 0;
        iVar25 = 0;
        iVar26 = 0;
        iVar27 = 0;
        iVar28 = 0;
        iVar29 = 0;
        uVar9 = uVar18;
        puVar10 = (undefined8 *)((long)local_e0 + 0x10);
        puVar12 = puVar19;
        do {
          puVar1 = puVar12 + -2;
          puVar4 = puVar12 + -1;
          puVar5 = puVar12 + 1;
          uVar30 = *puVar12;
          puVar2 = puVar10 + -2;
          puVar6 = puVar10 + -1;
          puVar7 = puVar10 + 1;
          uVar31 = *puVar10;
          puVar12 = puVar12 + 4;
          uVar9 = uVar9 - 8;
          puVar10 = puVar10 + 4;
          iVar22 = iVar22 + (int)*puVar2 * (int)*puVar1;
          iVar23 = iVar23 + (int)((ulong)*puVar2 >> 0x20) * (int)((ulong)*puVar1 >> 0x20);
          iVar24 = iVar24 + (int)*puVar6 * (int)*puVar4;
          iVar25 = iVar25 + (int)((ulong)*puVar6 >> 0x20) * (int)((ulong)*puVar4 >> 0x20);
          iVar26 = iVar26 + (int)uVar31 * (int)uVar30;
          iVar27 = iVar27 + (int)((ulong)uVar31 >> 0x20) * (int)((ulong)uVar30 >> 0x20);
          iVar28 = iVar28 + (int)*puVar7 * (int)*puVar5;
          iVar29 = iVar29 + (int)((ulong)*puVar7 >> 0x20) * (int)((ulong)*puVar5 >> 0x20);
        } while (uVar9 != 0);
        iVar22 = iVar26 + iVar22 + iVar27 + iVar23 + iVar28 + iVar24 + iVar29 + iVar25;
        uVar9 = uVar18;
        if (uVar18 != uVar15) goto LAB_003066f0;
      }
      memcpy((void *)((long)param_3 + uVar21 * (long)local_ec * 4),
             (void *)((long)__src + (long)iVar22 * 4),__n);
      uVar21 = uVar21 + 1;
      puVar19 = (undefined8 *)((long)puVar19 + uVar15 * 4);
      lVar20 = lVar20 + uVar15;
    } while (uVar21 != local_f0);
  }
  free(local_e0);
LAB_00306738:
  if ((5 < (int)uVar17) && (local_c0[0] != (undefined8 *******)0x0)) {
    free(local_c0[0]);
  }
  if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 *******)0x0)) {
    free(local_a0[0]);
  }
  if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 *******)0x0)) {
    free(local_80[0]);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

