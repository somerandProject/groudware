// rea decompile_all
// name: FUN_00450c3c
// address: 0x450c3c
// body: available
// range: 0x450c3c-0x450cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x450cec to 0x451a20 FUN_00451a20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00450c3c(long param_1)

{
  long lVar1;
  long lVar2;
  undefined *local_30;
  undefined8 uStack_28;
  
  lVar2 = *(long *)(param_1 + 8);
  if (*(char *)(lVar2 + 0x79) != '\0') {
    local_30 = &DAT_004afad8;
    uStack_28 = 0x1fe;
    lVar2 = FUN_00450cf0(*(undefined8 *)(lVar2 + 0x48),*(long *)(lVar2 + 0x50) + -2,&local_30);
    if ((lVar2 == 0) || (lVar1 = lVar2, (&DAT_004afad7)[lVar2] != '\n')) {
      lVar1 = lVar2 + 1;
      (&DAT_004afad8)[lVar2] = 10;
    }
    (&DAT_004afad8)[lVar1] = 0;
    lVar2 = *(long *)(param_1 + 8);
  }
  if (*(char *)(lVar2 + 0x7a) == '\0') {
    FUN_004869a0(lVar2 + 0x60,"*** Check failure stack trace: ***\n");
    FUN_00451a20(0,&LAB_00451a10,*(long *)(param_1 + 8) + 0x60);
    return;
  }
  return;
}

