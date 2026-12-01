// rea decompile_all
// name: FUN_001aa5a8
// address: 0x1aa5a8
// body: available
// range: 0x1aa5a8-0x1aa6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001aa5a8(long *param_1,undefined8 param_2)

{
  undefined **ppuVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined **ppuVar6;
  undefined **local_30;
  long local_28;
  
  local_30 = &PTR_PTR_004a0cc8;
  ppuVar6 = (undefined **)param_1[5];
  ppuVar1 = &PTR_PTR_004a0cc8;
  if (ppuVar6 != (undefined **)0x0) {
    ppuVar1 = ppuVar6;
  }
  if ((*(byte *)(ppuVar1 + 2) >> 3 & 1) == 0) {
    FUN_001ab304(param_1 + 2);
    uVar4 = FUN_001ab358();
    FUN_0044a0b8(uVar4,param_2);
    ppuVar6 = (undefined **)param_1[5];
  }
  ppuVar1 = &PTR_PTR_004a0cc8;
  if (ppuVar6 != (undefined **)0x0) {
    ppuVar1 = ppuVar6;
  }
  if (((*(uint *)(ppuVar1 + 2) >> 1 & 1) != 0) || ((*(uint *)(ppuVar1 + 2) & 1) != 0)) {
    local_30 = &PTR_PTR_004a0cc8;
    FUN_001bd1dc(&local_30);
    FUN_001addac(&local_30);
    lVar3 = local_28;
    local_28 = 0;
    lVar5 = *param_1;
    *param_1 = lVar3;
    if (lVar5 != 0) {
      FUN_001ade78();
    }
    FUN_001aa73c(&local_30);
  }
  ppuVar1 = &PTR_PTR_004a0c70;
  if ((undefined **)param_1[6] != (undefined **)0x0) {
    ppuVar1 = (undefined **)param_1[6];
  }
  uVar2 = *(uint *)(ppuVar1 + 2);
  if ((((uVar2 >> 2 & 1) != 0) || ((uVar2 >> 3 & 1) != 0)) &&
     (((uVar2 & 1) != 0 || ((uVar2 >> 1 & 1) != 0)))) {
    local_30 = &PTR_PTR_004a0c70;
    FUN_001baeb8(&local_30);
    FUN_001addac(&local_30);
    lVar3 = local_28;
    local_28 = 0;
    lVar5 = param_1[1];
    param_1[1] = lVar3;
    if (lVar5 != 0) {
      FUN_001ade78();
    }
    FUN_001aa73c(&local_30);
  }
  return;
}

