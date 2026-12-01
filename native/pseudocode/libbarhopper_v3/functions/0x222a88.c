// rea decompile_all
// name: FUN_00222a88
// address: 0x222a88
// body: available
// range: 0x222a88-0x222b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00222a88(void)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 extraout_w8;
  undefined4 extraout_w8_00;
  undefined8 uVar3;
  undefined8 extraout_x8;
  undefined4 extraout_w9;
  undefined4 extraout_w9_00;
  undefined8 extraout_x9;
  undefined8 *unaff_x19;
  undefined8 *unaff_x20;
  undefined8 *unaff_x21;
  
  FUN_0021383c();
  uVar1 = FUN_00222a44();
  FUN_001dd3b0();
  uVar2 = FUN_00222a44();
  if ((uVar1 & 1) == 0) {
    if ((uVar2 & 1) == 0) {
      uVar3 = 0;
      goto LAB_00222b58;
    }
    FUN_002294ac(*unaff_x20);
    *(undefined4 *)(unaff_x19 + 1) = extraout_w8;
    *(undefined4 *)(unaff_x20 + 1) = extraout_w9;
    uVar1 = FUN_00222a44();
    if ((uVar1 & 1) != 0) {
      uVar3 = *unaff_x21;
      *unaff_x21 = *unaff_x19;
      *unaff_x19 = uVar3;
      FUN_00229440();
      goto LAB_00222b44;
    }
  }
  else {
    uVar3 = *unaff_x21;
    if ((uVar2 & 1) == 0) {
      FUN_001dd3b0();
      *unaff_x21 = extraout_x9;
      *unaff_x19 = extraout_x8;
      FUN_00229440();
      uVar1 = FUN_00222a44();
      if ((uVar1 & 1) != 0) {
        FUN_002294ac(*unaff_x20);
        *(undefined4 *)(unaff_x19 + 1) = extraout_w8_00;
        *(undefined4 *)(unaff_x20 + 1) = extraout_w9_00;
LAB_00222b44:
        uVar3 = 2;
        goto LAB_00222b58;
      }
    }
    else {
      *unaff_x21 = *unaff_x20;
      *unaff_x20 = uVar3;
      FUN_002291f4();
    }
  }
  uVar3 = 1;
LAB_00222b58:
  FUN_001c0cf8(uVar3);
  return;
}

