// rea decompile_all
// name: FUN_00215e5c
// address: 0x215e5c
// body: available
// range: 0x215e5c-0x215f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x215f7c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00215e5c(long param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  long lVar1;
  byte bVar2;
  long *plVar3;
  undefined **local_80;
  undefined8 *puStack_78;
  long local_70;
  undefined1 *local_60;
  long local_48;
  
  local_60 = (undefined1 *)&local_80;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)(param_1 + 0x88);
  *(long *)(param_1 + 0x90) = *plVar3;
  local_80 = &PTR_FUN_00494858;
  puStack_78 = param_2;
  local_70 = param_1;
  FUN_00215f80(param_3,param_2 + 1,&local_80);
  FUN_001bf964(&local_80);
  if (*plVar3 == *(long *)(param_1 + 0x90)) {
    bVar2 = *(char *)(param_4 + 0xc0) == '\0';
  }
  else {
    if ((ulong)((*(long *)(param_1 + 0x90) - *plVar3) / 0x14) < 2) {
      bVar2 = 0;
    }
    else {
      thunk_FUN_00218c7c();
      bVar2 = (byte)local_70 & 0xf8;
    }
    puStack_78 = (undefined8 *)0x7fffffff;
    local_80 = (undefined **)0x7fffffff;
    local_70 = CONCAT71(local_70._1_7_,bVar2);
    FUN_002021a8(plVar3,&local_80);
    FUN_00215a6c(&local_80,*param_3,plVar3,0);
    bVar2 = FUN_00214320(param_4,*param_2,&local_80);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar2 & 1;
}

