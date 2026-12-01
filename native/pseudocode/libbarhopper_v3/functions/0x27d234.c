// rea decompile_all
// name: FUN_0027d234
// address: 0x27d234
// body: available
// range: 0x27d234-0x27d8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27d888 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27d8dc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27d8e0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027d234(long param_1,int *param_2,long param_3,uint *param_4,long param_5)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined8 *puVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  int iVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  uint *puVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  undefined8 *puVar34;
  undefined8 *puVar35;
  long lVar36;
  undefined8 *puVar37;
  int iVar38;
  int iVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  long local_150;
  undefined8 *local_148;
  ulong local_140;
  int local_134;
  undefined8 *local_100;
  int local_f4;
  long local_f0;
  ulong local_e8;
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
  uVar5 = *param_4;
  uVar13 = 5 - iVar10;
  local_88 = 5;
  if (0 < (int)uVar13) {
    uVar24 = (ulong)uVar13;
    if (uVar13 < 8) {
      uVar27 = 0;
    }
    else {
      uVar27 = uVar24 & 0xfffffff8;
      puVar28 = local_70;
      uVar29 = uVar27;
      do {
        puVar28[-2] = 1;
        puVar28[-1] = 1;
        puVar28[-4] = 1;
        puVar28[-3] = 1;
        puVar28[2] = 1;
        puVar28[3] = 1;
        puVar28[0] = 1;
        puVar28[1] = 1;
        uVar29 = uVar29 - 8;
        puVar28 = puVar28 + 8;
      } while (uVar29 != 0);
      if (uVar27 == uVar24) goto LAB_0027d2f0;
    }
    lVar25 = uVar24 - uVar27;
    puVar28 = local_70 + (uVar27 - 4);
    do {
      lVar25 = lVar25 + -1;
      *puVar28 = 1;
      puVar28 = puVar28 + 1;
    } while (lVar25 != 0);
  }
LAB_0027d2f0:
  memcpy(local_70 + (long)(int)uVar13 + -4,param_2 + 2,(long)iVar10 << 2);
  puVar28 = local_80 + 4;
  if (local_88 < 6) {
    puVar28 = local_70;
  }
  puVar3 = local_80 + 3;
  if (local_88 < 6) {
    puVar3 = &uStack_74;
  }
  local_9c[3] = *puVar28;
  uStack_8c = 1;
  puVar4 = local_80 + 2;
  if (local_88 < 6) {
    puVar4 = &uStack_78;
  }
  local_9c[2] = *puVar3 * *puVar28;
  puVar28 = local_80 + 1;
  if (local_88 < 6) {
    puVar28 = (uint *)((long)&local_80 + 4);
  }
  local_9c[1] = *puVar4 * local_9c[2];
  local_9c[0] = *puVar28 * local_9c[1];
  uVar6 = uVar5;
  if ((local_80 != (uint *)0x0) && (5 < local_88)) {
    free(local_80);
    uVar6 = *param_4;
  }
  if (5 < (int)uVar6) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar14 = 5 - uVar6;
  local_88 = 5;
  if (0 < (int)uVar14) {
    uVar24 = (ulong)uVar14;
    if (uVar14 < 8) {
      uVar27 = 0;
    }
    else {
      uVar27 = uVar24 & 0xfffffff8;
      puVar28 = local_70;
      uVar29 = uVar27;
      do {
        puVar28[-2] = 1;
        puVar28[-1] = 1;
        puVar28[-4] = 1;
        puVar28[-3] = 1;
        puVar28[2] = 1;
        puVar28[3] = 1;
        puVar28[0] = 1;
        puVar28[1] = 1;
        uVar29 = uVar29 - 8;
        puVar28 = puVar28 + 8;
      } while (uVar29 != 0);
      if (uVar27 == uVar24) goto LAB_0027d418;
    }
    lVar25 = uVar24 - uVar27;
    puVar28 = local_70 + (uVar27 - 4);
    do {
      lVar25 = lVar25 + -1;
      *puVar28 = 1;
      puVar28 = puVar28 + 1;
    } while (lVar25 != 0);
  }
LAB_0027d418:
  memcpy((uint *)((long)&local_80 + (long)(int)uVar14 * 4),param_4 + 2,
         -(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar6 << 2);
  puVar28 = local_80 + 2;
  puVar3 = local_80 + 3;
  puVar4 = local_80 + 4;
  if (local_88 < 6) {
    puVar28 = &uStack_78;
    puVar3 = &uStack_74;
    puVar4 = local_70;
  }
  uVar6 = *puVar28;
  puVar28 = local_80 + 1;
  if (local_88 < 6) {
    puVar28 = (uint *)((long)&local_80 + 4);
  }
  uVar14 = *puVar28;
  puVar28 = local_80;
  if (local_88 < 6) {
    puVar28 = (uint *)&local_80;
  }
  uVar7 = *puVar4;
  uVar24 = (ulong)uVar7;
  uVar8 = *puVar3;
  uVar9 = *puVar28;
  if ((local_80 != (uint *)0x0) && (5 < local_88)) {
    free(local_80);
  }
  if ((int)uVar5 < 5) {
    if (uVar5 == 4) {
      lVar25 = 0;
      goto LAB_0027d4cc;
    }
    if (2 < (int)uVar5) {
      lVar25 = 0;
      lVar18 = 1;
      goto LAB_0027d4dc;
    }
    if (uVar5 == 2) {
      lVar25 = 0;
      lVar18 = 1;
      lVar30 = 2;
      goto LAB_0027d4ec;
    }
    lVar25 = 0;
    lVar36 = 0;
    lVar30 = 2;
    lVar18 = 1;
    lVar31 = 3;
    lVar22 = 1;
    if ((int)uVar5 < 1) goto LAB_0027d51c;
  }
  else {
    lVar25 = (long)*(int *)(param_1 + (long)(int)(uVar5 - 5) * 4 + 4) + (long)(int)uVar13;
LAB_0027d4cc:
    lVar18 = (long)*(int *)(param_1 + (long)(int)(uVar5 - 4) * 4 + 4) + (long)(int)uVar13;
LAB_0027d4dc:
    lVar30 = (long)*(int *)(param_1 + (long)(int)(uVar5 - 3) * 4 + 4) + (long)(int)uVar13;
LAB_0027d4ec:
    lVar31 = (long)*(int *)(param_1 + (long)(int)(uVar5 - 2) * 4 + 4) + (long)(int)uVar13;
  }
  lVar22 = (long)local_9c[(int)(*(int *)(param_1 + (long)(int)(uVar5 - 1) * 4 + 4) + uVar13)];
  lVar36 = lVar25;
LAB_0027d51c:
  if (0 < (int)uVar9) {
    lVar26 = (long)local_9c[lVar18];
    iVar10 = uVar8 * uVar7;
    local_148 = (undefined8 *)(param_3 + 0x10);
    local_140 = 0;
    lVar25 = (long)local_9c[lVar31];
    lVar18 = (long)local_9c[lVar30];
    lVar30 = (long)local_9c[lVar36];
    uVar29 = uVar24 & 0xfffffff8;
    uVar27 = uVar24 & 0xffffffe0;
    iVar11 = uVar14 * uVar6 * uVar8 * uVar7;
    local_134 = 0;
    local_150 = param_3;
    do {
      if (0 < (int)uVar14) {
        local_f0 = local_150;
        local_e8 = 0;
        local_f4 = local_134;
        local_100 = local_148;
        do {
          if ((0 < (int)uVar6) && (0 < (int)uVar8)) {
            uVar20 = 0;
            lVar31 = local_f0;
            puVar37 = local_100;
            iVar39 = local_f4;
            do {
              if (0 < (int)uVar7) {
                uVar19 = 0;
                iVar17 = (int)local_140 * iVar11 + (int)local_e8 * iVar10 * uVar6 +
                         (int)uVar20 * iVar10;
                puVar35 = puVar37;
                lVar36 = lVar31;
                iVar23 = iVar39;
                do {
                  if (uVar7 < 8) {
LAB_0027d728:
                    uVar33 = 0;
LAB_0027d72c:
                    iVar38 = iVar23 + (int)uVar33;
                    lVar21 = lVar22 * uVar33;
                    lVar32 = uVar24 - uVar33;
                    do {
                      puVar1 = (undefined1 *)(lVar36 + lVar21);
                      lVar32 = lVar32 + -1;
                      lVar21 = lVar21 + lVar22;
                      *(undefined1 *)(param_5 + iVar38) = *puVar1;
                      iVar38 = iVar38 + 1;
                    } while (lVar32 != 0);
                  }
                  else {
                    uVar33 = 0;
                    if (((lVar22 != 1) ||
                        (iVar12 = (int)uVar19 * uVar7, iVar38 = iVar17 + iVar12,
                        iVar38 + (int)(uVar24 - 1) < iVar38)) || (uVar24 - 1 >> 0x20 != 0))
                    goto LAB_0027d72c;
                    lVar21 = (long)(iVar17 + iVar12);
                    if ((param_3 + local_140 * lVar30 + local_e8 * lVar26 + uVar20 * lVar18 +
                                   uVar19 * lVar25 < param_5 + uVar24 + lVar21) &&
                       ((ulong)(param_5 + lVar21) <
                        param_3 + local_140 * lVar30 + uVar24 + local_e8 * lVar26 + uVar20 * lVar18
                                  + uVar19 * lVar25)) goto LAB_0027d728;
                    if (uVar7 < 0x20) {
                      uVar33 = 0;
LAB_0027d814:
                      puVar34 = (undefined8 *)(lVar36 + uVar33);
                      iVar38 = iVar23 + (int)uVar33;
                      lVar21 = uVar33 - uVar29;
                      do {
                        uVar40 = *puVar34;
                        puVar34 = puVar34 + 1;
                        lVar21 = lVar21 + 8;
                        *(undefined8 *)(param_5 + iVar38) = uVar40;
                        iVar38 = iVar38 + 8;
                      } while (lVar21 != 0);
                      uVar33 = uVar29;
                      if (uVar29 != uVar24) goto LAB_0027d72c;
                    }
                    else {
                      uVar33 = uVar27;
                      puVar34 = puVar35;
                      iVar38 = iVar23;
                      do {
                        puVar16 = puVar34 + -1;
                        uVar40 = puVar34[-2];
                        uVar42 = puVar34[1];
                        uVar41 = *puVar34;
                        puVar2 = (undefined8 *)(param_5 + iVar38);
                        puVar34 = puVar34 + 4;
                        uVar33 = uVar33 - 0x20;
                        iVar38 = iVar38 + 0x20;
                        puVar2[1] = *puVar16;
                        *puVar2 = uVar40;
                        puVar2[3] = uVar42;
                        puVar2[2] = uVar41;
                      } while (uVar33 != 0);
                      if (uVar27 != uVar24) {
                        uVar33 = uVar27;
                        if ((uVar7 & 0x18) == 0) goto LAB_0027d72c;
                        goto LAB_0027d814;
                      }
                    }
                  }
                  uVar19 = uVar19 + 1;
                  puVar35 = (undefined8 *)((long)puVar35 + lVar25);
                  iVar23 = iVar23 + uVar7;
                  lVar36 = lVar36 + lVar25;
                } while (uVar19 != uVar8);
              }
              uVar20 = uVar20 + 1;
              puVar37 = (undefined8 *)((long)puVar37 + lVar18);
              lVar31 = lVar31 + lVar18;
              iVar39 = iVar39 + iVar10;
            } while (uVar20 != uVar6);
          }
          local_100 = (undefined8 *)((long)local_100 + lVar26);
          local_e8 = local_e8 + 1;
          local_f4 = local_f4 + iVar10 * uVar6;
          local_f0 = local_f0 + lVar26;
        } while (local_e8 != uVar14);
      }
      local_140 = local_140 + 1;
      local_148 = (undefined8 *)((long)local_148 + lVar30);
      local_134 = local_134 + iVar11;
      local_150 = local_150 + lVar30;
    } while (local_140 != uVar9);
  }
  if (*(long *)(lVar15 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

