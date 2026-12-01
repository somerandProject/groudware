// rea decompile_all
// name: FUN_00461770
// address: 0x461770
// body: available
// range: 0x461770-0x4618df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00461770(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auStack_a20 [512];
  undefined1 auStack_820 [512];
  undefined1 auStack_620 [512];
  undefined1 auStack_420 [512];
  undefined1 auStack_220 [512];
  
  switch(param_1 + 0x7fU >> 7) {
  case 1:
    auVar2 = FUN_00462ae8(param_2,param_3);
    uVar1 = FUN_001f9c48(auVar2._0_8_,auVar2._8_8_,0x200);
    FUN_00462bb4(uVar1,auStack_220,0x80);
    return;
  case 2:
    auVar2 = FUN_00462ae8(param_2,param_3);
    uVar1 = FUN_001f9c48(auVar2._0_8_,auVar2._8_8_,0x400);
    FUN_00462bb4(uVar1,auStack_420,0x100);
    return;
  case 3:
    auVar2 = FUN_00462ae8(param_2,param_3);
    uVar1 = FUN_001f9c48(auVar2._0_8_,auVar2._8_8_,0x600);
    FUN_00462bb4(uVar1,auStack_620,0x180);
    return;
  case 4:
    auVar2 = FUN_00462ae8(param_2,param_3);
    uVar1 = FUN_001f9c48(auVar2._0_8_,auVar2._8_8_,0x800);
    FUN_00462bb4(uVar1,auStack_820,0x200);
    return;
  case 5:
    auVar2 = FUN_00462ae8(param_2,param_3);
    uVar1 = FUN_001f9c48(auVar2._0_8_,auVar2._8_8_,0xa00);
    FUN_00462bb4(uVar1,auStack_a20,0x280);
    return;
  default:
    return;
  }
}

