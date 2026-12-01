// rea decompile_all
// name: FUN_0043cd90
// address: 0x43cd90
// body: available
// range: 0x43cd90-0x43ce4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043cd90(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  
  if (*(long *)(param_3 + 8) == 0) {
    return 0;
  }
  lVar2 = *(long *)(param_1 + 0x30);
  uVar4 = 0;
  do {
    lVar3 = *(long *)(param_1 + 0x38) - lVar2;
    lVar1 = lVar2;
    while( true ) {
      if (lVar3 == 0) {
        if (uVar4 < 2) {
          return 0;
        }
        (**(code **)(param_2 + 0x28))
                  (param_2,"%s:%d %s was not true.",
                   "third_party/tensorflow/lite/simple_memory_arena.cc",0x6e,
                   "erased_allocs_count <= 1");
        return 1;
      }
      if (*(int *)(lVar2 + 0x10) == *(int *)(param_3 + 0x10)) break;
      lVar2 = lVar2 + 0x20;
      lVar1 = lVar1 + 0x20;
      lVar3 = lVar3 + -0x20;
    }
    uVar4 = uVar4 + 1;
    lVar2 = FUN_0043ce50((long *)(param_1 + 0x30),lVar1);
  } while( true );
}

