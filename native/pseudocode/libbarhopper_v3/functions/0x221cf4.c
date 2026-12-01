// rea decompile_all
// name: FUN_00221cf4
// address: 0x221cf4
// body: available
// range: 0x221cf4-0x221db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00221cf4(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  uVar4 = param_2 - param_1 >> 3;
  do {
    lVar1 = param_2;
    while( true ) {
      param_2 = lVar1;
      if (uVar4 == 0) {
        lVar3 = param_1;
        goto LAB_00221da0;
      }
      uVar5 = uVar4 >> 1;
      lVar1 = param_1 + uVar5 * 8;
      uVar2 = FUN_001f98d8(lVar1,param_3);
      if ((uVar2 & 1) != 0) break;
      uVar2 = FUN_001f98d8(param_3,lVar1);
      uVar4 = uVar5;
      if ((uVar2 & 1) == 0) {
        lVar3 = FUN_0021bb5c(param_1,lVar1,param_3,param_4);
        param_1 = FUN_00221db8(lVar1 + 8,param_2,param_3,param_4);
LAB_00221da0:
        auVar6._8_8_ = param_1;
        auVar6._0_8_ = lVar3;
        return auVar6;
      }
    }
    param_1 = lVar1 + 8;
    uVar4 = uVar4 + ~uVar5;
  } while( true );
}

