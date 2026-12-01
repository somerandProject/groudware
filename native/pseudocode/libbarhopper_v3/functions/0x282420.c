// rea decompile_all
// name: FUN_00282420
// address: 0x282420
// body: available
// range: 0x282420-0x282577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00282420(char param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  code *pcVar5;
  uint uVar6;
  
  if (param_1 == '\x01') {
    uVar4 = *(undefined4 *)(param_2 + 0x58);
    uVar6 = *(uint *)(param_2 + 0x5c);
    *(undefined8 *)(param_2 + 0xb8) = *(undefined8 *)(param_2 + 0x30);
    *(int *)(param_2 + 0xc0) = (int)*(undefined8 *)(param_2 + 0x30);
    *(undefined2 *)(param_2 + 0x98) = 0x101;
    *(undefined2 *)(param_2 + 0xa8) = 0x101;
    *(undefined2 *)(param_2 + 0xd0) = 0x101;
    *(undefined2 *)(param_2 + 0xe0) = 0x101;
    param_2[0x9a] = 4;
    param_2[0xaa] = 4;
    param_2[0xd2] = 4;
    param_2[0xe2] = 4;
    param_2[0xc4] = 0;
    param_2[0xfc] = 0;
    *(undefined2 *)(param_2 + 0xc5) = 0x100;
    *param_2 = 1;
    param_2[199] = 1;
    *(undefined4 *)(param_2 + 0xf0) = uVar4;
    *(int *)(param_2 + 200) = (int)(float)*(int *)(param_2 + 0x40);
    pcVar5 = FUN_002828e8;
    uVar2 = 0;
    pcVar3 = FUN_00282960;
    uVar1 = 1;
  }
  else {
    if (param_1 != '\x10') {
      return;
    }
    *param_2 = 0x10;
    uVar4 = *(undefined4 *)(param_2 + 0x58);
    *(undefined2 *)(param_2 + 0x98) = 0x101;
    *(undefined2 *)(param_2 + 0xa8) = 0x101;
    *(undefined2 *)(param_2 + 0xd0) = 0x101;
    *(undefined2 *)(param_2 + 0xe0) = 0x101;
    param_2[0xc4] = 0;
    param_2[0xfc] = 0;
    *(undefined2 *)(param_2 + 0xc5) = 0x101;
    param_2[0x9a] = 4;
    param_2[0xaa] = 4;
    param_2[0xd2] = 4;
    param_2[0xe2] = 4;
    pcVar5 = FUN_00282578;
    uVar1 = 8;
    *(uint *)(param_2 + 0xbc) = *(int *)(param_2 + 0x34) + 7U & 0xfffffff8;
    *(undefined4 *)(param_2 + 0xc0) = *(undefined4 *)(param_2 + 0x30);
    pcVar3 = (code *)&LAB_00282748;
    param_2[199] = 8;
    *(undefined4 *)(param_2 + 0xf0) = uVar4;
    *(undefined4 *)(param_2 + 0xb8) = *(undefined4 *)(param_2 + 0x30);
    uVar6 = *(int *)(param_2 + 0x5c) + 7U & 0xfffffff8;
    *(int *)(param_2 + 200) = (int)(float)*(int *)(param_2 + 0x40);
    uVar2 = 1;
  }
  param_2[0xfd] = uVar2;
  param_2[0xff] = uVar1;
  *(uint *)(param_2 + 0xf4) = uVar6;
  *(undefined4 *)(param_2 + 0xf8) = uVar4;
  *(code **)(param_2 + 8) = pcVar5;
  *(code **)(param_2 + 0x10) = pcVar5;
  param_2[0xfe] = 1;
  *(int *)(param_2 + 0x100) = (int)(float)*(int *)(param_2 + 0x68);
  *(code **)(param_2 + 0x18) = pcVar3;
  return;
}

