// rea decompile_all
// name: FUN_00285cf0
// address: 0x285cf0
// body: available
// range: 0x285cf0-0x285d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00285cf0(undefined4 param_1,long param_2,undefined8 param_3,undefined4 *param_4,
                 undefined4 *param_5,long param_6)

{
  undefined8 local_80;
  undefined5 uStack_78;
  undefined3 local_73;
  undefined5 uStack_70;
  undefined4 local_68;
  undefined1 local_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 local_8 [2];
  
  local_38 = *(undefined8 *)(param_2 + 8);
  uStack_30 = *(undefined8 *)(param_2 + 0x18);
  uStack_20 = *(undefined8 *)(param_2 + 0x28);
  local_28 = *(undefined8 *)(param_2 + 0x20);
  local_18 = *(undefined4 *)(param_2 + 0x30);
  local_60 = *(undefined8 *)(param_2 + 0x40);
  uStack_58 = *(undefined8 *)(param_2 + 0x50);
  uStack_48 = *(undefined8 *)(param_2 + 0x60);
  local_50 = *(undefined8 *)(param_2 + 0x58);
  local_40 = *(undefined4 *)(param_2 + 0x68);
  local_80 = *(undefined8 *)(param_6 + 8);
  uStack_70 = (undefined5)((ulong)*(undefined8 *)(param_6 + 0x15) >> 0x18);
  uStack_78 = (undefined5)*(undefined8 *)(param_6 + 0x10);
  local_73 = (undefined3)((ulong)*(undefined8 *)(param_6 + 0x10) >> 0x28);
  local_68 = *(undefined4 *)(param_6 + 0x20);
  local_64 = *(undefined1 *)(param_6 + 0x24);
  local_8[0] = param_1;
  FUN_00285f8c(local_8,&local_38,&local_60,param_3,*param_4,param_4[1],*param_5,param_5[1],&local_80
              );
  return;
}

