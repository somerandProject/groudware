// rea decompile_all
// name: FUN_00216a40
// address: 0x216a40
// body: available
// range: 0x216a40-0x216c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x216c50 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00216a40(long *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 *local_118;
  undefined **local_110;
  long *plStack_108;
  undefined ***local_f0;
  long local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [32];
  undefined8 local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  plVar6 = param_1 + 0x14;
  if ((*plVar6 == 0) || (*(int *)(*plVar6 + 0x20) == 0)) {
    FUN_0021c480(&local_e0,*(undefined8 *)*param_1);
    FUN_0021c4b8(param_1 + 1,&local_e0);
    lVar5 = local_e0;
    local_e0 = 0;
    if (lVar5 != 0) {
      FUN_001ade78();
    }
    lVar5 = *param_1;
    param_1[3] = 0x3cd0000000000000;
    param_1[5] = param_1[0x14];
    if (*(char *)(lVar5 + 0xb) != '\0') {
      *(undefined1 *)(param_1 + 2) = 1;
    }
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    if (*(long *)(lVar5 + 0x50) == 0) {
      FUN_00216c54(&local_e0,param_1 + 1);
      lVar5 = local_e0;
      local_e0 = 0;
      FUN_00218480(param_1 + 6,lVar5);
      FUN_00216c88(&local_e0);
      lVar5 = *param_1;
      lVar7 = param_1[6];
      local_118 = (undefined8 *)FUN_004855e0(0x28);
      local_118[2] = param_1 + 7;
      local_118[3] = param_1 + 10;
      local_118[4] = plVar6;
      *local_118 = &PTR_FUN_00494978;
      local_118[1] = lVar5 + 0x38;
      FUN_0021c80c(lVar7,&local_118);
      puVar2 = local_118;
      local_118 = (undefined8 *)0x0;
      if (puVar2 != (undefined8 *)0x0) {
        FUN_001ade78();
      }
      local_110 = &PTR_FUN_004949c0;
      local_f0 = &local_110;
      plStack_108 = param_1;
      FUN_0021ca68(param_1[6],&local_110);
      FUN_001bf964(&local_110);
      FUN_00216590(param_1,*(undefined1 *)(*param_1 + 0x20));
      uVar4 = FUN_00216c90(plVar6,param_1 + 0xd);
      if ((uVar4 & 1) != 0) {
        FUN_0021ca74(param_1[6],param_2);
      }
    }
    else {
      local_80 = 0;
      local_e0 = CONCAT35(local_e0._5_3_,0x102010200);
      local_d8 = 0xffffffff;
      uStack_c8 = 0;
      local_d0 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      uStack_a8 = 0;
      local_b0 = 0;
      uVar4 = FUN_00216590(param_1,*(undefined1 *)(lVar5 + 0x20));
      if ((uVar4 & 1) == 0) {
        bVar3 = 0;
      }
      else {
        bVar3 = FUN_0021678c(param_1);
        bVar3 = bVar3 ^ 1;
      }
      **(byte **)(*param_1 + 0x50) = bVar3 & 1;
      FUN_001bf964(auStack_a0);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

