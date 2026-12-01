// rea decompile_all
// name: FUN_00209c54
// address: 0x209c54
// body: available
// range: 0x209c54-0x209dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x209dc0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00209c54(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  int *piVar3;
  long lVar4;
  long *plVar5;
  undefined4 local_1dc;
  undefined1 auStack_1d8 [4];
  int aiStack_1d4 [31];
  undefined1 auStack_158 [240];
  long local_68;
  long local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*(int *)(param_1 + 0x24) == 0) {
    FUN_00209dc4(param_1,param_2,0,0x1e);
  }
  else {
    FUN_00209ecc(auStack_158,(long)*(int *)(param_1 + 0x24),auStack_1d8);
    plVar1 = *(long **)(param_1 + 0x10);
    lVar4 = local_60;
    for (plVar5 = *(long **)(param_1 + 8); plVar1 != plVar5; plVar5 = plVar5 + 1) {
      FUN_001f4e34(*plVar5,lVar4);
      lVar4 = lVar4 + (long)*(int *)(*plVar5 + 0xc) * 0x28;
    }
    local_1dc = 0;
    FUN_00209f10(auStack_1d8,&local_1dc);
    lVar4 = local_60;
    for (local_68 = local_68 * 0x28; local_68 != 0; local_68 = local_68 + -0x28) {
      piVar3 = (int *)(lVar4 + 0x24);
      lVar4 = lVar4 + 0x28;
      aiStack_1d4[*piVar3] = aiStack_1d4[*piVar3] + 1;
    }
    piVar3 = (int *)thunk_FUN_0020abd0((ulong)auStack_1d8 | 4,auStack_158);
    if (*(int *)(param_1 + 0x24) * 0x1e + *piVar3 * -0x1a < *(int *)(param_1 + 0x24) * 0x18) {
      FUN_00209dc4(param_1,param_2,local_60,(long)piVar3 - ((ulong)auStack_1d8 | 4) >> 2);
    }
    else {
      FUN_00209f20(param_1,param_2);
    }
    FUN_0020ca6c(auStack_158);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

