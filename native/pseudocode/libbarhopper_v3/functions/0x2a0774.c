// rea decompile_all
// name: FUN_002a0774
// address: 0x2a0774
// body: available
// range: 0x2a0774-0x2a0b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a0b50 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_002a0774(code *param_1,long param_2,long param_3,long param_4,ulong param_5)

{
  undefined8 *******pppppppuVar1;
  long lVar2;
  undefined8 *******pppppppuVar3;
  undefined8 *******pppppppuVar4;
  byte bVar5;
  undefined8 *******pppppppuVar6;
  int *piVar7;
  ulong uVar8;
  undefined8 *******pppppppuVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined8 ******ppppppuVar26;
  undefined1 auVar27 [16];
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  uint local_c8 [2];
  undefined8 *******local_c0 [3];
  uint local_a8 [2];
  undefined8 *******local_a0 [3];
  uint local_88 [2];
  undefined8 *******local_80 [3];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_4 == 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = *(long *)(param_4 + 8);
  }
  if ((param_5 & 1) != 0) {
    if (param_2 == 0) {
      local_88[0] = 0;
      if (param_3 != 0) goto LAB_002a08dc;
LAB_002a0820:
      local_a8[0] = 0;
      if (param_4 != 0) goto LAB_002a0960;
LAB_002a0828:
      local_c8[0] = 0;
    }
    else {
      puVar13 = *(uint **)(param_2 + 0x10);
      uVar14 = *puVar13;
      local_88[0] = uVar14;
      if ((int)uVar14 < 6) {
        pppppppuVar6 = local_80;
      }
      else {
        pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar14 << 2);
        local_80[0] = pppppppuVar6;
      }
      memcpy(pppppppuVar6,puVar13 + 1,(long)(int)uVar14 << 2);
      if (param_3 == 0) goto LAB_002a0820;
LAB_002a08dc:
      puVar13 = *(uint **)(param_3 + 0x10);
      uVar14 = *puVar13;
      local_a8[0] = uVar14;
      if ((int)uVar14 < 6) {
        pppppppuVar6 = local_a0;
      }
      else {
        pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar14 << 2);
        local_a0[0] = pppppppuVar6;
      }
      memcpy(pppppppuVar6,puVar13 + 1,(long)(int)uVar14 << 2);
      if (param_4 == 0) goto LAB_002a0828;
LAB_002a0960:
      puVar13 = *(uint **)(param_4 + 0x10);
      uVar14 = *puVar13;
      local_c8[0] = uVar14;
      if ((int)uVar14 < 6) {
        pppppppuVar6 = local_c0;
      }
      else {
        pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar14 << 2);
        local_c0[0] = pppppppuVar6;
      }
      memcpy(pppppppuVar6,puVar13 + 1,(long)(int)uVar14 << 2);
    }
    FUN_002a20d8(param_1,local_88,param_2,local_a8,param_3,local_c8,lVar10);
    if ((5 < (int)local_c8[0]) && (local_c0[0] != (undefined8 *******)0x0)) {
      free(local_c0[0]);
    }
    if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 *******)0x0)) {
      free(local_a0[0]);
    }
    uVar14 = local_88[0];
    goto joined_r0x002a0b10;
  }
  if (param_2 == 0) {
    uVar15 = 0;
    local_88[0] = 0;
    if (param_3 != 0) goto LAB_002a0918;
LAB_002a083c:
    uVar16 = 0;
    local_a8[0] = 0;
    if (param_4 != 0) goto LAB_002a099c;
LAB_002a0848:
    uVar12 = 0;
    local_c8[0] = 0;
    if (5 < (int)uVar15) goto LAB_002a0a5c;
LAB_002a0858:
    uVar14 = (uint)uVar15;
    if (0 < (int)uVar14) {
      pppppppuVar6 = local_80;
      goto joined_r0x002a0870;
    }
    uVar15 = 1;
LAB_002a0aa0:
    uVar11 = 0;
    do {
      auVar27 = FUN_004431a8(param_2,uVar11 & 0xffffffff);
      local_d8 = auVar27;
      auVar27 = FUN_004431a8(param_3,uVar11 & 0xffffffff);
      local_e8 = auVar27;
      bVar5 = (*param_1)(local_d8,local_e8);
      *(byte *)(lVar10 + uVar11) = bVar5 & 1;
      uVar11 = uVar11 + 1;
    } while (uVar15 != uVar11);
  }
  else {
    puVar13 = *(uint **)(param_2 + 0x10);
    local_88[0] = *puVar13;
    uVar15 = (ulong)local_88[0];
    lVar17 = (long)(int)local_88[0];
    if ((int)local_88[0] < 6) {
      pppppppuVar6 = local_80;
    }
    else {
      pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0(uVar15 << 2);
      local_80[0] = pppppppuVar6;
    }
    memcpy(pppppppuVar6,puVar13 + 1,lVar17 << 2);
    if (param_3 == 0) goto LAB_002a083c;
LAB_002a0918:
    puVar13 = *(uint **)(param_3 + 0x10);
    uVar16 = *puVar13;
    local_a8[0] = uVar16;
    if ((int)uVar16 < 6) {
      pppppppuVar6 = local_a0;
    }
    else {
      pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar16 << 2);
      local_a0[0] = pppppppuVar6;
    }
    memcpy(pppppppuVar6,puVar13 + 1,(long)(int)uVar16 << 2);
    if (param_4 == 0) goto LAB_002a0848;
LAB_002a099c:
    puVar13 = *(uint **)(param_4 + 0x10);
    uVar12 = *puVar13;
    local_c8[0] = uVar12;
    if ((int)uVar12 < 6) {
      pppppppuVar6 = local_c0;
    }
    else {
      pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar12 << 2);
      local_c0[0] = pppppppuVar6;
    }
    memcpy(pppppppuVar6,puVar13 + 1,(long)(int)uVar12 << 2);
    if ((int)uVar15 < 6) goto LAB_002a0858;
LAB_002a0a5c:
    uVar14 = (uint)uVar15;
    pppppppuVar6 = local_80[0];
joined_r0x002a0870:
    if (uVar14 < 8) {
      uVar8 = 0;
      iVar18 = 1;
LAB_002a0a74:
      lVar17 = uVar15 - uVar8;
      piVar7 = (int *)((long)pppppppuVar6 + uVar8 * 4);
      do {
        lVar17 = lVar17 + -1;
        iVar18 = *piVar7 * iVar18;
        piVar7 = piVar7 + 1;
      } while (lVar17 != 0);
    }
    else {
      uVar8 = uVar15 & 0xfffffff8;
      pppppppuVar9 = pppppppuVar6 + 2;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      uVar11 = uVar8;
      do {
        pppppppuVar1 = pppppppuVar9 + -2;
        pppppppuVar3 = pppppppuVar9 + -1;
        pppppppuVar4 = pppppppuVar9 + 1;
        ppppppuVar26 = *pppppppuVar9;
        uVar11 = uVar11 - 8;
        pppppppuVar9 = pppppppuVar9 + 4;
        iVar18 = (int)*pppppppuVar1 * iVar18;
        iVar19 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar19;
        iVar20 = (int)*pppppppuVar3 * iVar20;
        iVar21 = (int)((ulong)*pppppppuVar3 >> 0x20) * iVar21;
        iVar22 = (int)ppppppuVar26 * iVar22;
        iVar23 = (int)((ulong)ppppppuVar26 >> 0x20) * iVar23;
        iVar24 = (int)*pppppppuVar4 * iVar24;
        iVar25 = (int)((ulong)*pppppppuVar4 >> 0x20) * iVar25;
      } while (uVar11 != 0);
      iVar18 = iVar22 * iVar18 * iVar24 * iVar20 * iVar23 * iVar19 * iVar25 * iVar21;
      if (uVar8 != uVar15) goto LAB_002a0a74;
    }
    if (0 < iVar18) {
      uVar15 = (ulong)iVar18;
      goto LAB_002a0aa0;
    }
  }
  if ((5 < (int)uVar12) && (local_c0[0] != (undefined8 *******)0x0)) {
    free(local_c0[0]);
  }
  if ((5 < (int)uVar16) && (local_a0[0] != (undefined8 *******)0x0)) {
    free(local_a0[0]);
  }
joined_r0x002a0b10:
  if ((5 < (int)uVar14) && (local_80[0] != (undefined8 *******)0x0)) {
    free(local_80[0]);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

