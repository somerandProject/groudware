// rea decompile_all
// name: FUN_002285dc
// address: 0x2285dc
// body: available
// range: 0x2285dc-0x2286bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002285dc(undefined8 param_1,undefined8 param_2,int *param_3,int *param_4,int *param_5)

{
  char in_NG;
  char in_OV;
  int iVar1;
  ulong uVar2;
  int extraout_w8;
  int extraout_w8_00;
  int extraout_w8_01;
  undefined4 extraout_w8_02;
  int extraout_w9;
  int extraout_w9_00;
  int extraout_w9_01;
  int extraout_w9_02;
  int *unaff_x19;
  undefined4 *unaff_x20;
  
  FUN_001f9bec();
  FUN_0022852c();
  uVar2 = FUN_00228f48((long)*param_5);
  if (in_NG != in_OV) {
    *param_4 = extraout_w8;
    *param_5 = extraout_w9;
    iVar1 = FUN_00228f48((long)*param_4);
    if (in_NG == in_OV) {
      uVar2 = (ulong)(iVar1 + 1);
    }
    else {
      *param_3 = extraout_w8_00;
      *param_4 = extraout_w9_00;
      iVar1 = FUN_00228f48((long)*param_3);
      if (in_NG == in_OV) {
        uVar2 = (ulong)(iVar1 + 2);
      }
      else {
        *unaff_x19 = extraout_w8_01;
        *param_3 = extraout_w9_01;
        iVar1 = FUN_00228f48((long)*unaff_x19);
        if (in_NG == in_OV) {
          uVar2 = (ulong)(iVar1 + 3);
        }
        else {
          uVar2 = (ulong)(iVar1 + 4);
          *unaff_x20 = extraout_w8_02;
          *unaff_x19 = extraout_w9_02;
        }
      }
    }
  }
  FUN_001c86f0(uVar2);
  return;
}

