// rea decompile_all
// name: FUN_0023c9cc
// address: 0x23c9cc
// body: available
// range: 0x23c9cc-0x23cac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23cac4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0023c9cc(void *param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  void *pvVar3;
  uint uVar4;
  ssize_t sVar5;
  int *piVar6;
  size_t __nbytes;
  int iVar7;
  char local_48 [16];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pvVar3 = param_1;
  if (param_1 != (void *)0x0) {
    if (param_2 == 0) {
      bVar1 = true;
      goto LAB_0023ca9c;
    }
    builtin_strncpy(local_48,"/dev/urandom",0xd);
    uVar4 = open(local_48,0);
    pvVar3 = (void *)(ulong)uVar4;
    if (uVar4 != 0xffffffff) {
      __nbytes = param_2 << 2;
      do {
        bVar1 = true;
LAB_0023ca34:
        if (__nbytes == 0) goto LAB_0023ca8c;
        sVar5 = read(uVar4,param_1,__nbytes);
        iVar7 = (int)sVar5;
        if (iVar7 < 1) goto code_r0x0023ca54;
        param_1 = (void *)((long)param_1 + (long)iVar7);
        __nbytes = __nbytes - (long)iVar7;
      } while( true );
    }
  }
  param_1 = pvVar3;
  bVar1 = false;
LAB_0023ca9c:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return bVar1;
code_r0x0023ca54:
  piVar6 = (int *)__errno();
  bVar1 = iVar7 == -1 && *piVar6 == 4;
  if (iVar7 != -1 || *piVar6 != 4) {
LAB_0023ca8c:
    uVar4 = close(uVar4);
    param_1 = (void *)(ulong)uVar4;
    goto LAB_0023ca9c;
  }
  goto LAB_0023ca34;
}

