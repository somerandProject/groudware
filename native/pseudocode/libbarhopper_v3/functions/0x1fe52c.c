// rea decompile_all
// name: FUN_001fe52c
// address: 0x1fe52c
// body: available
// range: 0x1fe52c-0x1fe5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fe52c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,ulong param_6)

{
  ulong uVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined1 local_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  ulong local_18;
  
  *(undefined8 *)((long)param_5 + 0xb) = 0;
  *param_5 = &PTR_FUN_00494228;
  local_18 = param_6;
  FUN_001fe5b8(param_5 + 3);
  *(ulong *)((long)param_5 + 0xb) = param_6;
  uVar2 = FUN_00231870(&local_18,auStack_28,auStack_24,local_2c);
  *(undefined1 *)(param_5 + 1) = uVar2;
  *(undefined1 *)((long)param_5 + 10) = local_2c[0];
  uVar1 = (local_18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_18 & 0x5555555555555555) << 1;
  uVar1 = (uVar1 & 0xcccccccccccccccc) >> 2 | (uVar1 & 0x3333333333333333) << 2;
  uVar1 = (uVar1 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar1 = (uVar1 & 0xff00ff00ff00ff00) >> 8 | (uVar1 & 0xff00ff00ff00ff) << 8;
  uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
  *(char *)((long)param_5 + 9) = '\x1e' - (char)((uint)LZCOUNT(uVar1 >> 0x20 | uVar1 << 0x20) >> 1);
  uVar3 = FUN_00231ab8(auStack_28);
  param_5[3] = uVar3;
  param_5[4] = param_2;
  param_5[5] = param_3;
  param_5[6] = param_4;
  return;
}

