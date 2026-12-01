// rea decompile_all
// name: FUN_0021100c
// address: 0x21100c
// body: available
// range: 0x21100c-0x211043 inclusive
// range: 0x211064-0x2110cf inclusive
// range: 0x2110f8-0x21110b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021100c(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined1 uVar1;
  ulong uVar2;
  long extraout_x8;
  long lVar3;
  long unaff_x19;
  long unaff_x20;
  uint *unaff_x23;
  long unaff_x24;
  long unaff_x26;
  
  FUN_00213858();
  if (!(bool)in_CY || (bool)in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x00211040. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00211044 + (ulong)(byte)(&DAT_00142c1c)[extraout_x8] * 4))(1);
    return;
  }
  FUN_00213cbc();
  FUN_00210eb0();
  FUN_00213f38();
  do {
    if (unaff_x24 == unaff_x19) {
LAB_002110fc:
      FUN_00214088();
      FUN_00213934();
      return;
    }
    unaff_x23 = (uint *)(ulong)*unaff_x23;
    uVar2 = FUN_00213990();
    if ((uVar2 & 1) != 0) {
      lVar3 = unaff_x26;
      do {
        uVar1 = lVar3 + -4 == 0;
        *(int *)(unaff_x20 + lVar3) = (int)unaff_x23;
        if ((bool)uVar1) break;
        unaff_x23 = (uint *)(ulong)*(uint *)(unaff_x20 + lVar3 + -8);
        uVar2 = FUN_00213990();
        lVar3 = lVar3 + -4;
      } while ((uVar2 & 1) != 0);
      FUN_00213ddc();
      if ((bool)uVar1) {
        FUN_00214050();
        goto LAB_002110fc;
      }
    }
    FUN_00213f88();
  } while( true );
}

