// rea decompile_all
// name: FUN_00421490
// address: 0x421490
// body: available
// range: 0x421490-0x421583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00421490(long param_1,code *param_2,undefined8 param_3,ulong param_4,ulong param_5,
                 uint param_6)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong local_60;
  ulong uStack_58;
  
  if (((param_1 == 0) || (param_4 <= param_5)) || (*(ulong *)(param_1 + 0xf8) < 2)) {
    if ((param_6 & 1) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = fpcr;
      uVar2 = fpcr;
      fpcr = (ulong)((uint)uVar2 | 0x1080000);
    }
    if (param_4 != 0) {
      uVar4 = 0;
      uVar3 = param_4;
      do {
        uVar1 = uVar3;
        if (param_5 <= uVar3) {
          uVar1 = param_5;
        }
        (*param_2)(param_3,uVar4,uVar1);
        uVar4 = uVar4 + param_5;
        uVar3 = uVar3 - param_5;
      } while (uVar4 < param_4);
    }
    if ((param_6 & 1) != 0) {
      fpcr = uVar5;
    }
  }
  else {
    uVar4 = 0;
    if (param_5 != 0) {
      uVar4 = param_4 / param_5;
    }
    if (param_4 != uVar4 * param_5) {
      uVar4 = uVar4 + 1;
    }
    local_60 = param_4;
    uStack_58 = param_5;
    FUN_00426720(param_1,&LAB_00421584,&local_60,0x10,param_2,param_3,uVar4,param_6);
  }
  return;
}

