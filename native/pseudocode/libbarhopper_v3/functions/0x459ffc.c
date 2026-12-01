// rea decompile_all
// name: FUN_00459ffc
// address: 0x459ffc
// body: available
// range: 0x459ffc-0x45a0a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45a080 to 0x45b1a8 FUN_0045b1a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00459ffc(long param_1,undefined8 param_2,int param_3,undefined8 param_4,undefined8 param_5,
                 ulong param_6)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong uVar4;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  long lVar5;
  
  uVar4 = param_6 >> 0x20;
  param_6 = param_6 & 0xffffffff;
  if (param_3 != 0) {
    lVar5 = (long)param_3;
    do {
      uVar2 = *(undefined8 *)(param_1 + lVar5 * 8);
      iVar3 = (int)param_6;
      if (iVar3 == 1) {
        FUN_0045b498(uVar4,uVar2);
        FUN_0045b290();
        uVar4 = extraout_x1 >> 0x20;
        param_6 = extraout_x1;
      }
      else if (iVar3 == 2) {
        FUN_0045b498(uVar4,uVar2);
        FUN_00459f78();
        uVar4 = extraout_x1_00 >> 0x20;
        param_6 = extraout_x1_00;
      }
      else if (iVar3 == 0) {
        FUN_0045b700();
        uVar2 = extraout_x8;
        while (0 < (int)uVar2) {
          FUN_0045b620();
          uVar2 = extraout_x8_00;
        }
        FUN_001c0cf8();
        return;
      }
      bVar1 = 1 < lVar5;
      lVar5 = lVar5 + -1;
    } while (bVar1);
  }
  FUN_0045b5b4();
  FUN_0045b1a8();
  return;
}

