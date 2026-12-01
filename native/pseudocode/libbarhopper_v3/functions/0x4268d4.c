// rea decompile_all
// name: FUN_004268d4
// address: 0x4268d4
// body: available
// range: 0x4268d4-0x426953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42694c to 0x3d83e8 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004268d4(long *param_1)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  pthread_t *ppVar4;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  plVar2 = param_1;
  if (1 < (ulong)param_1[0x1f]) {
    lVar3 = param_1[0x1f] - 1;
    *param_1 = lVar3;
    *(undefined4 *)(param_1 + 1) = 1;
    *(undefined4 *)((long)param_1 + 0xc) = 2;
    syscall(0x62,(undefined4 *)((long)param_1 + 0xc),0x81,0x7fffffff);
    ppVar4 = (pthread_t *)(param_1 + 0x35);
    do {
      pthread_join(*ppVar4,(void **)0x0);
      lVar3 = lVar3 + -1;
      ppVar4 = ppVar4 + 8;
    } while (lVar3 != 0);
    uVar1 = pthread_mutex_destroy((pthread_mutex_t *)((long)param_1 + 0xcc));
    plVar2 = (long *)(ulong)uVar1;
  }
  FUN_001ab8ec(plVar2);
  free(param_1);
  return;
}

