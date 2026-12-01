// rea decompile_all
// name: FUN_00386168
// address: 0x386168
// body: available
// range: 0x386168-0x3871cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3867f4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x386ff4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3871bc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3871c0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3871c4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3871c8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3871cc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00386168(void)

{
  undefined8 *******pppppppuVar1;
  uint uVar2;
  long lVar3;
  undefined8 *******pppppppuVar4;
  undefined8 *******pppppppuVar5;
  undefined8 *******pppppppuVar6;
  undefined8 *******pppppppuVar7;
  undefined8 *******pppppppuVar8;
  ulong uVar9;
  long in_x3;
  long in_x4;
  long in_x5;
  int *in_x6;
  int *piVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *******pppppppuVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  long lVar19;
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
  undefined8 local_12c;
  undefined4 local_124;
  undefined8 local_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined4 local_100;
  uint local_c8 [2];
  undefined8 *******local_c0 [3];
  uint local_a8 [2];
  undefined8 *******local_a0 [3];
  uint local_88 [2];
  undefined8 *******local_80 [3];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_118 = *(undefined4 *)(in_x3 + 0x24);
  uStack_114 = *(undefined4 *)(in_x3 + 0x14);
  local_12c = *(undefined8 *)(in_x3 + 0x28);
  local_110 = *(undefined4 *)(in_x3 + 4);
  uStack_10c = *(undefined4 *)(in_x3 + 0x18);
  local_124 = *(undefined4 *)(in_x3 + 0x30);
  local_120 = *(undefined8 *)(in_x3 + 0x1c);
  local_108 = *(undefined8 *)(in_x3 + 8);
  local_100 = *(undefined4 *)(in_x3 + 0x10);
  if (in_x4 == 0) {
    local_88[0] = 0;
    if (in_x5 != 0) goto LAB_00386234;
LAB_00386210:
    local_a8[0] = 0;
  }
  else {
    puVar17 = *(uint **)(in_x4 + 0x10);
    uVar2 = *puVar17;
    local_88[0] = uVar2;
    if ((int)uVar2 < 6) {
      pppppppuVar8 = local_80;
    }
    else {
      pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
      local_80[0] = pppppppuVar8;
    }
    memcpy(pppppppuVar8,puVar17 + 1,(long)(int)uVar2 << 2);
    if (in_x5 == 0) goto LAB_00386210;
LAB_00386234:
    puVar17 = *(uint **)(in_x5 + 0x10);
    uVar2 = *puVar17;
    local_a8[0] = uVar2;
    if ((int)uVar2 < 6) {
      pppppppuVar8 = local_a0;
    }
    else {
      pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
      local_a0[0] = pppppppuVar8;
    }
    memcpy(pppppppuVar8,puVar17 + 1,(long)(int)uVar2 << 2);
  }
  uVar9 = FUN_00265f94(local_88,local_a8,auStack_130);
  if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 *******)0x0)) {
    free(local_a0[0]);
  }
  if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 *******)0x0)) {
    free(local_80[0]);
  }
  if (*in_x6 == 9) {
    if ((uVar9 & 1) != 0) {
      if (in_x4 == 0) {
        local_88[0] = 0;
        uVar14 = 0;
        uVar15 = 0;
        if (in_x5 != 0) goto LAB_00386428;
LAB_003863b8:
        local_a8[0] = 0;
      }
      else {
        puVar17 = *(uint **)(in_x4 + 0x10);
        uVar2 = *puVar17;
        local_88[0] = uVar2;
        if ((int)uVar2 < 6) {
          pppppppuVar8 = local_80;
        }
        else {
          pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
          local_80[0] = pppppppuVar8;
        }
        memcpy(pppppppuVar8,puVar17 + 1,(long)(int)uVar2 << 2);
        uVar14 = *(undefined8 *)(in_x4 + 8);
        uVar15 = uVar14;
        if (in_x5 == 0) goto LAB_003863b8;
LAB_00386428:
        puVar17 = *(uint **)(in_x5 + 0x10);
        uVar2 = *puVar17;
        local_a8[0] = uVar2;
        if ((int)uVar2 < 6) {
          pppppppuVar8 = local_a0;
        }
        else {
          pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
          local_a0[0] = pppppppuVar8;
        }
        memcpy(pppppppuVar8,puVar17 + 1,(long)(int)uVar2 << 2);
        in_x5 = *(long *)(in_x5 + 8);
        uVar14 = uVar15;
      }
      puVar17 = *(uint **)(in_x6 + 4);
      uVar2 = *puVar17;
      local_c8[0] = uVar2;
      if ((int)uVar2 < 6) {
        pppppppuVar8 = local_c0;
      }
      else {
        pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_c0[0] = pppppppuVar8;
      }
      memcpy(pppppppuVar8,puVar17 + 1,(long)(int)uVar2 << 2);
      FUN_00383e0c(auStack_130,local_88,uVar14,local_a8,in_x5,local_c8,*(undefined8 *)(in_x6 + 2));
joined_r0x00386974:
      if ((5 < (int)local_c8[0]) && (local_c0[0] != (undefined8 *******)0x0)) {
        free(local_c0[0]);
      }
      uVar16 = local_88[0];
      if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 *******)0x0)) {
        free(local_a0[0]);
        uVar16 = local_88[0];
      }
      goto joined_r0x00386e88;
    }
    if (in_x4 == 0) {
      uVar9 = 0;
      local_88[0] = 0;
      uVar14 = 0;
      uVar15 = 0;
      if (in_x5 != 0) goto LAB_00386498;
LAB_003863cc:
      uVar20 = 0;
      local_a8[0] = 0;
    }
    else {
      puVar17 = *(uint **)(in_x4 + 0x10);
      local_88[0] = *puVar17;
      uVar9 = (ulong)local_88[0];
      lVar19 = (long)(int)local_88[0];
      if ((int)local_88[0] < 6) {
        pppppppuVar8 = local_80;
      }
      else {
        pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0(uVar9 << 2);
        local_80[0] = pppppppuVar8;
      }
      memcpy(pppppppuVar8,puVar17 + 1,lVar19 << 2);
      uVar14 = *(undefined8 *)(in_x4 + 8);
      uVar15 = uVar14;
      if (in_x5 == 0) goto LAB_003863cc;
LAB_00386498:
      puVar17 = *(uint **)(in_x5 + 0x10);
      local_a8[0] = *puVar17;
      uVar20 = (ulong)local_a8[0];
      lVar19 = (long)(int)local_a8[0];
      if ((int)local_a8[0] < 6) {
        pppppppuVar8 = local_a0;
      }
      else {
        pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0(uVar20 << 2);
        local_a0[0] = pppppppuVar8;
      }
      memcpy(pppppppuVar8,puVar17 + 1,lVar19 << 2);
      in_x5 = *(long *)(in_x5 + 8);
      uVar14 = uVar15;
    }
    uVar16 = (uint)uVar9;
    uVar18 = (uint)uVar20;
    puVar17 = *(uint **)(in_x6 + 4);
    uVar2 = *puVar17;
    uVar21 = (ulong)uVar2;
    local_c8[0] = uVar2;
    if ((int)uVar2 < 6) {
      pppppppuVar8 = local_c0;
    }
    else {
      pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0(uVar21 << 2);
      local_c0[0] = pppppppuVar8;
    }
    memcpy(pppppppuVar8,puVar17 + 1,(long)(int)uVar2 << 2);
    pppppppuVar8 = local_80[0];
    pppppppuVar6 = local_a0[0];
    pppppppuVar7 = local_c0[0];
    if ((int)uVar16 < 6) {
      if (0 < (int)uVar16) {
        pppppppuVar8 = local_80;
        goto joined_r0x00386608;
      }
      iVar22 = 1;
      if ((int)uVar18 < 6) goto LAB_0038669c;
joined_r0x00386680:
      if (uVar18 < 8) {
        uVar12 = 0;
        iVar23 = 1;
LAB_00386700:
        lVar19 = uVar20 - uVar12;
        piVar10 = (int *)((long)pppppppuVar6 + uVar12 * 4);
        do {
          lVar19 = lVar19 + -1;
          iVar23 = *piVar10 * iVar23;
          piVar10 = piVar10 + 1;
        } while (lVar19 != 0);
      }
      else {
        uVar12 = uVar20 & 0xfffffff8;
        pppppppuVar8 = pppppppuVar6 + 2;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        uVar9 = uVar12;
        do {
          pppppppuVar13 = pppppppuVar8 + -2;
          pppppppuVar1 = pppppppuVar8 + -1;
          pppppppuVar4 = pppppppuVar8 + 1;
          ppppppuVar32 = *pppppppuVar8;
          uVar9 = uVar9 - 8;
          pppppppuVar8 = pppppppuVar8 + 4;
          iVar23 = (int)*pppppppuVar13 * iVar23;
          iVar24 = (int)((ulong)*pppppppuVar13 >> 0x20) * iVar24;
          iVar25 = (int)*pppppppuVar1 * iVar25;
          iVar26 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar26;
          iVar27 = (int)ppppppuVar32 * iVar27;
          iVar28 = (int)((ulong)ppppppuVar32 >> 0x20) * iVar28;
          iVar29 = (int)*pppppppuVar4 * iVar29;
          iVar30 = (int)((ulong)*pppppppuVar4 >> 0x20) * iVar30;
        } while (uVar9 != 0);
        iVar23 = iVar27 * iVar23 * iVar29 * iVar25 * iVar28 * iVar24 * iVar30 * iVar26;
        if (uVar12 != uVar20) goto LAB_00386700;
      }
      if (5 < (int)uVar2) goto joined_r0x00386758;
LAB_00386744:
      if (0 < (int)uVar2) {
        pppppppuVar7 = local_c0;
        goto joined_r0x00386758;
      }
      iVar24 = 1;
      if (iVar22 != iVar23) goto LAB_003867f4;
    }
    else {
joined_r0x00386608:
      if (uVar16 < 8) {
        uVar11 = 0;
        iVar22 = 1;
LAB_00386654:
        lVar19 = uVar9 - uVar11;
        piVar10 = (int *)((long)pppppppuVar8 + uVar11 * 4);
        do {
          lVar19 = lVar19 + -1;
          iVar22 = *piVar10 * iVar22;
          piVar10 = piVar10 + 1;
        } while (lVar19 != 0);
      }
      else {
        uVar11 = uVar9 & 0xfffffff8;
        pppppppuVar13 = pppppppuVar8 + 2;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        uVar12 = uVar11;
        do {
          pppppppuVar1 = pppppppuVar13 + -2;
          pppppppuVar4 = pppppppuVar13 + -1;
          pppppppuVar5 = pppppppuVar13 + 1;
          ppppppuVar32 = *pppppppuVar13;
          uVar12 = uVar12 - 8;
          pppppppuVar13 = pppppppuVar13 + 4;
          iVar22 = (int)*pppppppuVar1 * iVar22;
          iVar23 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar23;
          iVar24 = (int)*pppppppuVar4 * iVar24;
          iVar25 = (int)((ulong)*pppppppuVar4 >> 0x20) * iVar25;
          iVar26 = (int)ppppppuVar32 * iVar26;
          iVar27 = (int)((ulong)ppppppuVar32 >> 0x20) * iVar27;
          iVar28 = (int)*pppppppuVar5 * iVar28;
          iVar29 = (int)((ulong)*pppppppuVar5 >> 0x20) * iVar29;
        } while (uVar12 != 0);
        iVar22 = iVar26 * iVar22 * iVar28 * iVar24 * iVar27 * iVar23 * iVar29 * iVar25;
        if (uVar11 != uVar9) goto LAB_00386654;
      }
      if (5 < (int)uVar18) goto joined_r0x00386680;
LAB_0038669c:
      if (0 < (int)uVar18) {
        pppppppuVar6 = local_a0;
        goto joined_r0x00386680;
      }
      iVar23 = 1;
      if ((int)uVar2 < 6) goto LAB_00386744;
joined_r0x00386758:
      if (uVar2 < 8) {
        uVar20 = 0;
        iVar24 = 1;
LAB_003867a4:
        lVar19 = uVar21 - uVar20;
        piVar10 = (int *)((long)pppppppuVar7 + uVar20 * 4);
        do {
          lVar19 = lVar19 + -1;
          iVar24 = *piVar10 * iVar24;
          piVar10 = piVar10 + 1;
        } while (lVar19 != 0);
      }
      else {
        uVar20 = uVar21 & 0xfffffff8;
        pppppppuVar8 = pppppppuVar7 + 2;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        uVar9 = uVar20;
        do {
          pppppppuVar6 = pppppppuVar8 + -2;
          pppppppuVar13 = pppppppuVar8 + -1;
          pppppppuVar1 = pppppppuVar8 + 1;
          ppppppuVar32 = *pppppppuVar8;
          uVar9 = uVar9 - 8;
          pppppppuVar8 = pppppppuVar8 + 4;
          iVar24 = (int)*pppppppuVar6 * iVar24;
          iVar25 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar25;
          iVar26 = (int)*pppppppuVar13 * iVar26;
          iVar27 = (int)((ulong)*pppppppuVar13 >> 0x20) * iVar27;
          iVar28 = (int)ppppppuVar32 * iVar28;
          iVar29 = (int)((ulong)ppppppuVar32 >> 0x20) * iVar29;
          iVar30 = (int)*pppppppuVar1 * iVar30;
          iVar31 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar31;
        } while (uVar9 != 0);
        iVar24 = iVar28 * iVar24 * iVar30 * iVar26 * iVar29 * iVar25 * iVar31 * iVar27;
        if (uVar20 != uVar21) goto LAB_003867a4;
      }
      if (iVar22 != iVar23) {
LAB_003867f4:
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    if (iVar22 != iVar24) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_0038551c(iVar22,auStack_130,uVar14,in_x5,*(undefined8 *)(in_x6 + 2));
  }
  else {
    if (*(char *)(in_x3 + 0x34) != '\0') {
      if (*in_x6 == 3) {
        if ((uVar9 & 1) == 0) {
          if (in_x4 == 0) {
            uVar9 = 0;
            local_88[0] = 0;
            uVar14 = 0;
            uVar15 = 0;
            if (in_x5 != 0) goto LAB_00386b3c;
LAB_003868d8:
            uVar20 = 0;
            local_a8[0] = 0;
          }
          else {
            puVar17 = *(uint **)(in_x4 + 0x10);
            local_88[0] = *puVar17;
            uVar9 = (ulong)local_88[0];
            lVar19 = (long)(int)local_88[0];
            if ((int)local_88[0] < 6) {
              pppppppuVar8 = local_80;
            }
            else {
              pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0(uVar9 << 2);
              local_80[0] = pppppppuVar8;
            }
            memcpy(pppppppuVar8,puVar17 + 1,lVar19 << 2);
            uVar14 = *(undefined8 *)(in_x4 + 8);
            uVar15 = uVar14;
            if (in_x5 == 0) goto LAB_003868d8;
LAB_00386b3c:
            puVar17 = *(uint **)(in_x5 + 0x10);
            local_a8[0] = *puVar17;
            uVar20 = (ulong)local_a8[0];
            lVar19 = (long)(int)local_a8[0];
            if ((int)local_a8[0] < 6) {
              pppppppuVar8 = local_a0;
            }
            else {
              pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0(uVar20 << 2);
              local_a0[0] = pppppppuVar8;
            }
            memcpy(pppppppuVar8,puVar17 + 1,lVar19 << 2);
            in_x5 = *(long *)(in_x5 + 8);
            uVar14 = uVar15;
          }
          uVar16 = (uint)uVar9;
          uVar18 = (uint)uVar20;
          puVar17 = *(uint **)(in_x6 + 4);
          uVar2 = *puVar17;
          uVar21 = (ulong)uVar2;
          local_c8[0] = uVar2;
          if ((int)uVar2 < 6) {
            pppppppuVar8 = local_c0;
          }
          else {
            pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0(uVar21 << 2);
            local_c0[0] = pppppppuVar8;
          }
          memcpy(pppppppuVar8,puVar17 + 1,(long)(int)uVar2 << 2);
          pppppppuVar8 = local_80[0];
          pppppppuVar6 = local_a0[0];
          pppppppuVar7 = local_c0[0];
          if ((int)uVar16 < 6) {
            if (0 < (int)uVar16) {
              pppppppuVar8 = local_80;
              goto joined_r0x00386d50;
            }
            iVar22 = 1;
            if ((int)uVar18 < 6) goto LAB_00387004;
joined_r0x00386dc8:
            if (uVar18 < 8) {
              uVar12 = 0;
              iVar23 = 1;
LAB_00387068:
              lVar19 = uVar20 - uVar12;
              piVar10 = (int *)((long)pppppppuVar6 + uVar12 * 4);
              do {
                lVar19 = lVar19 + -1;
                iVar23 = *piVar10 * iVar23;
                piVar10 = piVar10 + 1;
              } while (lVar19 != 0);
            }
            else {
              uVar12 = uVar20 & 0xfffffff8;
              pppppppuVar8 = pppppppuVar6 + 2;
              iVar23 = 1;
              iVar24 = 1;
              iVar25 = 1;
              iVar26 = 1;
              iVar27 = 1;
              iVar28 = 1;
              iVar29 = 1;
              iVar30 = 1;
              uVar9 = uVar12;
              do {
                pppppppuVar13 = pppppppuVar8 + -2;
                pppppppuVar1 = pppppppuVar8 + -1;
                pppppppuVar4 = pppppppuVar8 + 1;
                ppppppuVar32 = *pppppppuVar8;
                uVar9 = uVar9 - 8;
                pppppppuVar8 = pppppppuVar8 + 4;
                iVar23 = (int)*pppppppuVar13 * iVar23;
                iVar24 = (int)((ulong)*pppppppuVar13 >> 0x20) * iVar24;
                iVar25 = (int)*pppppppuVar1 * iVar25;
                iVar26 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar26;
                iVar27 = (int)ppppppuVar32 * iVar27;
                iVar28 = (int)((ulong)ppppppuVar32 >> 0x20) * iVar28;
                iVar29 = (int)*pppppppuVar4 * iVar29;
                iVar30 = (int)((ulong)*pppppppuVar4 >> 0x20) * iVar30;
              } while (uVar9 != 0);
              iVar23 = iVar27 * iVar23 * iVar29 * iVar25 * iVar28 * iVar24 * iVar30 * iVar26;
              if (uVar12 != uVar20) goto LAB_00387068;
            }
            if (5 < (int)uVar2) goto joined_r0x003870c0;
LAB_003870ac:
            if (0 < (int)uVar2) {
              pppppppuVar7 = local_c0;
              goto joined_r0x003870c0;
            }
            iVar24 = 1;
            if (iVar22 != iVar23) goto LAB_003871bc;
          }
          else {
joined_r0x00386d50:
            if (uVar16 < 8) {
              uVar11 = 0;
              iVar22 = 1;
LAB_00386d9c:
              lVar19 = uVar9 - uVar11;
              piVar10 = (int *)((long)pppppppuVar8 + uVar11 * 4);
              do {
                lVar19 = lVar19 + -1;
                iVar22 = *piVar10 * iVar22;
                piVar10 = piVar10 + 1;
              } while (lVar19 != 0);
            }
            else {
              uVar11 = uVar9 & 0xfffffff8;
              pppppppuVar13 = pppppppuVar8 + 2;
              iVar22 = 1;
              iVar23 = 1;
              iVar24 = 1;
              iVar25 = 1;
              iVar26 = 1;
              iVar27 = 1;
              iVar28 = 1;
              iVar29 = 1;
              uVar12 = uVar11;
              do {
                pppppppuVar1 = pppppppuVar13 + -2;
                pppppppuVar4 = pppppppuVar13 + -1;
                pppppppuVar5 = pppppppuVar13 + 1;
                ppppppuVar32 = *pppppppuVar13;
                uVar12 = uVar12 - 8;
                pppppppuVar13 = pppppppuVar13 + 4;
                iVar22 = (int)*pppppppuVar1 * iVar22;
                iVar23 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar23;
                iVar24 = (int)*pppppppuVar4 * iVar24;
                iVar25 = (int)((ulong)*pppppppuVar4 >> 0x20) * iVar25;
                iVar26 = (int)ppppppuVar32 * iVar26;
                iVar27 = (int)((ulong)ppppppuVar32 >> 0x20) * iVar27;
                iVar28 = (int)*pppppppuVar5 * iVar28;
                iVar29 = (int)((ulong)*pppppppuVar5 >> 0x20) * iVar29;
              } while (uVar12 != 0);
              iVar22 = iVar26 * iVar22 * iVar28 * iVar24 * iVar27 * iVar23 * iVar29 * iVar25;
              if (uVar11 != uVar9) goto LAB_00386d9c;
            }
            if (5 < (int)uVar18) goto joined_r0x00386dc8;
LAB_00387004:
            if (0 < (int)uVar18) {
              pppppppuVar6 = local_a0;
              goto joined_r0x00386dc8;
            }
            iVar23 = 1;
            if ((int)uVar2 < 6) goto LAB_003870ac;
joined_r0x003870c0:
            if (uVar2 < 8) {
              uVar20 = 0;
              iVar24 = 1;
LAB_0038710c:
              lVar19 = uVar21 - uVar20;
              piVar10 = (int *)((long)pppppppuVar7 + uVar20 * 4);
              do {
                lVar19 = lVar19 + -1;
                iVar24 = *piVar10 * iVar24;
                piVar10 = piVar10 + 1;
              } while (lVar19 != 0);
            }
            else {
              uVar20 = uVar21 & 0xfffffff8;
              pppppppuVar8 = pppppppuVar7 + 2;
              iVar24 = 1;
              iVar25 = 1;
              iVar26 = 1;
              iVar27 = 1;
              iVar28 = 1;
              iVar29 = 1;
              iVar30 = 1;
              iVar31 = 1;
              uVar9 = uVar20;
              do {
                pppppppuVar6 = pppppppuVar8 + -2;
                pppppppuVar13 = pppppppuVar8 + -1;
                pppppppuVar1 = pppppppuVar8 + 1;
                ppppppuVar32 = *pppppppuVar8;
                uVar9 = uVar9 - 8;
                pppppppuVar8 = pppppppuVar8 + 4;
                iVar24 = (int)*pppppppuVar6 * iVar24;
                iVar25 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar25;
                iVar26 = (int)*pppppppuVar13 * iVar26;
                iVar27 = (int)((ulong)*pppppppuVar13 >> 0x20) * iVar27;
                iVar28 = (int)ppppppuVar32 * iVar28;
                iVar29 = (int)((ulong)ppppppuVar32 >> 0x20) * iVar29;
                iVar30 = (int)*pppppppuVar1 * iVar30;
                iVar31 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar31;
              } while (uVar9 != 0);
              iVar24 = iVar28 * iVar24 * iVar30 * iVar26 * iVar29 * iVar25 * iVar31 * iVar27;
              if (uVar20 != uVar21) goto LAB_0038710c;
            }
            if (iVar22 != iVar23) {
LAB_003871bc:
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          if (iVar22 != iVar24) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          FUN_00385d9c(iVar22,auStack_130,uVar14,in_x5,*(undefined8 *)(in_x6 + 2));
          goto joined_r0x00386fe0;
        }
        if (in_x4 == 0) {
          local_88[0] = 0;
          uVar14 = 0;
          uVar15 = 0;
          if (in_x5 != 0) goto LAB_00386ab8;
LAB_00386828:
          local_a8[0] = 0;
        }
        else {
          puVar17 = *(uint **)(in_x4 + 0x10);
          uVar2 = *puVar17;
          local_88[0] = uVar2;
          if ((int)uVar2 < 6) {
            pppppppuVar8 = local_80;
          }
          else {
            pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
            local_80[0] = pppppppuVar8;
          }
          memcpy(pppppppuVar8,puVar17 + 1,(long)(int)uVar2 << 2);
          uVar14 = *(undefined8 *)(in_x4 + 8);
          uVar15 = uVar14;
          if (in_x5 == 0) goto LAB_00386828;
LAB_00386ab8:
          puVar17 = *(uint **)(in_x5 + 0x10);
          uVar2 = *puVar17;
          local_a8[0] = uVar2;
          if ((int)uVar2 < 6) {
            pppppppuVar8 = local_a0;
          }
          else {
            pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
            local_a0[0] = pppppppuVar8;
          }
          memcpy(pppppppuVar8,puVar17 + 1,(long)(int)uVar2 << 2);
          in_x5 = *(long *)(in_x5 + 8);
          uVar14 = uVar15;
        }
        puVar17 = *(uint **)(in_x6 + 4);
        uVar2 = *puVar17;
        local_c8[0] = uVar2;
        if ((int)uVar2 < 6) {
          pppppppuVar8 = local_c0;
        }
        else {
          pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
          local_c0[0] = pppppppuVar8;
        }
        memcpy(pppppppuVar8,puVar17 + 1,(long)(int)uVar2 << 2);
        FUN_003843bc(auStack_130,local_88,uVar14,local_a8,in_x5,local_c8,*(undefined8 *)(in_x6 + 2))
        ;
      }
      else if ((uVar9 & 1) == 0) {
        if (in_x4 == 0) {
          local_88[0] = 0;
          uVar14 = 0;
          uVar15 = 0;
          if (in_x5 != 0) goto LAB_00386b88;
LAB_003868ec:
          local_a8[0] = 0;
        }
        else {
          puVar17 = *(uint **)(in_x4 + 0x10);
          uVar2 = *puVar17;
          local_88[0] = uVar2;
          if ((int)uVar2 < 6) {
            pppppppuVar8 = local_80;
          }
          else {
            pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
            local_80[0] = pppppppuVar8;
          }
          memcpy(pppppppuVar8,puVar17 + 1,(long)(int)uVar2 << 2);
          uVar14 = *(undefined8 *)(in_x4 + 8);
          uVar15 = uVar14;
          if (in_x5 == 0) goto LAB_003868ec;
LAB_00386b88:
          puVar17 = *(uint **)(in_x5 + 0x10);
          uVar2 = *puVar17;
          local_a8[0] = uVar2;
          if ((int)uVar2 < 6) {
            pppppppuVar8 = local_a0;
          }
          else {
            pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
            local_a0[0] = pppppppuVar8;
          }
          memcpy(pppppppuVar8,puVar17 + 1,(long)(int)uVar2 << 2);
          in_x5 = *(long *)(in_x5 + 8);
          uVar14 = uVar15;
        }
        puVar17 = *(uint **)(in_x6 + 4);
        uVar2 = *puVar17;
        local_c8[0] = uVar2;
        if ((int)uVar2 < 6) {
          pppppppuVar8 = local_c0;
        }
        else {
          pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
          local_c0[0] = pppppppuVar8;
        }
        memcpy(pppppppuVar8,puVar17 + 1,(long)(int)uVar2 << 2);
        FUN_00384db4(auStack_130,local_88,uVar14,local_a8,in_x5,local_c8,*(undefined8 *)(in_x6 + 2))
        ;
      }
      else {
        if (in_x4 == 0) {
          local_88[0] = 0;
          uVar14 = 0;
          uVar15 = 0;
          if (in_x5 != 0) goto LAB_00386afc;
LAB_0038687c:
          local_a8[0] = 0;
        }
        else {
          puVar17 = *(uint **)(in_x4 + 0x10);
          uVar2 = *puVar17;
          local_88[0] = uVar2;
          if ((int)uVar2 < 6) {
            pppppppuVar8 = local_80;
          }
          else {
            pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
            local_80[0] = pppppppuVar8;
          }
          memcpy(pppppppuVar8,puVar17 + 1,(long)(int)uVar2 << 2);
          uVar14 = *(undefined8 *)(in_x4 + 8);
          uVar15 = uVar14;
          if (in_x5 == 0) goto LAB_0038687c;
LAB_00386afc:
          puVar17 = *(uint **)(in_x5 + 0x10);
          uVar2 = *puVar17;
          local_a8[0] = uVar2;
          if ((int)uVar2 < 6) {
            pppppppuVar8 = local_a0;
          }
          else {
            pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
            local_a0[0] = pppppppuVar8;
          }
          memcpy(pppppppuVar8,puVar17 + 1,(long)(int)uVar2 << 2);
          in_x5 = *(long *)(in_x5 + 8);
          uVar14 = uVar15;
        }
        puVar17 = *(uint **)(in_x6 + 4);
        uVar2 = *puVar17;
        local_c8[0] = uVar2;
        if ((int)uVar2 < 6) {
          pppppppuVar8 = local_c0;
        }
        else {
          pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
          local_c0[0] = pppppppuVar8;
        }
        memcpy(pppppppuVar8,puVar17 + 1,(long)(int)uVar2 << 2);
        FUN_00384694(auStack_130,local_88,uVar14,local_a8,in_x5,local_c8,*(undefined8 *)(in_x6 + 2))
        ;
      }
      goto joined_r0x00386974;
    }
    if ((uVar9 & 1) != 0) {
      if (in_x4 == 0) {
        local_88[0] = 0;
        uVar14 = 0;
        uVar15 = 0;
        if (in_x5 != 0) goto LAB_00386850;
LAB_00386800:
        local_a8[0] = 0;
      }
      else {
        puVar17 = *(uint **)(in_x4 + 0x10);
        uVar2 = *puVar17;
        local_88[0] = uVar2;
        if ((int)uVar2 < 6) {
          pppppppuVar8 = local_80;
        }
        else {
          pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
          local_80[0] = pppppppuVar8;
        }
        memcpy(pppppppuVar8,puVar17 + 1,(long)(int)uVar2 << 2);
        uVar14 = *(undefined8 *)(in_x4 + 8);
        uVar15 = uVar14;
        if (in_x5 == 0) goto LAB_00386800;
LAB_00386850:
        puVar17 = *(uint **)(in_x5 + 0x10);
        uVar2 = *puVar17;
        local_a8[0] = uVar2;
        if ((int)uVar2 < 6) {
          pppppppuVar8 = local_a0;
        }
        else {
          pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
          local_a0[0] = pppppppuVar8;
        }
        memcpy(pppppppuVar8,puVar17 + 1,(long)(int)uVar2 << 2);
        in_x5 = *(long *)(in_x5 + 8);
        uVar14 = uVar15;
      }
      puVar17 = *(uint **)(in_x6 + 4);
      uVar2 = *puVar17;
      local_c8[0] = uVar2;
      if ((int)uVar2 < 6) {
        pppppppuVar8 = local_c0;
      }
      else {
        pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_c0[0] = pppppppuVar8;
      }
      memcpy(pppppppuVar8,puVar17 + 1,(long)(int)uVar2 << 2);
      FUN_003840e4(auStack_130,local_88,uVar14,local_a8,in_x5,local_c8,*(undefined8 *)(in_x6 + 2));
      goto joined_r0x00386974;
    }
    if (in_x4 == 0) {
      uVar9 = 0;
      local_88[0] = 0;
      uVar14 = 0;
      uVar15 = 0;
      if (in_x5 != 0) goto LAB_003868a0;
LAB_00386814:
      uVar20 = 0;
      local_a8[0] = 0;
    }
    else {
      puVar17 = *(uint **)(in_x4 + 0x10);
      local_88[0] = *puVar17;
      uVar9 = (ulong)local_88[0];
      lVar19 = (long)(int)local_88[0];
      if ((int)local_88[0] < 6) {
        pppppppuVar8 = local_80;
      }
      else {
        pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0(uVar9 << 2);
        local_80[0] = pppppppuVar8;
      }
      memcpy(pppppppuVar8,puVar17 + 1,lVar19 << 2);
      uVar14 = *(undefined8 *)(in_x4 + 8);
      uVar15 = uVar14;
      if (in_x5 == 0) goto LAB_00386814;
LAB_003868a0:
      puVar17 = *(uint **)(in_x5 + 0x10);
      local_a8[0] = *puVar17;
      uVar20 = (ulong)local_a8[0];
      lVar19 = (long)(int)local_a8[0];
      if ((int)local_a8[0] < 6) {
        pppppppuVar8 = local_a0;
      }
      else {
        pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0(uVar20 << 2);
        local_a0[0] = pppppppuVar8;
      }
      memcpy(pppppppuVar8,puVar17 + 1,lVar19 << 2);
      in_x5 = *(long *)(in_x5 + 8);
      uVar14 = uVar15;
    }
    uVar16 = (uint)uVar9;
    uVar18 = (uint)uVar20;
    puVar17 = *(uint **)(in_x6 + 4);
    uVar2 = *puVar17;
    uVar21 = (ulong)uVar2;
    local_c8[0] = uVar2;
    if ((int)uVar2 < 6) {
      pppppppuVar8 = local_c0;
    }
    else {
      pppppppuVar8 = (undefined8 *******)thunk_FUN_004855e0(uVar21 << 2);
      local_c0[0] = pppppppuVar8;
    }
    memcpy(pppppppuVar8,puVar17 + 1,(long)(int)uVar2 << 2);
    pppppppuVar8 = local_80[0];
    pppppppuVar6 = local_a0[0];
    pppppppuVar7 = local_c0[0];
    if ((int)uVar16 < 6) {
      if (0 < (int)uVar16) {
        pppppppuVar8 = local_80;
        goto joined_r0x00386a10;
      }
      iVar22 = 1;
      if ((int)uVar18 < 6) goto LAB_00386e9c;
joined_r0x00386a88:
      if (uVar18 < 8) {
        uVar12 = 0;
        iVar23 = 1;
LAB_00386f00:
        lVar19 = uVar20 - uVar12;
        piVar10 = (int *)((long)pppppppuVar6 + uVar12 * 4);
        do {
          lVar19 = lVar19 + -1;
          iVar23 = *piVar10 * iVar23;
          piVar10 = piVar10 + 1;
        } while (lVar19 != 0);
      }
      else {
        uVar12 = uVar20 & 0xfffffff8;
        pppppppuVar8 = pppppppuVar6 + 2;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        uVar9 = uVar12;
        do {
          pppppppuVar13 = pppppppuVar8 + -2;
          pppppppuVar1 = pppppppuVar8 + -1;
          pppppppuVar4 = pppppppuVar8 + 1;
          ppppppuVar32 = *pppppppuVar8;
          uVar9 = uVar9 - 8;
          pppppppuVar8 = pppppppuVar8 + 4;
          iVar23 = (int)*pppppppuVar13 * iVar23;
          iVar24 = (int)((ulong)*pppppppuVar13 >> 0x20) * iVar24;
          iVar25 = (int)*pppppppuVar1 * iVar25;
          iVar26 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar26;
          iVar27 = (int)ppppppuVar32 * iVar27;
          iVar28 = (int)((ulong)ppppppuVar32 >> 0x20) * iVar28;
          iVar29 = (int)*pppppppuVar4 * iVar29;
          iVar30 = (int)((ulong)*pppppppuVar4 >> 0x20) * iVar30;
        } while (uVar9 != 0);
        iVar23 = iVar27 * iVar23 * iVar29 * iVar25 * iVar28 * iVar24 * iVar30 * iVar26;
        if (uVar12 != uVar20) goto LAB_00386f00;
      }
      if (5 < (int)uVar2) goto joined_r0x00386f58;
LAB_00386f44:
      if (0 < (int)uVar2) {
        pppppppuVar7 = local_c0;
        goto joined_r0x00386f58;
      }
      iVar24 = 1;
      if (iVar22 != iVar23) goto LAB_00386ff4;
    }
    else {
joined_r0x00386a10:
      if (uVar16 < 8) {
        uVar11 = 0;
        iVar22 = 1;
LAB_00386a5c:
        lVar19 = uVar9 - uVar11;
        piVar10 = (int *)((long)pppppppuVar8 + uVar11 * 4);
        do {
          lVar19 = lVar19 + -1;
          iVar22 = *piVar10 * iVar22;
          piVar10 = piVar10 + 1;
        } while (lVar19 != 0);
      }
      else {
        uVar11 = uVar9 & 0xfffffff8;
        pppppppuVar13 = pppppppuVar8 + 2;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        uVar12 = uVar11;
        do {
          pppppppuVar1 = pppppppuVar13 + -2;
          pppppppuVar4 = pppppppuVar13 + -1;
          pppppppuVar5 = pppppppuVar13 + 1;
          ppppppuVar32 = *pppppppuVar13;
          uVar12 = uVar12 - 8;
          pppppppuVar13 = pppppppuVar13 + 4;
          iVar22 = (int)*pppppppuVar1 * iVar22;
          iVar23 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar23;
          iVar24 = (int)*pppppppuVar4 * iVar24;
          iVar25 = (int)((ulong)*pppppppuVar4 >> 0x20) * iVar25;
          iVar26 = (int)ppppppuVar32 * iVar26;
          iVar27 = (int)((ulong)ppppppuVar32 >> 0x20) * iVar27;
          iVar28 = (int)*pppppppuVar5 * iVar28;
          iVar29 = (int)((ulong)*pppppppuVar5 >> 0x20) * iVar29;
        } while (uVar12 != 0);
        iVar22 = iVar26 * iVar22 * iVar28 * iVar24 * iVar27 * iVar23 * iVar29 * iVar25;
        if (uVar11 != uVar9) goto LAB_00386a5c;
      }
      if (5 < (int)uVar18) goto joined_r0x00386a88;
LAB_00386e9c:
      if (0 < (int)uVar18) {
        pppppppuVar6 = local_a0;
        goto joined_r0x00386a88;
      }
      iVar23 = 1;
      if ((int)uVar2 < 6) goto LAB_00386f44;
joined_r0x00386f58:
      if (uVar2 < 8) {
        uVar20 = 0;
        iVar24 = 1;
LAB_00386fa4:
        lVar19 = uVar21 - uVar20;
        piVar10 = (int *)((long)pppppppuVar7 + uVar20 * 4);
        do {
          lVar19 = lVar19 + -1;
          iVar24 = *piVar10 * iVar24;
          piVar10 = piVar10 + 1;
        } while (lVar19 != 0);
      }
      else {
        uVar20 = uVar21 & 0xfffffff8;
        pppppppuVar8 = pppppppuVar7 + 2;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        uVar9 = uVar20;
        do {
          pppppppuVar6 = pppppppuVar8 + -2;
          pppppppuVar13 = pppppppuVar8 + -1;
          pppppppuVar1 = pppppppuVar8 + 1;
          ppppppuVar32 = *pppppppuVar8;
          uVar9 = uVar9 - 8;
          pppppppuVar8 = pppppppuVar8 + 4;
          iVar24 = (int)*pppppppuVar6 * iVar24;
          iVar25 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar25;
          iVar26 = (int)*pppppppuVar13 * iVar26;
          iVar27 = (int)((ulong)*pppppppuVar13 >> 0x20) * iVar27;
          iVar28 = (int)ppppppuVar32 * iVar28;
          iVar29 = (int)((ulong)ppppppuVar32 >> 0x20) * iVar29;
          iVar30 = (int)*pppppppuVar1 * iVar30;
          iVar31 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar31;
        } while (uVar9 != 0);
        iVar24 = iVar28 * iVar24 * iVar30 * iVar26 * iVar29 * iVar25 * iVar31 * iVar27;
        if (uVar20 != uVar21) goto LAB_00386fa4;
      }
      if (iVar22 != iVar23) {
LAB_00386ff4:
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    if (iVar22 != iVar24) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_0038595c(iVar22,auStack_130,uVar14,in_x5,*(undefined8 *)(in_x6 + 2));
  }
joined_r0x00386fe0:
  if ((5 < (int)uVar2) && (local_c0[0] != (undefined8 *******)0x0)) {
    free(local_c0[0]);
  }
  if ((5 < (int)uVar18) && (local_a0[0] != (undefined8 *******)0x0)) {
    free(local_a0[0]);
  }
joined_r0x00386e88:
  if ((5 < (int)uVar16) && (local_80[0] != (undefined8 *******)0x0)) {
    free(local_80[0]);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

