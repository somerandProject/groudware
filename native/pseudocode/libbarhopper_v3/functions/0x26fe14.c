// rea decompile_all
// name: FUN_0026fe14
// address: 0x26fe14
// body: available
// range: 0x26fe14-0x27016f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x270168 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27016c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026fe14(uint *param_1,long param_2,undefined8 param_3,void *param_4,void *param_5,
                 long param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint *puVar5;
  uint *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  uint *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined **local_108;
  undefined8 local_100;
  void *pvStack_f8;
  int local_f0;
  int iStack_ec;
  int local_e8;
  undefined4 uStack_e4;
  undefined8 local_dc;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  int local_88 [2];
  int local_80;
  undefined4 uStack_7c;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar3 = *param_1;
  uVar9 = (ulong)uVar3;
  if ((int)uVar3 < 6) {
    if ((int)uVar3 < 1) {
      uVar14 = 1;
      goto LAB_0026fef0;
    }
    param_1 = param_1 + 2;
  }
  else {
    param_1 = *(uint **)(param_1 + 2);
  }
  if (uVar3 < 8) {
    uVar12 = 0;
    uVar14 = 1;
  }
  else {
    uVar12 = uVar9 & 0xfffffff8;
    puVar11 = param_1 + 4;
    iVar15 = 1;
    iVar16 = 1;
    iVar17 = 1;
    iVar18 = 1;
    iVar19 = 1;
    iVar20 = 1;
    iVar21 = 1;
    iVar22 = 1;
    uVar14 = uVar12;
    do {
      puVar1 = puVar11 + -4;
      puVar5 = puVar11 + -2;
      puVar6 = puVar11 + 2;
      uVar8 = *(undefined8 *)puVar11;
      uVar14 = uVar14 - 8;
      puVar11 = puVar11 + 8;
      iVar15 = (int)*(undefined8 *)puVar1 * iVar15;
      iVar16 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar16;
      iVar17 = (int)*(undefined8 *)puVar5 * iVar17;
      iVar18 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar18;
      iVar19 = (int)uVar8 * iVar19;
      iVar20 = (int)((ulong)uVar8 >> 0x20) * iVar20;
      iVar21 = (int)*(undefined8 *)puVar6 * iVar21;
      iVar22 = (int)((ulong)*(undefined8 *)puVar6 >> 0x20) * iVar22;
    } while (uVar14 != 0);
    uVar14 = (ulong)(uint)(iVar19 * iVar15 * iVar21 * iVar17 * iVar20 * iVar16 * iVar22 * iVar18);
    if (uVar12 == uVar9) goto LAB_0026fef0;
  }
  lVar10 = uVar9 - uVar12;
  puVar11 = param_1 + uVar12;
  do {
    lVar10 = lVar10 + -1;
    uVar14 = (ulong)(*puVar11 * (int)uVar14);
    puVar11 = puVar11 + 1;
  } while (lVar10 != 0);
LAB_0026fef0:
  iVar15 = (int)param_2;
  if (iVar15 < 0) {
    iVar15 = iVar15 + 1;
  }
  uVar3 = iVar15 >> 1;
  if ((int)uVar3 < 2) {
    uVar3 = 1;
  }
  uVar2 = *(uint *)(param_6 + 0x1c);
  if ((int)uVar3 <= (int)*(uint *)(param_6 + 0x1c)) {
    uVar2 = uVar3;
  }
  uVar9 = -(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2;
  uVar12 = (ulong)(int)uVar2;
  memset(param_5,0,uVar9 * uVar12);
  local_a0 = (undefined8 *)0x0;
  local_98 = (undefined8 *)0x0;
  local_90 = (undefined8 *)0x0;
  iVar15 = (int)uVar14;
  if (uVar2 != 0) {
    if ((int)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_a0 = (undefined8 *)FUN_004855e0(uVar12 * 0x28);
    lVar10 = 0;
    local_90 = local_a0 + uVar12 * 5;
    local_f0 = 0;
    local_98 = local_a0;
    while( true ) {
      iVar16 = 0;
      if (uVar12 != 0) {
        iVar16 = (int)((ulong)(param_2 - local_f0) / uVar12);
      }
      iVar16 = local_f0 + iVar16;
      local_108 = &PTR_FUN_00495a30;
      uStack_e4 = (undefined4)lVar10;
      local_100 = param_3;
      pvStack_f8 = param_5;
      iStack_ec = iVar16;
      local_e8 = iVar15;
      if (local_98 < local_90) {
        *local_98 = &PTR_FUN_00495a30;
        local_98[4] = CONCAT44(uStack_e4,iVar15);
        local_98[3] = CONCAT44(iVar16,local_f0);
        local_98[2] = param_5;
        local_98[1] = param_3;
        local_98 = local_98 + 5;
      }
      else {
        FUN_00270258(&local_a0,&local_108);
      }
      if ((ulong)uVar2 - 1 == lVar10) break;
      lVar10 = lVar10 + 1;
      uVar12 = uVar12 - 1;
      local_f0 = iVar16;
    }
  }
  puVar13 = local_a0;
  uVar14 = (long)local_98 - (long)local_a0;
  uVar8 = FUN_003cd6d8(*(undefined8 *)(param_6 + 8));
  FUN_003d83ec(uVar8,(int)(uVar14 >> 3) * -0x33333333,0x28,puVar13);
  local_88[0] = 1;
  local_dc = 0x7fffffff80000000;
  local_80 = iVar15;
  memcpy(param_4,param_5,uVar9);
  if (1 < (ulong)(((long)local_98 - (long)local_a0 >> 3) * -0x3333333333333333)) {
    uVar9 = 1;
    do {
      param_5 = (void *)((long)param_5 + (long)iVar15 * 4);
      FUN_0026986c(&local_108,local_88,param_4,local_88,param_5,local_88,param_4);
      uVar9 = uVar9 + 1;
    } while (uVar9 < (ulong)(((long)local_98 - (long)local_a0 >> 3) * -0x3333333333333333));
    if ((5 < local_88[0]) && ((void *)CONCAT44(uStack_7c,local_80) != (void *)0x0)) {
      free((void *)CONCAT44(uStack_7c,local_80));
    }
  }
  puVar7 = local_a0;
  puVar13 = local_98;
  if (local_a0 != (undefined8 *)0x0) {
    while (puVar13 != puVar7) {
      puVar13 = puVar13 + -5;
      (**(code **)*puVar13)(puVar13);
    }
    local_98 = puVar7;
    free(local_a0);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

