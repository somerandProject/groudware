// rea decompile_all
// name: FUN_002067c0
// address: 0x2067c0
// body: available
// range: 0x2067c0-0x20691b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_002067c0(long param_1,long param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  param_3[1] = *param_3;
  FUN_0020691c(param_3);
  param_2 = param_2 * 0x18;
  do {
    if (param_2 == 0) {
      if ((ulong)((param_3[1] - *param_3) / 0x18) < 3) {
        lVar4 = 0;
        lVar2 = 0;
      }
      else {
        uVar1 = FUN_001f3c90(*param_3,param_3[1] + -0x18);
        if ((uVar1 & 1) != 0) {
          param_3[1] = param_3[1] + -0x18;
        }
        uVar1 = 0xfffffffffffffffe;
        uVar5 = 0xffffffffffffffff;
        lVar2 = 0x18;
        lVar4 = -0x100000000;
        do {
          uVar3 = FUN_001f3c90(*param_3 + lVar2,param_3[1] + (lVar4 >> 0x20) * 0x18);
          uVar1 = uVar1 + 2;
          uVar5 = uVar5 + 1;
          lVar4 = lVar4 + -0x100000000;
          lVar2 = lVar2 + 0x18;
        } while ((uVar3 & 1) != 0);
        lVar2 = *param_3 + (uVar5 & 0xffffffff) * 0x18;
        lVar4 = (param_3[1] - *param_3) / 0x18 - (uVar1 & 0xfffffffe);
      }
      auVar6._8_8_ = lVar4;
      auVar6._0_8_ = lVar2;
      return auVar6;
    }
    lVar2 = *param_3;
    if (lVar2 == param_3[1]) {
      lVar4 = lVar2;
LAB_00206824:
      if (((ulong)((lVar2 - lVar4) / 0x18) < 2) ||
         (uVar1 = FUN_001f3c90(param_1,lVar2 + -0x30), (uVar1 & 1) == 0)) {
        FUN_00206980(param_3,param_1);
      }
      else {
        param_3[1] = param_3[1] + -0x18;
      }
    }
    else {
      uVar1 = FUN_001f3cec(param_1,param_3[1] + -0x18);
      if ((uVar1 & 1) != 0) {
        lVar2 = param_3[1];
        lVar4 = *param_3;
        goto LAB_00206824;
      }
    }
    param_1 = param_1 + 0x18;
    param_2 = param_2 + -0x18;
  } while( true );
}

