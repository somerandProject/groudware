// rea decompile_all
// name: FUN_002f0728
// address: 0x2f0728
// body: available
// range: 0x2f0728-0x2f0cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f0ce0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2f0cf0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2f0cf4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_002f0728(long param_1,undefined8 param_2,undefined8 param_3,long param_4,int *param_5,
                 int *param_6,int *param_7)

{
  undefined8 *******pppppppuVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 *******pppppppuVar6;
  undefined8 *******pppppppuVar7;
  undefined8 *******pppppppuVar8;
  undefined8 *******pppppppuVar9;
  undefined8 *******pppppppuVar10;
  ulong uVar11;
  int *piVar12;
  ulong uVar13;
  undefined8 *******pppppppuVar14;
  long lVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint *puVar19;
  ulong uVar20;
  ulong uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined8 ******ppppppuVar32;
  undefined1 auStack_130 [4];
  int local_12c;
  int local_128;
  int local_124;
  undefined8 local_120;
  undefined8 local_104;
  uint local_c8 [2];
  undefined8 *******local_c0 [3];
  uint local_a8 [2];
  undefined8 *******local_a0 [3];
  uint local_88 [2];
  undefined8 *******local_80 [3];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (((*param_5 != 3) || (*param_6 != 3)) || (*param_7 != 3)) {
    (**(code **)(param_1 + 0x28))
              (param_1,"Unsupported combination of input and output types in Div.");
    uVar17 = 1;
    if (*(long *)(lVar5 + 0x28) == local_68) {
      return;
    }
    goto LAB_002f0ce0;
  }
  local_104 = *(undefined8 *)(param_4 + 4);
  local_12c = -param_5[7];
  local_128 = -param_6[7];
  local_124 = param_7[7];
  local_120 = *(undefined8 *)(param_4 + 0xc);
  puVar19 = *(uint **)(param_5 + 4);
  uVar2 = *puVar19;
  local_88[0] = uVar2;
  if ((int)uVar2 < 6) {
    pppppppuVar10 = local_80;
  }
  else {
    pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
    local_80[0] = pppppppuVar10;
  }
  memcpy(pppppppuVar10,puVar19 + 1,(long)(int)uVar2 << 2);
  puVar19 = *(uint **)(param_6 + 4);
  uVar2 = *puVar19;
  local_a8[0] = uVar2;
  if ((int)uVar2 < 6) {
    pppppppuVar10 = local_a0;
  }
  else {
    pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
    local_a0[0] = pppppppuVar10;
  }
  memcpy(pppppppuVar10,puVar19 + 1,(long)(int)uVar2 << 2);
  uVar11 = FUN_00265f94(local_88,local_a8,auStack_130);
  if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 *******)0x0)) {
    free(local_a0[0]);
  }
  if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 *******)0x0)) {
    free(local_80[0]);
  }
  if ((uVar11 & 1) == 0) {
    puVar19 = *(uint **)(param_5 + 4);
    uVar2 = *puVar19;
    uVar11 = (ulong)uVar2;
    local_88[0] = uVar2;
    if ((int)uVar2 < 6) {
      pppppppuVar10 = local_80;
    }
    else {
      pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0(uVar11 << 2);
      local_80[0] = pppppppuVar10;
    }
    memcpy(pppppppuVar10,puVar19 + 1,(long)(int)uVar2 << 2);
    puVar19 = *(uint **)(param_6 + 4);
    uVar17 = *(undefined8 *)(param_5 + 2);
    uVar3 = *puVar19;
    uVar20 = (ulong)uVar3;
    local_a8[0] = uVar3;
    if ((int)uVar3 < 6) {
      pppppppuVar10 = local_a0;
    }
    else {
      pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0(uVar20 << 2);
      local_a0[0] = pppppppuVar10;
    }
    memcpy(pppppppuVar10,puVar19 + 1,(long)(int)uVar3 << 2);
    puVar19 = *(uint **)(param_7 + 4);
    uVar18 = *(undefined8 *)(param_6 + 2);
    uVar4 = *puVar19;
    uVar21 = (ulong)uVar4;
    local_c8[0] = uVar4;
    if ((int)uVar4 < 6) {
      pppppppuVar10 = local_c0;
    }
    else {
      pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0(uVar21 << 2);
      local_c0[0] = pppppppuVar10;
    }
    memcpy(pppppppuVar10,puVar19 + 1,(long)(int)uVar4 << 2);
    pppppppuVar10 = local_80[0];
    pppppppuVar8 = local_a0[0];
    pppppppuVar9 = local_c0[0];
    if ((int)uVar2 < 6) {
      if (0 < (int)uVar2) {
        pppppppuVar10 = local_80;
        goto joined_r0x002f0ac4;
      }
      iVar22 = 1;
      if ((int)uVar3 < 6) goto LAB_002f0b54;
joined_r0x002f0b38:
      if (uVar3 < 8) {
        uVar16 = 0;
        iVar23 = 1;
LAB_002f0bb4:
        lVar15 = uVar20 - uVar16;
        piVar12 = (int *)((long)pppppppuVar8 + uVar16 * 4);
        do {
          lVar15 = lVar15 + -1;
          iVar23 = *piVar12 * iVar23;
          piVar12 = piVar12 + 1;
        } while (lVar15 != 0);
      }
      else {
        uVar16 = uVar20 & 0xfffffff8;
        pppppppuVar10 = pppppppuVar8 + 2;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        uVar11 = uVar16;
        do {
          pppppppuVar14 = pppppppuVar10 + -2;
          pppppppuVar1 = pppppppuVar10 + -1;
          pppppppuVar6 = pppppppuVar10 + 1;
          ppppppuVar32 = *pppppppuVar10;
          uVar11 = uVar11 - 8;
          pppppppuVar10 = pppppppuVar10 + 4;
          iVar23 = (int)*pppppppuVar14 * iVar23;
          iVar24 = (int)((ulong)*pppppppuVar14 >> 0x20) * iVar24;
          iVar25 = (int)*pppppppuVar1 * iVar25;
          iVar26 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar26;
          iVar27 = (int)ppppppuVar32 * iVar27;
          iVar28 = (int)((ulong)ppppppuVar32 >> 0x20) * iVar28;
          iVar29 = (int)*pppppppuVar6 * iVar29;
          iVar30 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar30;
        } while (uVar11 != 0);
        iVar23 = iVar27 * iVar23 * iVar29 * iVar25 * iVar28 * iVar24 * iVar30 * iVar26;
        if (uVar16 != uVar20) goto LAB_002f0bb4;
      }
      if (5 < (int)uVar4) goto joined_r0x002f0c0c;
LAB_002f0bf8:
      if (0 < (int)uVar4) {
        pppppppuVar9 = local_c0;
        goto joined_r0x002f0c0c;
      }
      iVar24 = 1;
      if (iVar22 != iVar23) goto LAB_002f0cf0;
    }
    else {
joined_r0x002f0ac4:
      if (uVar2 < 8) {
        uVar13 = 0;
        iVar22 = 1;
LAB_002f0b10:
        lVar15 = uVar11 - uVar13;
        piVar12 = (int *)((long)pppppppuVar10 + uVar13 * 4);
        do {
          lVar15 = lVar15 + -1;
          iVar22 = *piVar12 * iVar22;
          piVar12 = piVar12 + 1;
        } while (lVar15 != 0);
      }
      else {
        uVar13 = uVar11 & 0xfffffff8;
        pppppppuVar14 = pppppppuVar10 + 2;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        uVar16 = uVar13;
        do {
          pppppppuVar1 = pppppppuVar14 + -2;
          pppppppuVar6 = pppppppuVar14 + -1;
          pppppppuVar7 = pppppppuVar14 + 1;
          ppppppuVar32 = *pppppppuVar14;
          uVar16 = uVar16 - 8;
          pppppppuVar14 = pppppppuVar14 + 4;
          iVar22 = (int)*pppppppuVar1 * iVar22;
          iVar23 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar23;
          iVar24 = (int)*pppppppuVar6 * iVar24;
          iVar25 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar25;
          iVar26 = (int)ppppppuVar32 * iVar26;
          iVar27 = (int)((ulong)ppppppuVar32 >> 0x20) * iVar27;
          iVar28 = (int)*pppppppuVar7 * iVar28;
          iVar29 = (int)((ulong)*pppppppuVar7 >> 0x20) * iVar29;
        } while (uVar16 != 0);
        iVar22 = iVar26 * iVar22 * iVar28 * iVar24 * iVar27 * iVar23 * iVar29 * iVar25;
        if (uVar13 != uVar11) goto LAB_002f0b10;
      }
      if (5 < (int)uVar3) goto joined_r0x002f0b38;
LAB_002f0b54:
      if (0 < (int)uVar3) {
        pppppppuVar8 = local_a0;
        goto joined_r0x002f0b38;
      }
      iVar23 = 1;
      if ((int)uVar4 < 6) goto LAB_002f0bf8;
joined_r0x002f0c0c:
      if (uVar4 < 8) {
        uVar20 = 0;
        iVar24 = 1;
LAB_002f0c58:
        lVar15 = uVar21 - uVar20;
        piVar12 = (int *)((long)pppppppuVar9 + uVar20 * 4);
        do {
          lVar15 = lVar15 + -1;
          iVar24 = *piVar12 * iVar24;
          piVar12 = piVar12 + 1;
        } while (lVar15 != 0);
      }
      else {
        uVar20 = uVar21 & 0xfffffff8;
        pppppppuVar10 = pppppppuVar9 + 2;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        uVar11 = uVar20;
        do {
          pppppppuVar8 = pppppppuVar10 + -2;
          pppppppuVar14 = pppppppuVar10 + -1;
          pppppppuVar1 = pppppppuVar10 + 1;
          ppppppuVar32 = *pppppppuVar10;
          uVar11 = uVar11 - 8;
          pppppppuVar10 = pppppppuVar10 + 4;
          iVar24 = (int)*pppppppuVar8 * iVar24;
          iVar25 = (int)((ulong)*pppppppuVar8 >> 0x20) * iVar25;
          iVar26 = (int)*pppppppuVar14 * iVar26;
          iVar27 = (int)((ulong)*pppppppuVar14 >> 0x20) * iVar27;
          iVar28 = (int)ppppppuVar32 * iVar28;
          iVar29 = (int)((ulong)ppppppuVar32 >> 0x20) * iVar29;
          iVar30 = (int)*pppppppuVar1 * iVar30;
          iVar31 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar31;
        } while (uVar11 != 0);
        iVar24 = iVar28 * iVar24 * iVar30 * iVar26 * iVar29 * iVar25 * iVar31 * iVar27;
        if (uVar20 != uVar21) goto LAB_002f0c58;
      }
      if (iVar22 != iVar23) {
LAB_002f0cf0:
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    if (iVar22 != iVar24) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_002eebe4(iVar22,auStack_130,uVar17,uVar18,*(undefined8 *)(param_7 + 2));
    if ((5 < (int)uVar4) && (local_c0[0] != (undefined8 *******)0x0)) {
      free(local_c0[0]);
    }
    if ((5 < (int)uVar3) && (local_a0[0] != (undefined8 *******)0x0)) {
      free(local_a0[0]);
    }
  }
  else {
    puVar19 = *(uint **)(param_5 + 4);
    uVar2 = *puVar19;
    local_88[0] = uVar2;
    if ((int)uVar2 < 6) {
      pppppppuVar10 = local_80;
    }
    else {
      pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
      local_80[0] = pppppppuVar10;
    }
    memcpy(pppppppuVar10,puVar19 + 1,(long)(int)uVar2 << 2);
    puVar19 = *(uint **)(param_6 + 4);
    uVar17 = *(undefined8 *)(param_5 + 2);
    uVar2 = *puVar19;
    local_a8[0] = uVar2;
    if ((int)uVar2 < 6) {
      pppppppuVar10 = local_a0;
    }
    else {
      pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
      local_a0[0] = pppppppuVar10;
    }
    memcpy(pppppppuVar10,puVar19 + 1,(long)(int)uVar2 << 2);
    puVar19 = *(uint **)(param_7 + 4);
    uVar18 = *(undefined8 *)(param_6 + 2);
    uVar2 = *puVar19;
    local_c8[0] = uVar2;
    if ((int)uVar2 < 6) {
      pppppppuVar10 = local_c0;
    }
    else {
      pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
      local_c0[0] = pppppppuVar10;
    }
    memcpy(pppppppuVar10,puVar19 + 1,(long)(int)uVar2 << 2);
    FUN_002ef6dc(auStack_130,local_88,uVar17,local_a8,uVar18,local_c8,*(undefined8 *)(param_7 + 2));
    if ((5 < (int)local_c8[0]) && (local_c0[0] != (undefined8 *******)0x0)) {
      free(local_c0[0]);
    }
    uVar2 = local_88[0];
    if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 *******)0x0)) {
      free(local_a0[0]);
      uVar2 = local_88[0];
    }
  }
  if ((5 < (int)uVar2) && (local_80[0] != (undefined8 *******)0x0)) {
    free(local_80[0]);
  }
  uVar17 = 0;
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
LAB_002f0ce0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar17);
}

