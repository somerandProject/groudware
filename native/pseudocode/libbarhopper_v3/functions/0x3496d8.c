// rea decompile_all
// name: FUN_003496d8
// address: 0x3496d8
// body: available
// range: 0x3496d8-0x349af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x349aec to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x349af0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003496d8(undefined4 param_1,long param_2,long param_3,uint param_4,uint *param_5,
                 code *param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  undefined **ppuVar7;
  undefined8 uVar8;
  long *plVar9;
  code *pcVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  int *piVar15;
  undefined **ppuVar16;
  long lVar17;
  long *plVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined **local_120;
  long *local_118;
  int iStack_110;
  int iStack_10c;
  long *local_108;
  long *local_100;
  long *local_f8;
  long alStack_f0 [4];
  long *local_d0;
  long local_c0;
  undefined4 local_b8;
  undefined **local_b0;
  undefined **local_a8;
  undefined **local_a0;
  undefined ***local_90;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  local_d0 = (long *)0x0;
  local_90 = (undefined ***)0x0;
  if (param_6 != (code *)0x0) {
    local_90 = &local_b0;
    local_b0 = &PTR_FUN_00496230;
    local_a8 = (undefined **)param_6;
  }
  FUN_003485a4(&local_b0,alStack_f0);
  if (&local_b0 == local_90) {
    pcVar10 = (code *)(*local_90)[4];
LAB_0034977c:
    (*pcVar10)();
  }
  else if (local_90 != (undefined ***)0x0) {
    pcVar10 = (code *)(*local_90)[5];
    goto LAB_0034977c;
  }
  if ((int)param_4 < 1) {
    iVar20 = 1;
  }
  else {
    uVar11 = (ulong)param_4;
    if (param_4 < 8) {
      uVar13 = 0;
      iVar20 = 1;
    }
    else {
      uVar13 = uVar11 & 0xfffffff8;
      puVar14 = (undefined8 *)(param_3 + 0x10);
      iVar20 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      uVar19 = uVar13;
      do {
        puVar1 = puVar14 + -2;
        puVar3 = puVar14 + -1;
        puVar4 = puVar14 + 1;
        uVar8 = *puVar14;
        uVar19 = uVar19 - 8;
        puVar14 = puVar14 + 4;
        iVar20 = (int)*puVar1 * iVar20;
        iVar21 = (int)((ulong)*puVar1 >> 0x20) * iVar21;
        iVar22 = (int)*puVar3 * iVar22;
        iVar23 = (int)((ulong)*puVar3 >> 0x20) * iVar23;
        iVar24 = (int)uVar8 * iVar24;
        iVar25 = (int)((ulong)uVar8 >> 0x20) * iVar25;
        iVar26 = (int)*puVar4 * iVar26;
        iVar27 = (int)((ulong)*puVar4 >> 0x20) * iVar27;
      } while (uVar19 != 0);
      iVar20 = iVar24 * iVar20 * iVar26 * iVar22 * iVar25 * iVar21 * iVar27 * iVar23;
      if (uVar13 == uVar11) goto LAB_00349810;
    }
    lVar12 = uVar11 - uVar13;
    piVar15 = (int *)(param_3 + uVar13 * 4);
    do {
      lVar12 = lVar12 + -1;
      iVar20 = *piVar15 * iVar20;
      piVar15 = piVar15 + 1;
    } while (lVar12 != 0);
  }
LAB_00349810:
  local_c0 = param_2;
  local_b8 = param_1;
  lVar12 = FUN_003cd23c(param_7);
  iVar21 = *(int *)(lVar12 + 0x1c);
  local_b0 = (undefined **)0x0;
  local_a8 = (undefined **)0x0;
  local_a0 = (undefined **)0x0;
  lVar17 = (long)iVar21;
  local_108 = (long *)0x0;
  local_100 = (long *)0x0;
  local_f8 = (long *)0x0;
  if (iVar21 == 0) {
    FUN_00349f04(&local_108,0);
  }
  else {
    if (iVar21 < 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_b0 = (undefined **)FUN_004855e0(lVar17 * 0x18);
    local_a0 = local_b0 + lVar17 * 3;
    local_a8 = local_b0;
    FUN_00349f04(&local_108,lVar17);
    iVar22 = 0;
    do {
      while( true ) {
        iVar23 = iVar22;
        plVar5 = local_100;
        if (local_100 == local_f8) {
          FUN_0034a18c(&local_108,alStack_f0);
        }
        else {
          if (local_d0 == (long *)0x0) {
            local_100[4] = 0;
          }
          else if (alStack_f0 == local_d0) {
            local_100[4] = (long)local_100;
            (**(code **)(*local_d0 + 0x18))(local_d0,local_100);
          }
          else {
            lVar17 = (**(code **)(*local_d0 + 0x10))();
            plVar5[4] = lVar17;
          }
          local_100 = plVar5 + 8;
          *(undefined4 *)(plVar5 + 7) = local_b8;
          plVar5[6] = local_c0;
        }
        local_118 = local_100 + -8;
        iVar22 = 0;
        if (iVar21 != 0) {
          iVar22 = (iVar20 - iVar23) / iVar21;
        }
        iVar22 = iVar22 + iVar23;
        local_120 = &PTR_FUN_00496278;
        iStack_110 = iVar23;
        iStack_10c = iVar22;
        if (local_a0 <= local_a8) break;
        *local_a8 = (undefined *)&PTR_FUN_00496278;
        ppuVar16 = local_a8 + 3;
        local_a8[2] = (undefined *)CONCAT44(iVar22,iVar23);
        local_a8[1] = (undefined *)local_118;
        iVar21 = iVar21 + -1;
        local_a8 = ppuVar16;
        if (iVar21 == 0) goto LAB_00349978;
      }
      FUN_0034a394(&local_b0,&local_120);
      iVar21 = iVar21 + -1;
    } while (iVar21 != 0);
  }
LAB_00349978:
  ppuVar16 = local_b0;
  uVar11 = (long)local_a8 - (long)local_b0;
  uVar8 = FUN_003cd6d8(*(undefined8 *)(lVar12 + 8));
  FUN_003d83ec(uVar8,(int)(uVar11 >> 3) * -0x55555555,0x18,ppuVar16);
  uVar11 = (ulong)*(uint *)(local_108 + 7);
  *param_5 = *(uint *)(local_108 + 7);
  plVar5 = local_108;
  plVar18 = local_100;
  if ((ulong)((long)local_100 - (long)local_108 >> 6) < 2) {
joined_r0x00349a00:
    plVar6 = local_108;
    if (plVar18 != local_108) {
      plVar9 = (long *)plVar18[-4];
      plVar18 = plVar18 + -8;
      if (plVar18 != plVar9) goto code_r0x00349a2c;
      pcVar10 = *(code **)(*plVar9 + 0x20);
      goto LAB_00349a10;
    }
    local_100 = local_108;
    local_108 = plVar5;
    free(plVar5);
  }
  else {
    uVar19 = 1;
    lVar12 = 0x78;
    do {
      uVar11 = (*param_6)(uVar11,*(undefined4 *)((long)local_108 + lVar12));
      *param_5 = (uint)uVar11;
      uVar19 = uVar19 + 1;
      lVar12 = lVar12 + 0x40;
    } while (uVar19 < (ulong)((long)local_100 - (long)local_108 >> 6));
    plVar5 = local_108;
    plVar18 = local_100;
    if (local_108 != (long *)0x0) goto joined_r0x00349a00;
  }
  ppuVar7 = local_b0;
  ppuVar16 = local_a8;
  if (local_b0 != (undefined **)0x0) {
    while (ppuVar16 != ppuVar7) {
      ppuVar16 = ppuVar16 + -3;
      (**(code **)*ppuVar16)(ppuVar16);
    }
    local_a8 = ppuVar7;
    free(local_b0);
  }
  if (alStack_f0 == local_d0) {
    pcVar10 = *(code **)(*local_d0 + 0x20);
  }
  else {
    if (local_d0 == (long *)0x0) goto LAB_00349ab4;
    pcVar10 = *(code **)(*local_d0 + 0x28);
  }
  (*pcVar10)();
LAB_00349ab4:
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
code_r0x00349a2c:
  local_108 = plVar6;
  if (plVar9 != (long *)0x0) {
    pcVar10 = *(code **)(*plVar9 + 0x28);
LAB_00349a10:
    local_108 = plVar5;
    (*pcVar10)();
    plVar5 = local_108;
    local_108 = plVar6;
  }
  goto joined_r0x00349a00;
}

