// rea decompile_all
// name: FUN_00387eac
// address: 0x387eac
// body: available
// range: 0x387eac-0x388433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x388430 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00387eac(undefined8 param_1,undefined8 param_2,int *param_3,undefined8 param_4,long param_5
                 ,long param_6,ulong param_7,long param_8)

{
  undefined8 *******pppppppuVar1;
  long lVar2;
  undefined8 *******pppppppuVar3;
  undefined8 *******pppppppuVar4;
  undefined8 *******pppppppuVar5;
  ulong uVar6;
  int *piVar7;
  ulong uVar8;
  undefined8 *******pppppppuVar9;
  ulong uVar10;
  undefined8 uVar11;
  uint uVar12;
  uint *puVar13;
  ulong uVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 uVar19;
  uint uVar20;
  ulong uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined8 ******ppppppuVar30;
  undefined1 auStack_1f0 [64];
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_188;
  long lStack_180;
  undefined1 auStack_170 [8];
  undefined8 local_168 [2];
  long local_158;
  uint local_150;
  undefined8 *******local_148 [3];
  uint local_130;
  undefined8 *******local_128 [3];
  uint local_110 [2];
  undefined8 *******local_108 [3];
  undefined8 local_f0;
  undefined8 *******local_e8;
  undefined1 *local_e0;
  undefined8 *puStack_d8;
  uint local_d0 [2];
  undefined8 *******local_c8 [2];
  undefined8 local_b8;
  long local_a8;
  undefined8 uStack_a0;
  long local_90;
  undefined8 uStack_88;
  undefined8 local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar15 = *param_3 - 1;
  if (uVar15 < 3) {
    uVar6 = -(ulong)(uVar15 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar15 << 3;
    uVar17 = *(undefined8 *)(&DAT_00146510 + uVar6);
    uVar16 = *(undefined8 *)(&DAT_00146528 + uVar6);
  }
  else {
    local_1b0 = 0x8000000000000000;
    uStack_1a8 = 0x7fffffffffffffff;
    uVar17 = local_1b0;
    uVar16 = uStack_1a8;
  }
  local_1b0 = uVar17;
  uStack_1a8 = uVar16;
  if ((param_7 & 1) == 0) {
    if (param_5 == 0) {
      uVar6 = 0;
      uVar19 = 0;
      local_110[0] = 0;
      if (param_6 != 0) goto LAB_00388050;
LAB_00387f8c:
      uVar14 = 0;
      uVar11 = 0;
      local_130 = 0;
      if (param_8 != 0) goto LAB_003880dc;
LAB_00387f9c:
      uVar21 = 0;
      local_188 = 0;
      local_150 = 0;
      if (5 < (int)uVar6) goto LAB_0038816c;
LAB_00387fb0:
      uVar15 = (uint)uVar6;
      if (0 < (int)uVar15) {
        pppppppuVar5 = local_108;
        goto joined_r0x00387fc8;
      }
      local_a8 = 1;
      if ((int)uVar14 < 6) goto LAB_00388250;
LAB_003881a8:
      uVar12 = (uint)uVar14;
      pppppppuVar5 = local_128[0];
joined_r0x00388268:
      if (uVar12 < 8) {
        uVar10 = 0;
        iVar22 = 1;
LAB_003882b4:
        lVar18 = uVar14 - uVar10;
        piVar7 = (int *)((long)pppppppuVar5 + uVar10 * 4);
        do {
          lVar18 = lVar18 + -1;
          iVar22 = *piVar7 * iVar22;
          piVar7 = piVar7 + 1;
        } while (lVar18 != 0);
      }
      else {
        uVar10 = uVar14 & 0xfffffff8;
        pppppppuVar9 = pppppppuVar5 + 2;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        uVar6 = uVar10;
        do {
          pppppppuVar1 = pppppppuVar9 + -2;
          pppppppuVar3 = pppppppuVar9 + -1;
          pppppppuVar4 = pppppppuVar9 + 1;
          ppppppuVar30 = *pppppppuVar9;
          uVar6 = uVar6 - 8;
          pppppppuVar9 = pppppppuVar9 + 4;
          iVar22 = (int)*pppppppuVar1 * iVar22;
          iVar23 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar23;
          iVar24 = (int)*pppppppuVar3 * iVar24;
          iVar25 = (int)((ulong)*pppppppuVar3 >> 0x20) * iVar25;
          iVar26 = (int)ppppppuVar30 * iVar26;
          iVar27 = (int)((ulong)ppppppuVar30 >> 0x20) * iVar27;
          iVar28 = (int)*pppppppuVar4 * iVar28;
          iVar29 = (int)((ulong)*pppppppuVar4 >> 0x20) * iVar29;
        } while (uVar6 != 0);
        iVar22 = iVar26 * iVar22 * iVar28 * iVar24 * iVar27 * iVar23 * iVar29 * iVar25;
        if (uVar10 != uVar14) goto LAB_003882b4;
      }
      local_90 = (long)iVar22;
      if ((int)uVar21 < 6) goto LAB_00388300;
LAB_003882d8:
      uVar20 = (uint)uVar21;
      pppppppuVar5 = local_148[0];
joined_r0x00388318:
      if (uVar20 < 8) {
        uVar14 = 0;
        iVar22 = 1;
LAB_00388364:
        lVar18 = uVar21 - uVar14;
        piVar7 = (int *)((long)pppppppuVar5 + uVar14 * 4);
        do {
          lVar18 = lVar18 + -1;
          iVar22 = *piVar7 * iVar22;
          piVar7 = piVar7 + 1;
        } while (lVar18 != 0);
      }
      else {
        uVar14 = uVar21 & 0xfffffff8;
        pppppppuVar9 = pppppppuVar5 + 2;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        uVar6 = uVar14;
        do {
          pppppppuVar1 = pppppppuVar9 + -2;
          pppppppuVar3 = pppppppuVar9 + -1;
          pppppppuVar4 = pppppppuVar9 + 1;
          ppppppuVar30 = *pppppppuVar9;
          uVar6 = uVar6 - 8;
          pppppppuVar9 = pppppppuVar9 + 4;
          iVar22 = (int)*pppppppuVar1 * iVar22;
          iVar23 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar23;
          iVar24 = (int)*pppppppuVar3 * iVar24;
          iVar25 = (int)((ulong)*pppppppuVar3 >> 0x20) * iVar25;
          iVar26 = (int)ppppppuVar30 * iVar26;
          iVar27 = (int)((ulong)ppppppuVar30 >> 0x20) * iVar27;
          iVar28 = (int)*pppppppuVar4 * iVar28;
          iVar29 = (int)((ulong)*pppppppuVar4 >> 0x20) * iVar29;
        } while (uVar6 != 0);
        iVar22 = iVar26 * iVar22 * iVar28 * iVar24 * iVar27 * iVar23 * iVar29 * iVar25;
        if (uVar14 != uVar21) goto LAB_00388364;
      }
      lStack_180 = (long)iVar22;
    }
    else {
      puVar13 = *(uint **)(param_5 + 0x10);
      local_110[0] = *puVar13;
      uVar6 = (ulong)local_110[0];
      lVar18 = (long)(int)local_110[0];
      if ((int)local_110[0] < 6) {
        pppppppuVar5 = local_108;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0(uVar6 << 2);
        local_108[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar13 + 1,lVar18 << 2);
      uVar19 = *(undefined8 *)(param_5 + 8);
      if (param_6 == 0) goto LAB_00387f8c;
LAB_00388050:
      puVar13 = *(uint **)(param_6 + 0x10);
      local_130 = *puVar13;
      uVar14 = (ulong)local_130;
      lVar18 = (long)(int)local_130;
      if ((int)local_130 < 6) {
        pppppppuVar5 = local_128;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0(uVar14 << 2);
        local_128[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar13 + 1,lVar18 << 2);
      uVar11 = *(undefined8 *)(param_6 + 8);
      if (param_8 == 0) goto LAB_00387f9c;
LAB_003880dc:
      puVar13 = *(uint **)(param_8 + 0x10);
      local_150 = *puVar13;
      uVar21 = (ulong)local_150;
      lVar18 = (long)(int)local_150;
      if ((int)local_150 < 6) {
        pppppppuVar5 = local_148;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0(uVar21 << 2);
        local_148[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar13 + 1,lVar18 << 2);
      local_188 = *(undefined8 *)(param_8 + 8);
      if ((int)uVar6 < 6) goto LAB_00387fb0;
LAB_0038816c:
      uVar15 = (uint)uVar6;
      pppppppuVar5 = local_108[0];
joined_r0x00387fc8:
      if (uVar15 < 8) {
        uVar8 = 0;
        iVar22 = 1;
LAB_00388184:
        lVar18 = uVar6 - uVar8;
        piVar7 = (int *)((long)pppppppuVar5 + uVar8 * 4);
        do {
          lVar18 = lVar18 + -1;
          iVar22 = *piVar7 * iVar22;
          piVar7 = piVar7 + 1;
        } while (lVar18 != 0);
      }
      else {
        uVar8 = uVar6 & 0xfffffff8;
        pppppppuVar9 = pppppppuVar5 + 2;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        uVar10 = uVar8;
        do {
          pppppppuVar1 = pppppppuVar9 + -2;
          pppppppuVar3 = pppppppuVar9 + -1;
          pppppppuVar4 = pppppppuVar9 + 1;
          ppppppuVar30 = *pppppppuVar9;
          uVar10 = uVar10 - 8;
          pppppppuVar9 = pppppppuVar9 + 4;
          iVar22 = (int)*pppppppuVar1 * iVar22;
          iVar23 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar23;
          iVar24 = (int)*pppppppuVar3 * iVar24;
          iVar25 = (int)((ulong)*pppppppuVar3 >> 0x20) * iVar25;
          iVar26 = (int)ppppppuVar30 * iVar26;
          iVar27 = (int)((ulong)ppppppuVar30 >> 0x20) * iVar27;
          iVar28 = (int)*pppppppuVar4 * iVar28;
          iVar29 = (int)((ulong)*pppppppuVar4 >> 0x20) * iVar29;
        } while (uVar10 != 0);
        iVar22 = iVar26 * iVar22 * iVar28 * iVar24 * iVar27 * iVar23 * iVar29 * iVar25;
        if (uVar8 != uVar6) goto LAB_00388184;
      }
      local_a8 = (long)iVar22;
      if (5 < (int)uVar14) goto LAB_003881a8;
LAB_00388250:
      uVar12 = (uint)uVar14;
      if (0 < (int)uVar12) {
        pppppppuVar5 = local_128;
        goto joined_r0x00388268;
      }
      local_90 = 1;
      if (5 < (int)uVar21) goto LAB_003882d8;
LAB_00388300:
      uVar20 = (uint)uVar21;
      if (0 < (int)uVar20) {
        pppppppuVar5 = local_148;
        goto joined_r0x00388318;
      }
      lStack_180 = 1;
    }
    local_f0 = local_168;
    local_e8 = (undefined8 *******)local_d0;
    local_e0 = auStack_170;
    puStack_d8 = &local_188;
    local_168[0] = local_188;
    local_158 = lStack_180;
    local_b8 = uVar19;
    uStack_a0 = uVar11;
    uStack_88 = uVar16;
    local_78 = uVar17;
    FUN_00385f74(&local_f0);
    if ((5 < (int)uVar20) && (local_148[0] != (undefined8 *******)0x0)) {
      free(local_148[0]);
    }
    pppppppuVar5 = local_108[0];
    if ((5 < (int)uVar12) && (local_128[0] != (undefined8 *******)0x0)) {
      free(local_128[0]);
      pppppppuVar5 = local_108[0];
    }
    goto joined_r0x00388234;
  }
  if (param_5 == 0) {
    local_d0[0] = 0;
    uVar17 = 0;
    uVar16 = 0;
    if (param_6 != 0) goto LAB_0038809c;
LAB_00388020:
    local_f0 = (undefined8 *)((ulong)local_f0._4_4_ << 0x20);
    if (param_8 != 0) goto LAB_00388128;
LAB_00388028:
    uVar16 = 0;
    local_110[0] = 0;
  }
  else {
    puVar13 = *(uint **)(param_5 + 0x10);
    uVar15 = *puVar13;
    local_d0[0] = uVar15;
    if ((int)uVar15 < 6) {
      pppppppuVar5 = local_c8;
    }
    else {
      pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
      local_c8[0] = pppppppuVar5;
    }
    memcpy(pppppppuVar5,puVar13 + 1,(long)(int)uVar15 << 2);
    uVar17 = *(undefined8 *)(param_5 + 8);
    uVar16 = uVar17;
    if (param_6 == 0) goto LAB_00388020;
LAB_0038809c:
    puVar13 = *(uint **)(param_6 + 0x10);
    uVar15 = *puVar13;
    local_f0 = (undefined8 *)CONCAT44(local_f0._4_4_,uVar15);
    if ((int)uVar15 < 6) {
      pppppppuVar5 = &local_e8;
    }
    else {
      pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
      local_e8 = pppppppuVar5;
    }
    memcpy(pppppppuVar5,puVar13 + 1,(long)(int)uVar15 << 2);
    param_6 = *(long *)(param_6 + 8);
    uVar17 = uVar16;
    if (param_8 == 0) goto LAB_00388028;
LAB_00388128:
    puVar13 = *(uint **)(param_8 + 0x10);
    uVar15 = *puVar13;
    local_110[0] = uVar15;
    if ((int)uVar15 < 6) {
      pppppppuVar5 = local_108;
    }
    else {
      pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
      local_108[0] = pppppppuVar5;
    }
    memcpy(pppppppuVar5,puVar13 + 1,(long)(int)uVar15 << 2);
    uVar16 = *(undefined8 *)(param_8 + 8);
  }
  FUN_003837ec(auStack_1f0,local_d0,uVar17,&local_f0,param_6,local_110,uVar16);
  if ((5 < (int)local_110[0]) && (local_108[0] != (undefined8 *******)0x0)) {
    free(local_108[0]);
  }
  pppppppuVar5 = local_c8[0];
  uVar15 = local_d0[0];
  if ((5 < (int)local_f0) && (local_e8 != (undefined8 *******)0x0)) {
    free(local_e8);
    pppppppuVar5 = local_c8[0];
    uVar15 = local_d0[0];
  }
joined_r0x00388234:
  if ((5 < (int)uVar15) && (pppppppuVar5 != (undefined8 *******)0x0)) {
    free(pppppppuVar5);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

