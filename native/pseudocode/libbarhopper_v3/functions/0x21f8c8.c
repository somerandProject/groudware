// rea decompile_all
// name: FUN_0021f8c8
// address: 0x21f8c8
// body: available
// range: 0x21f8c8-0x21f9e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21f9e0 to 0x1d8d10 FUN_001d8d10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021f8c8(long *param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7,long param_8)

{
  undefined4 local_5c;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  
  *param_1 = param_2;
  param_1[1] = param_3;
  FUN_0020f920(param_1 + 2,param_3);
  FUN_0020f930(param_1 + 8,param_3);
  param_1[0xc] = param_4;
  param_1[0xd] = param_5;
  param_1[0xe] = param_6;
  param_1[0xf] = param_7;
  param_1[0x10] = param_8;
  param_1[0x11] = *param_1 + 0xf8;
  FUN_0021f9e4(param_1 + 0x12,(long)*(int *)(param_3 + 8));
  FUN_0021f9e4(param_1 + 0x15,
               ((*(long **)(param_3 + 0x18))[1] - **(long **)(param_3 + 0x18)) * 0x20000000 >> 0x20)
  ;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  FUN_0021e308(param_1 + 0x1e,0x10,auStack_48,auStack_50,auStack_58);
  param_1[0x2f] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  local_5c = 0xffffffff;
  FUN_00227318(param_1 + 0x1e,&local_5c);
  FUN_001f9174(param_1 + 0x27,
               ((*(long **)(param_3 + 0x18))[1] - **(long **)(param_3 + 0x18)) * 0x20000000 >> 0x20)
  ;
  FUN_002292a8(*(undefined8 *)(param_3 + 0x18),param_1 + 0x2a);
  FUN_002292a8(*(undefined8 *)(param_3 + 0x18),param_1 + 0x2d);
  FUN_001d8d10();
  return;
}

