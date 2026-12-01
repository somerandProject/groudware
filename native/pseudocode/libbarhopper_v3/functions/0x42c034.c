// rea decompile_all
// name: FUN_0042c034
// address: 0x42c034
// body: available
// range: 0x42c034-0x42c12f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42c12c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0042c034(char *param_1,ulong param_2,code *param_3,undefined8 param_4)

{
  long lVar1;
  int __fd;
  uint uVar2;
  uint uVar3;
  ssize_t sVar4;
  char *pcVar5;
  int *piVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  puVar7 = auStack_60 + -(param_2 + 0xf & 0xfffffffffffffff0);
  __fd = open(param_1,0);
  if (__fd == -1) {
    piVar6 = (int *)__errno();
    pcVar5 = strerror(*piVar6);
    uVar2 = 0;
  }
  else {
    uVar8 = 0;
    do {
      sVar4 = read(__fd,puVar7 + uVar8,param_2 - uVar8);
      if (sVar4 < 0) {
        piVar6 = (int *)__errno();
        strerror(*piVar6);
LAB_0042c0f0:
        uVar2 = 0;
        goto LAB_0042c0f4;
      }
      uVar8 = sVar4 + uVar8;
      if (param_2 <= uVar8) goto LAB_0042c0f0;
    } while (sVar4 != 0);
    uVar2 = (*param_3)(puVar7,puVar7 + uVar8,param_4);
LAB_0042c0f4:
    uVar3 = close(__fd);
    pcVar5 = (char *)(ulong)uVar3;
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar5);
  }
  return uVar2 & 1;
}

