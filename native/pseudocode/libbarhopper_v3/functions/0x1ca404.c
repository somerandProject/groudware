// rea decompile_all
// name: FUN_001ca404
// address: 0x1ca404
// body: available
// range: 0x1ca404-0x1ca54f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ca404(long *param_1,undefined8 param_2,long *param_3,long *param_4)

{
  ulong uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 local_64;
  
  uVar6 = param_3[1] - *param_3;
  local_64 = 0;
  FUN_001ca664(param_4,(long)(uVar6 * 0x40000000) >> 0x20,&local_64);
  uVar9 = uVar6 >> 2 & 0xffffffff;
  uVar8 = 0;
  uVar1 = uVar9;
  if ((int)(uVar6 >> 2) < 1) {
    uVar1 = 0;
  }
  for (; uVar8 != uVar1; uVar8 = uVar8 + 1) {
    uVar2 = FUN_001ca718(*param_1,*(undefined4 *)(*param_3 + uVar8 * 4));
    uVar4 = 1;
    for (uVar6 = 0; uVar9 != uVar6; uVar6 = uVar6 + 1) {
      if (uVar8 != uVar6) {
        lVar7 = *param_1;
        uVar3 = FUN_001c9838(lVar7,*(undefined4 *)(*param_3 + uVar6 * 4),uVar2);
        uVar4 = FUN_001c9838(lVar7,uVar4,uVar3 ^ 1);
      }
    }
    lVar7 = *param_1;
    uVar5 = FUN_001c9a0c(param_2,uVar2);
    uVar4 = FUN_001ca718(*param_1,uVar4);
    uVar4 = FUN_001c9838(lVar7,uVar5,uVar4);
    *(undefined4 *)(*param_4 + uVar8 * 4) = uVar4;
    if (*(int *)(*param_1 + 4) != 0) {
      uVar2 = FUN_001c9838(*param_1,*(undefined4 *)(*param_4 + uVar8 * 4),uVar2);
      *(undefined4 *)(*param_4 + uVar8 * 4) = uVar2;
    }
  }
  return;
}

