// rea decompile_all
// name: FUN_00252204
// address: 0x252204
// body: available
// range: 0x252204-0x2522d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x252230 to 0x252a24 FUN_00252a24 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00252204(void)

{
  char *param3;
  long lVar1;
  undefined8 uVar2;
  char *param5;
  byte local_28 [16];
  char *local_18;
  
  lVar1 = FUN_00252a88("libandroid.so");
  if (lVar1 != 0) {
    uVar2 = FUN_00252a24(lVar1,"ASharedMemory_create",0);
    return uVar2;
  }
  uVar2 = dlerror();
  FUN_001aa058(local_28,uVar2);
  lVar1 = FUN_00252a88("libcutils.so");
  if (lVar1 == 0) {
    param3 = (char *)((ulong)local_28 | 1);
    if ((local_28[0] & 1) != 0) {
      param3 = local_18;
    }
    param5 = (char *)dlerror();
    fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,
            "nnapi error: unable to open both library %s (%s) and library %s (%s)\n","libandroid.so"
            ,param3,"libcutils.so",param5);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00252a24(lVar1,"ashmem_create_region",0);
  }
  FUN_00485e08(local_28);
  return uVar2;
}

