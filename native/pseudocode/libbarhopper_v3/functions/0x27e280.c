// rea decompile_all
// name: FUN_0027e280
// address: 0x27e280
// body: available
// range: 0x27e280-0x27e8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27e898 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27e8ec to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27e8f0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027e280(long param_1,int *param_2,long param_3,uint *param_4,long param_5)

{
  undefined8 *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  undefined2 *puVar20;
  int iVar21;
  undefined8 *puVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  int iVar27;
  ulong uVar28;
  uint *puVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  ulong uVar33;
  long lVar34;
  undefined8 *puVar35;
  undefined8 *puVar36;
  int iVar37;
  int iVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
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
  
  lVar15 = tpidr_el0;
  local_68 = *(long *)(lVar15 + 0x28);
  iVar10 = *param_2;
  if (5 < iVar10) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar4 = *param_4;
  uVar13 = 5 - iVar10;
  local_88 = 5;
  if (0 < (int)uVar13) {
    uVar24 = (ulong)uVar13;
    if (uVar13 < 8) {
      uVar28 = 0;
    }
    else {
      uVar28 = uVar24 & 0xfffffff8;
      puVar29 = local_70;
      uVar31 = uVar28;
      do {
        puVar29[-2] = 1;
        puVar29[-1] = 1;
        puVar29[-4] = 1;
        puVar29[-3] = 1;
        puVar29[2] = 1;
        puVar29[3] = 1;
        puVar29[0] = 1;
        puVar29[1] = 1;
        uVar31 = uVar31 - 8;
        puVar29 = puVar29 + 8;
      } while (uVar31 != 0);
      if (uVar28 == uVar24) goto LAB_0027e33c;
    }
    lVar25 = uVar24 - uVar28;
    puVar29 = local_70 + (uVar28 - 4);
    do {
      lVar25 = lVar25 + -1;
      *puVar29 = 1;
      puVar29 = puVar29 + 1;
    } while (lVar25 != 0);
  }
LAB_0027e33c:
  memcpy(local_70 + (long)(int)uVar13 + -4,param_2 + 2,(long)iVar10 << 2);
  puVar29 = local_80 + 4;
  if (local_88 < 6) {
    puVar29 = local_70;
  }
  puVar2 = local_80 + 3;
  if (local_88 < 6) {
    puVar2 = &uStack_74;
  }
  local_9c[3] = *puVar29;
  uStack_8c = 1;
  puVar3 = local_80 + 2;
  if (local_88 < 6) {
    puVar3 = &uStack_78;
  }
  local_9c[2] = *puVar2 * *puVar29;
  puVar29 = local_80 + 1;
  if (local_88 < 6) {
    puVar29 = (uint *)((long)&local_80 + 4);
  }
  local_9c[1] = *puVar3 * local_9c[2];
  local_9c[0] = *puVar29 * local_9c[1];
  uVar5 = uVar4;
  if ((local_80 != (uint *)0x0) && (5 < local_88)) {
    free(local_80);
    uVar5 = *param_4;
  }
  if (5 < (int)uVar5) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar14 = 5 - uVar5;
  local_88 = 5;
  if (0 < (int)uVar14) {
    uVar24 = (ulong)uVar14;
    if (uVar14 < 8) {
      uVar28 = 0;
    }
    else {
      uVar28 = uVar24 & 0xfffffff8;
      puVar29 = local_70;
      uVar31 = uVar28;
      do {
        puVar29[-2] = 1;
        puVar29[-1] = 1;
        puVar29[-4] = 1;
        puVar29[-3] = 1;
        puVar29[2] = 1;
        puVar29[3] = 1;
        puVar29[0] = 1;
        puVar29[1] = 1;
        uVar31 = uVar31 - 8;
        puVar29 = puVar29 + 8;
      } while (uVar31 != 0);
      if (uVar28 == uVar24) goto LAB_0027e464;
    }
    lVar25 = uVar24 - uVar28;
    puVar29 = local_70 + (uVar28 - 4);
    do {
      lVar25 = lVar25 + -1;
      *puVar29 = 1;
      puVar29 = puVar29 + 1;
    } while (lVar25 != 0);
  }
LAB_0027e464:
  memcpy((uint *)((long)&local_80 + (long)(int)uVar14 * 4),param_4 + 2,
         -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2);
  puVar29 = local_80 + 2;
  puVar2 = local_80 + 3;
  puVar3 = local_80 + 4;
  if (local_88 < 6) {
    puVar29 = &uStack_78;
    puVar2 = &uStack_74;
    puVar3 = local_70;
  }
  uVar5 = *puVar29;
  puVar29 = local_80 + 1;
  if (local_88 < 6) {
    puVar29 = (uint *)((long)&local_80 + 4);
  }
  uVar14 = *puVar29;
  puVar29 = local_80;
  if (local_88 < 6) {
    puVar29 = (uint *)&local_80;
  }
  uVar6 = *puVar3;
  uVar24 = (ulong)uVar6;
  uVar7 = *puVar2;
  uVar8 = *puVar29;
  if ((local_80 != (uint *)0x0) && (5 < local_88)) {
    free(local_80);
  }
  if ((int)uVar4 < 5) {
    if (uVar4 == 4) {
      lVar25 = 0;
      goto LAB_0027e518;
    }
    if (2 < (int)uVar4) {
      lVar25 = 0;
      lVar19 = 1;
      goto LAB_0027e528;
    }
    if (uVar4 == 2) {
      lVar25 = 0;
      lVar19 = 1;
      lVar30 = 2;
      goto LAB_0027e538;
    }
    lVar18 = 0;
    lVar30 = 2;
    lVar19 = 1;
    lVar34 = 3;
    lVar23 = 1;
    lVar25 = 0;
    if ((int)uVar4 < 1) goto LAB_0027e568;
  }
  else {
    lVar25 = (long)*(int *)(param_1 + (long)(int)(uVar4 - 5) * 4 + 4) + (long)(int)uVar13;
LAB_0027e518:
    lVar19 = (long)*(int *)(param_1 + (long)(int)(uVar4 - 4) * 4 + 4) + (long)(int)uVar13;
LAB_0027e528:
    lVar30 = (long)*(int *)(param_1 + (long)(int)(uVar4 - 3) * 4 + 4) + (long)(int)uVar13;
LAB_0027e538:
    lVar34 = (long)*(int *)(param_1 + (long)(int)(uVar4 - 2) * 4 + 4) + (long)(int)uVar13;
  }
  lVar18 = lVar25;
  lVar23 = (long)local_9c[(int)(*(int *)(param_1 + (long)(int)(uVar4 - 1) * 4 + 4) + uVar13)];
LAB_0027e568:
  if (0 < (int)uVar8) {
    lVar26 = (long)local_9c[lVar19];
    lVar25 = (long)local_9c[lVar34];
    lVar34 = (long)local_9c[lVar18];
    lVar19 = (long)local_9c[lVar30];
    iVar10 = uVar7 * uVar6;
    local_150 = (undefined8 *)(param_3 + 0x10);
    iVar11 = uVar14 * uVar5 * uVar7 * uVar6;
    uVar31 = uVar24 & 0xfffffff0;
    local_148 = 0;
    local_138 = 0;
    local_13c = 0;
    do {
      if (0 < (int)uVar14) {
        local_e8 = local_138;
        local_e0 = 0;
        local_ec = local_13c;
        local_f8 = local_150;
        do {
          if ((0 < (int)uVar5) && (0 < (int)uVar7)) {
            uVar28 = 0;
            lVar30 = local_e8;
            puVar36 = local_f8;
            iVar37 = local_ec;
            do {
              if (0 < (int)uVar6) {
                uVar17 = 0;
                iVar38 = (int)local_148 * iVar11 + (int)local_e0 * iVar10 * uVar5 +
                         (int)uVar28 * iVar10;
                lVar18 = lVar30;
                puVar35 = puVar36;
                iVar27 = iVar37;
                do {
                  if (uVar6 < 0x10) {
LAB_0027e780:
                    uVar33 = 0;
LAB_0027e784:
                    iVar21 = iVar27 + (int)uVar33;
                    puVar20 = (undefined2 *)(param_3 + (lVar18 + lVar23 * uVar33) * 2);
                    lVar32 = uVar24 - uVar33;
                    do {
                      uVar9 = *puVar20;
                      lVar32 = lVar32 + -1;
                      puVar20 = puVar20 + lVar23;
                      *(undefined2 *)(param_5 + (long)iVar21 * 2) = uVar9;
                      iVar21 = iVar21 + 1;
                    } while (lVar32 != 0);
                  }
                  else {
                    uVar33 = 0;
                    if (((lVar23 != 1) ||
                        (iVar12 = (int)uVar17 * uVar6, iVar21 = iVar38 + iVar12,
                        iVar21 + (int)(uVar24 - 1) < iVar21)) || (uVar24 - 1 >> 0x20 != 0))
                    goto LAB_0027e784;
                    uVar4 = iVar38 + iVar12;
                    uVar33 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar4 << 1;
                    if ((param_3 + (local_148 * lVar34 + local_e0 * lVar26 + uVar28 * lVar19 +
                                   uVar17 * lVar25) * 2 < param_5 + uVar24 * 2 + uVar33) &&
                       (param_5 + uVar33 <
                        param_3 + (local_148 * lVar34 + uVar24 + local_e0 * lVar26 + uVar28 * lVar19
                                  + uVar17 * lVar25) * 2)) goto LAB_0027e780;
                    puVar22 = puVar35;
                    uVar33 = uVar31;
                    iVar21 = iVar27;
                    do {
                      puVar16 = puVar22 + -1;
                      uVar39 = puVar22[-2];
                      uVar41 = puVar22[1];
                      uVar40 = *puVar22;
                      puVar1 = (undefined8 *)(param_5 + (long)iVar21 * 2);
                      puVar22 = puVar22 + 4;
                      uVar33 = uVar33 - 0x10;
                      iVar21 = iVar21 + 0x10;
                      puVar1[1] = *puVar16;
                      *puVar1 = uVar39;
                      puVar1[3] = uVar41;
                      puVar1[2] = uVar40;
                    } while (uVar33 != 0);
                    uVar33 = uVar31;
                    if (uVar31 != uVar24) goto LAB_0027e784;
                  }
                  uVar17 = uVar17 + 1;
                  puVar35 = (undefined8 *)((long)puVar35 + lVar25 * 2);
                  iVar27 = iVar27 + uVar6;
                  lVar18 = lVar18 + lVar25;
                } while (uVar17 != uVar7);
              }
              uVar28 = uVar28 + 1;
              iVar37 = iVar37 + iVar10;
              lVar30 = lVar30 + lVar19;
              puVar36 = (undefined8 *)((long)puVar36 + lVar19 * 2);
            } while (uVar28 != uVar5);
          }
          local_f8 = (undefined8 *)((long)local_f8 + lVar26 * 2);
          local_e0 = local_e0 + 1;
          local_ec = local_ec + iVar10 * uVar5;
          local_e8 = local_e8 + lVar26;
        } while (local_e0 != uVar14);
      }
      local_148 = local_148 + 1;
      local_150 = (undefined8 *)((long)local_150 + lVar34 * 2);
      local_13c = local_13c + iVar11;
      local_138 = local_138 + lVar34;
    } while (local_148 != uVar8);
  }
  if (*(long *)(lVar15 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

