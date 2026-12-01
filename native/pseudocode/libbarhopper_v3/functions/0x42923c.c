// rea decompile_all
// name: FUN_0042923c
// address: 0x42923c
// body: available
// range: 0x42923c-0x42930b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4292c0 to 0x492040 <EXTERNAL>::snprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4292ec to 0x492040 <EXTERNAL>::snprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x429308 to 0x4920f0 <EXTERNAL>::strncpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0042923c(uint *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  char *pcVar4;
  char *param4;
  
  uVar2 = 0;
  if (*param_1 < 0x16) {
    uVar2 = *param_1;
  }
  uVar1 = 0;
  if (param_1[1] < 0x1e) {
    uVar1 = param_1[1];
  }
  pcVar4 = (&PTR_s_Unknown_00496a78)[uVar2];
  uVar2 = param_1[2];
  param4 = (char *)(&DAT_00496b28)[uVar1];
  if (uVar2 != 0) {
    sVar3 = strnlen((char *)(param_1 + 3),8);
    uVar2 = snprintf(param_2,0x30,"%s %s%u%.*s",pcVar4,param4,uVar2,(int)sVar3,(char *)(param_1 + 3)
                    );
    return (char *)(ulong)uVar2;
  }
  if (uVar1 == 0) {
    pcVar4 = strncpy(param_2,pcVar4,0x30);
    return pcVar4;
  }
  uVar2 = snprintf(param_2,0x30,"%s %s",pcVar4,param4);
  return (char *)(ulong)uVar2;
}

