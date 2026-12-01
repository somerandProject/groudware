// rea decompile_all
// name: FUN_00347d4c
// address: 0x347d4c
// body: available
// range: 0x347d4c-0x34816b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x348164 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x348168 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00347d4c(long param_1,long param_2,uint param_3,byte *param_4,byte param_5,code *param_6,
                 undefined8 param_7)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  undefined **ppuVar7;
  byte bVar8;
  undefined8 uVar9;
  long *plVar10;
  code *pcVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 *puVar15;
  int *piVar16;
  ulong uVar17;
  undefined **ppuVar18;
  long lVar19;
  long *plVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined **local_110;
  long *local_108;
  int iStack_100;
  int iStack_fc;
  long *local_f8;
  long *local_f0;
  long *local_e8;
  long alStack_e0 [4];
  long *local_c0;
  long local_b0;
  byte local_a8;
  undefined **local_a0;
  undefined **local_98;
  undefined **local_90;
  undefined ***local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_c0 = (long *)0x0;
  local_80 = (undefined ***)0x0;
  if (param_6 != (code *)0x0) {
    local_80 = &local_a0;
    local_a0 = &PTR_FUN_004961c0;
    local_98 = (undefined **)param_6;
  }
  FUN_003485a4(&local_a0,alStack_e0);
  if (&local_a0 == local_80) {
    pcVar11 = (code *)(*local_80)[4];
LAB_00347dec:
    (*pcVar11)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar11 = (code *)(*local_80)[5];
    goto LAB_00347dec;
  }
  if ((int)param_3 < 1) {
    iVar21 = 1;
  }
  else {
    uVar12 = (ulong)param_3;
    if (param_3 < 8) {
      uVar14 = 0;
      iVar21 = 1;
    }
    else {
      uVar14 = uVar12 & 0xfffffff8;
      puVar15 = (undefined8 *)(param_2 + 0x10);
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      iVar28 = 1;
      uVar17 = uVar14;
      do {
        puVar1 = puVar15 + -2;
        puVar3 = puVar15 + -1;
        puVar4 = puVar15 + 1;
        uVar9 = *puVar15;
        uVar17 = uVar17 - 8;
        puVar15 = puVar15 + 4;
        iVar21 = (int)*puVar1 * iVar21;
        iVar22 = (int)((ulong)*puVar1 >> 0x20) * iVar22;
        iVar23 = (int)*puVar3 * iVar23;
        iVar24 = (int)((ulong)*puVar3 >> 0x20) * iVar24;
        iVar25 = (int)uVar9 * iVar25;
        iVar26 = (int)((ulong)uVar9 >> 0x20) * iVar26;
        iVar27 = (int)*puVar4 * iVar27;
        iVar28 = (int)((ulong)*puVar4 >> 0x20) * iVar28;
      } while (uVar17 != 0);
      iVar21 = iVar25 * iVar21 * iVar27 * iVar23 * iVar26 * iVar22 * iVar28 * iVar24;
      if (uVar14 == uVar12) goto LAB_00347e80;
    }
    lVar13 = uVar12 - uVar14;
    piVar16 = (int *)(param_2 + uVar14 * 4);
    do {
      lVar13 = lVar13 + -1;
      iVar21 = *piVar16 * iVar21;
      piVar16 = piVar16 + 1;
    } while (lVar13 != 0);
  }
LAB_00347e80:
  local_b0 = param_1;
  local_a8 = param_5 & 1;
  lVar13 = FUN_003cd23c(param_7);
  iVar22 = *(int *)(lVar13 + 0x1c);
  local_a0 = (undefined **)0x0;
  local_98 = (undefined **)0x0;
  local_90 = (undefined **)0x0;
  lVar19 = (long)iVar22;
  local_f8 = (long *)0x0;
  local_f0 = (long *)0x0;
  local_e8 = (long *)0x0;
  if (iVar22 == 0) {
    FUN_00348394(&local_f8,0);
  }
  else {
    if (iVar22 < 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_a0 = (undefined **)FUN_004855e0(lVar19 * 0x18);
    local_90 = local_a0 + lVar19 * 3;
    local_98 = local_a0;
    FUN_00348394(&local_f8,lVar19);
    iVar23 = 0;
    do {
      while( true ) {
        iVar24 = iVar23;
        plVar5 = local_f0;
        if (local_f0 == local_e8) {
          FUN_00348794(&local_f8,alStack_e0);
        }
        else {
          if (local_c0 == (long *)0x0) {
            local_f0[4] = 0;
          }
          else if (alStack_e0 == local_c0) {
            local_f0[4] = (long)local_f0;
            (**(code **)(*local_c0 + 0x18))(local_c0,local_f0);
          }
          else {
            lVar19 = (**(code **)(*local_c0 + 0x10))();
            plVar5[4] = lVar19;
          }
          local_f0 = plVar5 + 8;
          *(byte *)(plVar5 + 7) = local_a8;
          plVar5[6] = local_b0;
        }
        local_108 = local_f0 + -8;
        iVar23 = 0;
        if (iVar22 != 0) {
          iVar23 = (iVar21 - iVar24) / iVar22;
        }
        iVar23 = iVar23 + iVar24;
        local_110 = &PTR_FUN_00496208;
        iStack_100 = iVar24;
        iStack_fc = iVar23;
        if (local_90 <= local_98) break;
        *local_98 = (undefined *)&PTR_FUN_00496208;
        ppuVar18 = local_98 + 3;
        local_98[2] = (undefined *)CONCAT44(iVar23,iVar24);
        local_98[1] = (undefined *)local_108;
        iVar22 = iVar22 + -1;
        local_98 = ppuVar18;
        if (iVar22 == 0) goto LAB_00347fe8;
      }
      FUN_0034899c(&local_a0,&local_110);
      iVar22 = iVar22 + -1;
    } while (iVar22 != 0);
  }
LAB_00347fe8:
  ppuVar18 = local_a0;
  uVar12 = (long)local_98 - (long)local_a0;
  uVar9 = FUN_003cd6d8(*(undefined8 *)(lVar13 + 8));
  FUN_003d83ec(uVar9,(int)(uVar12 >> 3) * -0x55555555,0x18,ppuVar18);
  bVar8 = *(byte *)(local_f8 + 7);
  *param_4 = bVar8;
  plVar5 = local_f8;
  plVar20 = local_f0;
  if ((ulong)((long)local_f0 - (long)local_f8 >> 6) < 2) {
joined_r0x0034807c:
    plVar6 = local_f8;
    if (plVar20 != local_f8) {
      plVar10 = (long *)plVar20[-4];
      plVar20 = plVar20 + -8;
      if (plVar20 != plVar10) goto code_r0x003480a8;
      pcVar11 = *(code **)(*plVar10 + 0x20);
      goto LAB_0034808c;
    }
    local_f0 = local_f8;
    local_f8 = plVar5;
    free(plVar5);
  }
  else {
    uVar12 = 1;
    lVar13 = 0x78;
    do {
      bVar8 = (*param_6)(bVar8 != 0,*(undefined1 *)((long)local_f8 + lVar13));
      bVar8 = bVar8 & 1;
      *param_4 = bVar8;
      uVar12 = uVar12 + 1;
      lVar13 = lVar13 + 0x40;
    } while (uVar12 < (ulong)((long)local_f0 - (long)local_f8 >> 6));
    plVar5 = local_f8;
    plVar20 = local_f0;
    if (local_f8 != (long *)0x0) goto joined_r0x0034807c;
  }
  ppuVar7 = local_a0;
  ppuVar18 = local_98;
  if (local_a0 != (undefined **)0x0) {
    while (ppuVar18 != ppuVar7) {
      ppuVar18 = ppuVar18 + -3;
      (**(code **)*ppuVar18)(ppuVar18);
    }
    local_98 = ppuVar7;
    free(local_a0);
  }
  if (alStack_e0 == local_c0) {
    pcVar11 = *(code **)(*local_c0 + 0x20);
  }
  else {
    if (local_c0 == (long *)0x0) goto LAB_00348130;
    pcVar11 = *(code **)(*local_c0 + 0x28);
  }
  (*pcVar11)();
LAB_00348130:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
code_r0x003480a8:
  local_f8 = plVar6;
  if (plVar10 != (long *)0x0) {
    pcVar11 = *(code **)(*plVar10 + 0x28);
LAB_0034808c:
    local_f8 = plVar5;
    (*pcVar11)();
    plVar5 = local_f8;
    local_f8 = plVar6;
  }
  goto joined_r0x0034807c;
}

