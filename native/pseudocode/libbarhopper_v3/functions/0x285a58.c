// rea decompile_all
// name: FUN_00285a58
// address: 0x285a58
// body: available
// range: 0x285a58-0x285b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00285a58(char param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  code *pcVar2;
  code *pcVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  if (param_1 == '\x01') {
    param_2[0xc4] = 0;
    param_2[0xfc] = 0;
    *(undefined8 *)(param_2 + 0xb8) = *(undefined8 *)(param_2 + 0x30);
    *(int *)(param_2 + 0xc0) = (int)*(undefined8 *)(param_2 + 0x30);
    *(undefined2 *)(param_2 + 0xc5) = 0x100;
    uVar5 = *(ulong *)(param_2 + 0x58);
    pcVar3 = (code *)&LAB_0028613c;
    *(undefined2 *)(param_2 + 0x98) = 1;
    param_2[0xaa] = 4;
    param_2[0xe2] = 4;
    *(undefined2 *)(param_2 + 0xd0) = 1;
    pcVar2 = (code *)&LAB_002861b0;
    *(undefined2 *)(param_2 + 0xa8) = 1;
    *(undefined2 *)(param_2 + 0xe0) = 1;
    uVar1 = 1;
    *param_2 = 1;
    param_2[199] = 1;
    param_2[0x9a] = 1;
    param_2[0xd2] = 1;
    *(int *)(param_2 + 200) = (int)(char)param_2[0x40];
  }
  else {
    if (param_1 != '\x10') {
      return;
    }
    uVar1 = 4;
    *(undefined2 *)(param_2 + 0x98) = 1;
    *(undefined2 *)(param_2 + 0xd0) = 1;
    uVar5 = CONCAT44((int)((ulong)*(undefined8 *)(param_2 + 0x30) >> 0x20) + 3,
                     (int)*(undefined8 *)(param_2 + 0x30) + 0xf) & 0xfffffffcfffffff0;
    param_2[0xc4] = 0;
    param_2[0xfc] = 0;
    *param_2 = 0x10;
    *(undefined2 *)(param_2 + 0xc5) = 0x1000;
    param_2[0xaa] = 4;
    param_2[199] = 4;
    param_2[0xe2] = 4;
    param_2[0x9a] = 1;
    *(undefined2 *)(param_2 + 0xa8) = 1;
    param_2[0xd2] = 1;
    *(undefined2 *)(param_2 + 0xe0) = 1;
    *(int *)(param_2 + 200) = (int)(char)param_2[0x40];
    *(ulong *)(param_2 + 0xb8) = uVar5;
    *(int *)(param_2 + 0xc0) = (int)uVar5;
    pcVar3 = FUN_00285ba0;
    pcVar2 = FUN_00285cf0;
    uVar5 = CONCAT44((int)((ulong)*(undefined8 *)(param_2 + 0x58) >> 0x20) + 3,
                     (int)*(undefined8 *)(param_2 + 0x58) + 0xf) & 0xfffffffcfffffff0;
  }
  param_2[0xfe] = param_1;
  *(int *)(param_2 + 0xf0) = (int)uVar5;
  uVar4 = NEON_rev64(uVar5,4);
  param_2[0xfd] = 0;
  param_2[0xff] = uVar1;
  *(code **)(param_2 + 8) = pcVar3;
  *(code **)(param_2 + 0x10) = pcVar3;
  *(undefined8 *)(param_2 + 0xf4) = uVar4;
  *(int *)(param_2 + 0x100) = (int)(char)param_2[0x68];
  *(code **)(param_2 + 0x18) = pcVar2;
  return;
}

