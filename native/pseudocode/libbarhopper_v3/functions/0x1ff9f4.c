// rea decompile_all
// name: FUN_001ff9f4
// address: 0x1ff9f4
// body: available
// range: 0x1ff9f4-0x1ffa93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ffa90 to 0x200038 FUN_00200038 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ff9f4(long param_1,undefined1 param_2 [16],double param_3,long param_4,
                 undefined8 *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar1 = (double)FUN_001ffcc4(*param_5,param_4 + 8);
  dVar3 = param_3;
  dVar2 = (double)FUN_001ff66c(param_5[1],param_4 + 0x18);
  dVar4 = 0.0;
  dVar5 = 1.0;
  dVar6 = -3.141592653589793;
  dVar7 = 3.141592653589793;
  if ((dVar1 <= param_3) && ((dVar2 != 3.141592653589793 || (dVar3 != -3.141592653589793)))) {
    dVar5 = dVar1;
    if (dVar1 <= -1.5707963267948966) {
      dVar5 = -1.5707963267948966;
    }
    dVar4 = param_3;
    if (1.5707963267948966 < param_3) {
      dVar4 = 1.5707963267948966;
    }
    dVar6 = dVar3;
    dVar7 = dVar2;
  }
  FUN_0020002c();
  *(double *)(param_1 + 8) = dVar5;
  *(double *)(param_1 + 0x10) = dVar4;
  *(double *)(param_1 + 0x18) = dVar7;
  *(double *)(param_1 + 0x20) = dVar6;
  FUN_00200038();
  return;
}

