// rea decompile_all
// name: FUN_00392880
// address: 0x392880
// body: available
// range: 0x392880-0x392ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x392e98 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x392eec to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x392ef0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00392880(long param_1,int *param_2,long param_3,uint *param_4,long param_5)

{
  undefined8 *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  int iVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  int iVar25;
  ulong uVar26;
  uint *puVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  undefined8 *puVar33;
  undefined8 *puVar34;
  int iVar35;
  int iVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 *local_150;
  ulong local_148;
  int local_13c;
  long local_138;
  undefined8 *local_f8;
  int local_ec;
  long local_e8;
  ulong local_e0;
  int local_9c [4];
  undefined4 uStack_8c;
  int local_88;
  undefined8 local_80;
  uint uStack_78;
  uint uStack_74;
  uint local_70 [2];
  long local_68;
  
  lVar14 = tpidr_el0;
  local_68 = *(long *)(lVar14 + 0x28);
  iVar9 = *param_2;
  if (5 < iVar9) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar4 = *param_4;
  uVar12 = 5 - iVar9;
  local_88 = 5;
  if (0 < (int)uVar12) {
    uVar22 = (ulong)uVar12;
    if (uVar12 < 8) {
      uVar26 = 0;
    }
    else {
      uVar26 = uVar22 & 0xfffffff8;
      puVar27 = local_70;
      uVar29 = uVar26;
      do {
        puVar27[-2] = 1;
        puVar27[-1] = 1;
        puVar27[-4] = 1;
        puVar27[-3] = 1;
        puVar27[2] = 1;
        puVar27[3] = 1;
        puVar27[0] = 1;
        puVar27[1] = 1;
        uVar29 = uVar29 - 8;
        puVar27 = puVar27 + 8;
      } while (uVar29 != 0);
      if (uVar26 == uVar22) goto LAB_0039293c;
    }
    lVar23 = uVar22 - uVar26;
    puVar27 = local_70 + (uVar26 - 4);
    do {
      lVar23 = lVar23 + -1;
      *puVar27 = 1;
      puVar27 = puVar27 + 1;
    } while (lVar23 != 0);
  }
LAB_0039293c:
  memcpy(local_70 + (long)(int)uVar12 + -4,param_2 + 2,(long)iVar9 << 2);
  puVar27 = local_80 + 4;
  if (local_88 < 6) {
    puVar27 = local_70;
  }
  puVar2 = local_80 + 3;
  if (local_88 < 6) {
    puVar2 = &uStack_74;
  }
  local_9c[3] = *puVar27;
  uStack_8c = 1;
  puVar3 = local_80 + 2;
  if (local_88 < 6) {
    puVar3 = &uStack_78;
  }
  local_9c[2] = *puVar2 * *puVar27;
  puVar27 = local_80 + 1;
  if (local_88 < 6) {
    puVar27 = (uint *)((long)&local_80 + 4);
  }
  local_9c[1] = *puVar3 * local_9c[2];
  local_9c[0] = *puVar27 * local_9c[1];
  uVar5 = uVar4;
  if ((local_80 != (uint *)0x0) && (5 < local_88)) {
    free(local_80);
    uVar5 = *param_4;
  }
  if (5 < (int)uVar5) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar13 = 5 - uVar5;
  local_88 = 5;
  if (0 < (int)uVar13) {
    uVar22 = (ulong)uVar13;
    if (uVar13 < 8) {
      uVar26 = 0;
    }
    else {
      uVar26 = uVar22 & 0xfffffff8;
      puVar27 = local_70;
      uVar29 = uVar26;
      do {
        puVar27[-2] = 1;
        puVar27[-1] = 1;
        puVar27[-4] = 1;
        puVar27[-3] = 1;
        puVar27[2] = 1;
        puVar27[3] = 1;
        puVar27[0] = 1;
        puVar27[1] = 1;
        uVar29 = uVar29 - 8;
        puVar27 = puVar27 + 8;
      } while (uVar29 != 0);
      if (uVar26 == uVar22) goto LAB_00392a64;
    }
    lVar23 = uVar22 - uVar26;
    puVar27 = local_70 + (uVar26 - 4);
    do {
      lVar23 = lVar23 + -1;
      *puVar27 = 1;
      puVar27 = puVar27 + 1;
    } while (lVar23 != 0);
  }
LAB_00392a64:
  memcpy((uint *)((long)&local_80 + (long)(int)uVar13 * 4),param_4 + 2,
         -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2);
  puVar27 = local_80 + 2;
  puVar2 = local_80 + 3;
  puVar3 = local_80 + 4;
  if (local_88 < 6) {
    puVar27 = &uStack_78;
    puVar2 = &uStack_74;
    puVar3 = local_70;
  }
  uVar5 = *puVar27;
  puVar27 = local_80 + 1;
  if (local_88 < 6) {
    puVar27 = (uint *)((long)&local_80 + 4);
  }
  uVar13 = *puVar27;
  puVar27 = local_80;
  if (local_88 < 6) {
    puVar27 = (uint *)&local_80;
  }
  uVar6 = *puVar3;
  uVar22 = (ulong)uVar6;
  uVar7 = *puVar2;
  uVar8 = *puVar27;
  if ((local_80 != (uint *)0x0) && (5 < local_88)) {
    free(local_80);
  }
  if ((int)uVar4 < 5) {
    if (uVar4 == 4) {
      lVar23 = 0;
      goto LAB_00392b18;
    }
    if (2 < (int)uVar4) {
      lVar23 = 0;
      lVar18 = 1;
      goto LAB_00392b28;
    }
    if (uVar4 == 2) {
      lVar23 = 0;
      lVar18 = 1;
      lVar28 = 2;
      goto LAB_00392b38;
    }
    lVar17 = 0;
    lVar28 = 2;
    lVar18 = 1;
    lVar32 = 3;
    lVar21 = 1;
    lVar23 = 0;
    if ((int)uVar4 < 1) goto LAB_00392b68;
  }
  else {
    lVar23 = (long)*(int *)(param_1 + (long)(int)(uVar4 - 5) * 4 + 4) + (long)(int)uVar12;
LAB_00392b18:
    lVar18 = (long)*(int *)(param_1 + (long)(int)(uVar4 - 4) * 4 + 4) + (long)(int)uVar12;
LAB_00392b28:
    lVar28 = (long)*(int *)(param_1 + (long)(int)(uVar4 - 3) * 4 + 4) + (long)(int)uVar12;
LAB_00392b38:
    lVar32 = (long)*(int *)(param_1 + (long)(int)(uVar4 - 2) * 4 + 4) + (long)(int)uVar12;
  }
  lVar17 = lVar23;
  lVar21 = (long)local_9c[(int)(*(int *)(param_1 + (long)(int)(uVar4 - 1) * 4 + 4) + uVar12)];
LAB_00392b68:
  if (0 < (int)uVar8) {
    lVar24 = (long)local_9c[lVar18];
    lVar23 = (long)local_9c[lVar32];
    lVar32 = (long)local_9c[lVar17];
    lVar18 = (long)local_9c[lVar28];
    iVar9 = uVar7 * uVar6;
    local_150 = (undefined8 *)(param_3 + 0x10);
    iVar10 = uVar13 * uVar5 * uVar7 * uVar6;
    uVar29 = uVar22 & 0xfffffffc;
    local_148 = 0;
    local_138 = 0;
    local_13c = 0;
    do {
      if (0 < (int)uVar13) {
        local_e8 = local_138;
        local_e0 = 0;
        local_ec = local_13c;
        local_f8 = local_150;
        do {
          if ((0 < (int)uVar5) && (0 < (int)uVar7)) {
            uVar26 = 0;
            lVar28 = local_e8;
            puVar34 = local_f8;
            iVar35 = local_ec;
            do {
              if (0 < (int)uVar6) {
                uVar16 = 0;
                iVar36 = (int)local_148 * iVar10 + (int)local_e0 * iVar9 * uVar5 +
                         (int)uVar26 * iVar9;
                lVar17 = lVar28;
                puVar33 = puVar34;
                iVar25 = iVar35;
                do {
                  if (uVar6 < 4) {
LAB_00392d80:
                    uVar31 = 0;
LAB_00392d84:
                    iVar20 = iVar25 + (int)uVar31;
                    puVar19 = (undefined8 *)(param_3 + (lVar17 + lVar21 * uVar31) * 8);
                    lVar30 = uVar22 - uVar31;
                    do {
                      uVar37 = *puVar19;
                      lVar30 = lVar30 + -1;
                      puVar19 = puVar19 + lVar21;
                      *(undefined8 *)(param_5 + (long)iVar20 * 8) = uVar37;
                      iVar20 = iVar20 + 1;
                    } while (lVar30 != 0);
                  }
                  else {
                    uVar31 = 0;
                    if (((lVar21 != 1) ||
                        (iVar11 = (int)uVar16 * uVar6, iVar20 = iVar36 + iVar11,
                        iVar20 + (int)(uVar22 - 1) < iVar20)) || (uVar22 - 1 >> 0x20 != 0))
                    goto LAB_00392d84;
                    uVar4 = iVar36 + iVar11;
                    uVar31 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
                    if ((param_3 + (local_148 * lVar32 + local_e0 * lVar24 + uVar26 * lVar18 +
                                   uVar16 * lVar23) * 8 < param_5 + uVar22 * 8 + uVar31) &&
                       (param_5 + uVar31 <
                        param_3 + (local_148 * lVar32 + uVar22 + local_e0 * lVar24 + uVar26 * lVar18
                                  + uVar16 * lVar23) * 8)) goto LAB_00392d80;
                    puVar19 = puVar33;
                    uVar31 = uVar29;
                    iVar20 = iVar25;
                    do {
                      puVar15 = puVar19 + -1;
                      uVar37 = puVar19[-2];
                      uVar39 = puVar19[1];
                      uVar38 = *puVar19;
                      puVar1 = (undefined8 *)(param_5 + (long)iVar20 * 8);
                      puVar19 = puVar19 + 4;
                      uVar31 = uVar31 - 4;
                      iVar20 = iVar20 + 4;
                      puVar1[1] = *puVar15;
                      *puVar1 = uVar37;
                      puVar1[3] = uVar39;
                      puVar1[2] = uVar38;
                    } while (uVar31 != 0);
                    uVar31 = uVar29;
                    if (uVar29 != uVar22) goto LAB_00392d84;
                  }
                  uVar16 = uVar16 + 1;
                  puVar33 = puVar33 + lVar23;
                  iVar25 = iVar25 + uVar6;
                  lVar17 = lVar17 + lVar23;
                } while (uVar16 != uVar7);
              }
              uVar26 = uVar26 + 1;
              iVar35 = iVar35 + iVar9;
              lVar28 = lVar28 + lVar18;
              puVar34 = puVar34 + lVar18;
            } while (uVar26 != uVar5);
          }
          local_f8 = local_f8 + lVar24;
          local_e0 = local_e0 + 1;
          local_ec = local_ec + iVar9 * uVar5;
          local_e8 = local_e8 + lVar24;
        } while (local_e0 != uVar13);
      }
      local_148 = local_148 + 1;
      local_150 = local_150 + lVar32;
      local_13c = local_13c + iVar10;
      local_138 = local_138 + lVar32;
    } while (local_148 != uVar8);
  }
  if (*(long *)(lVar14 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

