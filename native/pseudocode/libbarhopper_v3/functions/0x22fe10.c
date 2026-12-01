// rea decompile_all
// name: FUN_0022fe10
// address: 0x22fe10
// body: available
// range: 0x22fe10-0x230027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x230024 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022fe10(undefined8 *param_1,long *param_2,long *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 local_100 [12];
  undefined **local_a0;
  undefined8 *puStack_98;
  undefined8 *local_90;
  undefined ***local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  FUN_001f8dc8(param_2);
  iVar3 = FUN_00230028();
  if (iVar3 == 0) {
    FUN_00230aec();
  }
  else {
    iVar3 = 0;
    param_1[0xf] = param_1[0xe];
    do {
      FUN_001f8dc8(param_3);
      iVar4 = FUN_00230028();
      if (0 < iVar4) {
        iVar3 = iVar4 + iVar3;
        if (0x16 < iVar3) {
          uVar5 = FUN_001f8dc8(param_2);
          uVar7 = *(undefined8 *)(*param_2 + 8);
          FUN_00230150(*param_1,uVar5,param_1 + 0x11);
          FUN_00207990(0,local_100,uVar7);
          if ((param_1[0x11] & 1) == 0) {
            puVar9 = param_1 + 0x12;
          }
          else {
            puVar9 = (undefined8 *)param_1[0x12];
          }
          lVar10 = ((ulong)param_1[0x11] >> 1) * 0x38;
          puVar8 = puVar9;
          goto LAB_0022ffa4;
        }
        local_100[0] = FUN_001f8dc8(param_3);
        FUN_001ae3fc(param_1 + 0xe,local_100);
      }
      FUN_00230b68(param_3);
    } while (*(ulong *)(*param_3 + 8) <= (ulong)param_2[2]);
    if (param_1[0xe] != param_1[0xf]) {
      uVar7 = *param_1;
      uVar5 = FUN_001f8dc8(param_2);
      FUN_00230150(uVar7,uVar5,param_1 + 0x11);
      uVar5 = param_1[1];
      puVar9 = param_1 + 0x82;
      FUN_001f55e0(puVar9);
      puVar1 = (undefined8 *)param_1[0xf];
      for (puVar8 = (undefined8 *)param_1[0xe]; puVar1 != puVar8; puVar8 = puVar8 + 1) {
        FUN_00230184(uVar5,*puVar8,puVar9);
      }
      uVar6 = FUN_00230438(param_1,param_1 + 0x11,puVar9);
      if ((uVar6 & 1) == 0) goto LAB_0022ffe8;
    }
  }
  FUN_00230b68(param_2);
LAB_0022ff78:
  uVar5 = 1;
  goto LAB_0022ffec;
  while( true ) {
    local_a0 = &PTR_FUN_00494d08;
    puStack_98 = puVar9;
    local_90 = param_1;
    local_80 = &local_a0;
    uVar6 = FUN_00205b78(param_1 + 4,puVar8 + 1,puVar8 + 4,local_100,&local_a0);
    FUN_001bf964(&local_a0);
    puVar8 = puVar8 + 7;
    puVar9 = puVar9 + 7;
    lVar10 = lVar10 + -0x38;
    if ((uVar6 & 1) == 0) break;
LAB_0022ffa4:
    if (lVar10 == 0) {
      FUN_00230aec();
      goto LAB_0022ff78;
    }
  }
LAB_0022ffe8:
  uVar5 = 0;
LAB_0022ffec:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}

