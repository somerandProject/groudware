// rea decompile_all
// name: FUN_001f1154
// address: 0x1f1154
// body: available
// range: 0x1f1154-0x1f125b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f11e4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f1154(undefined8 param_1)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  char *__filename;
  FILE *__stream;
  undefined4 *puVar5;
  
  do {
    cVar3 = DAT_004ac1d0;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(&DAT_004ac1d0,0x10);
    if (bVar2) {
      DAT_004ac1d0 = '\x01';
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0' || cVar3 != '\0');
  if (DAT_0049e4b0 < 0) {
    __filename = getenv("HL_TRACE_FILE");
    if (__filename == (char *)0x0) {
      FUN_001f125c();
      DAT_004ac1d0 = 0;
      return DAT_0049e4b0;
    }
    __stream = fopen(__filename,"ab");
    if (__stream == (FILE *)0x0) {
      FUN_001ee804(param_1,
                   "third_party/halide/halide/src/runtime/tracing.cpp:351 halide_abort_if_false() failed: file && \"Failed to open trace file\\n\"\n"
                  );
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar4 = fileno(__stream);
    FUN_001f125c(iVar4);
    DAT_004ac1d8 = __stream;
    if (DAT_004ac1c8 == (undefined4 *)0x0) {
      puVar5 = malloc(0x10000c);
      DAT_004ac1c8 = puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      DAT_004ac1d0 = 0;
      return DAT_0049e4b0;
    }
  }
  DAT_004ac1d0 = 0;
  return DAT_0049e4b0;
}

