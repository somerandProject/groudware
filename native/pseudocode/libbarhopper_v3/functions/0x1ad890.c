// rea decompile_all
// name: FUN_001ad890
// address: 0x1ad890
// body: available
// range: 0x1ad890-0x1ad9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ad9fc to 0x1aa10c FUN_001aa10c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ad890(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_2[1];
  uVar1 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar2;
  *param_1 = uVar1;
  FUN_001aa10c(param_2);
  uVar2 = param_2[4];
  uVar1 = param_2[3];
  param_1[5] = param_2[5];
  param_1[4] = uVar2;
  param_1[3] = uVar1;
  FUN_001aa10c(param_2 + 3);
  uVar2 = param_2[7];
  uVar1 = param_2[6];
  param_1[8] = param_2[8];
  param_1[7] = uVar2;
  param_1[6] = uVar1;
  FUN_001aa10c(param_2 + 6);
  uVar2 = param_2[10];
  uVar1 = param_2[9];
  param_1[0xb] = param_2[0xb];
  param_1[10] = uVar2;
  param_1[9] = uVar1;
  FUN_001aa10c(param_2 + 9);
  uVar2 = param_2[0xd];
  uVar1 = param_2[0xc];
  param_1[0xe] = param_2[0xe];
  param_1[0xd] = uVar2;
  param_1[0xc] = uVar1;
  FUN_001aa10c(param_2 + 0xc);
  uVar2 = param_2[0x10];
  uVar1 = param_2[0xf];
  param_1[0x11] = param_2[0x11];
  param_1[0x10] = uVar2;
  param_1[0xf] = uVar1;
  FUN_001aa10c(param_2 + 0xf);
  uVar2 = param_2[0x13];
  uVar1 = param_2[0x12];
  param_1[0x14] = param_2[0x14];
  param_1[0x13] = uVar2;
  param_1[0x12] = uVar1;
  FUN_001aa10c(param_2 + 0x12);
  uVar2 = param_2[0x16];
  uVar1 = param_2[0x15];
  param_1[0x17] = param_2[0x17];
  param_1[0x16] = uVar2;
  param_1[0x15] = uVar1;
  FUN_001aa10c(param_2 + 0x15);
  uVar2 = param_2[0x19];
  uVar1 = param_2[0x18];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x19] = uVar2;
  param_1[0x18] = uVar1;
  FUN_001aa10c(param_2 + 0x18);
  uVar2 = param_2[0x1c];
  uVar1 = param_2[0x1b];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1c] = uVar2;
  param_1[0x1b] = uVar1;
  FUN_001aa10c(param_2 + 0x1b);
  uVar2 = param_2[0x1f];
  uVar1 = param_2[0x1e];
  param_1[0x20] = param_2[0x20];
  param_1[0x1f] = uVar2;
  param_1[0x1e] = uVar1;
  FUN_001aa10c(param_2 + 0x1e);
  uVar2 = param_2[0x22];
  uVar1 = param_2[0x21];
  param_1[0x23] = param_2[0x23];
  param_1[0x22] = uVar2;
  param_1[0x21] = uVar1;
  FUN_001aa10c();
  uVar2 = param_2[0x25];
  uVar1 = param_2[0x24];
  param_1[0x26] = param_2[0x26];
  param_1[0x25] = uVar2;
  param_1[0x24] = uVar1;
  FUN_001aa10c(param_2 + 0x24);
  uVar2 = param_2[0x28];
  uVar1 = param_2[0x27];
  param_1[0x29] = param_2[0x29];
  param_1[0x28] = uVar2;
  param_1[0x27] = uVar1;
  FUN_001aa10c();
  return;
}

