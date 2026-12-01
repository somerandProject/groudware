// rea decompile_all
// name: FUN_0042b670
// address: 0x42b670
// body: available
// range: 0x42b670-0x42b803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42b800 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0042b670(char *param_1,size_t param_2,code *param_3,undefined8 param_4)

{
  long lVar1;
  int __fd;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  char *pcVar7;
  char *pcVar8;
  long lVar9;
  char *pcVar10;
  char *pcVar11;
  char acStack_70 [8];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  pcVar7 = acStack_70 + -(param_2 + 0xf & 0xfffffffffffffff0);
  __fd = open(param_1,0);
  if (__fd == -1) {
    piVar6 = (int *)__errno();
    pcVar7 = strerror(*piVar6);
    uVar2 = 0;
  }
  else {
    lVar4 = read(__fd,pcVar7,param_2);
    if (lVar4 < 0) {
LAB_0042b784:
      piVar6 = (int *)__errno();
      strerror(*piVar6);
LAB_0042b790:
      uVar2 = 0;
    }
    else {
      lVar9 = 1;
      pcVar10 = pcVar7;
      while (pcVar10 = pcVar10 + lVar4, lVar4 != 0) {
        pcVar8 = pcVar7;
        if (pcVar7 == pcVar10) {
          pcVar10 = pcVar7;
        }
        else {
          do {
            pcVar11 = pcVar8;
            while (*pcVar11 != '\n') {
              pcVar11 = pcVar11 + 1;
              if (pcVar10 == pcVar11) goto LAB_0042b75c;
            }
            uVar5 = (*param_3)(pcVar8,pcVar11,param_4,lVar9);
            if ((uVar5 & 1) == 0) goto LAB_0042b790;
            lVar9 = lVar9 + 1;
            pcVar8 = pcVar11 + 1;
          } while (pcVar10 + -1 != pcVar11);
          pcVar8 = pcVar10;
        }
LAB_0042b75c:
        memmove(pcVar7,pcVar8,(long)pcVar10 - (long)pcVar8);
        pcVar10 = pcVar7 + ((long)pcVar10 - (long)pcVar8);
        lVar4 = read(__fd,pcVar10,(size_t)(pcVar7 + (param_2 - (long)pcVar10)));
        if (lVar4 < 0) goto LAB_0042b784;
      }
      uVar2 = (*param_3)(pcVar7,pcVar10,param_4,lVar9);
    }
    uVar3 = close(__fd);
    pcVar7 = (char *)(ulong)uVar3;
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar7);
  }
  return uVar2 & 1;
}

