// rea decompile_all
// name: FUN_002407c0
// address: 0x2407c0
// body: available
// range: 0x2407c0-0x24088f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x240880 to 0x240cf4 FUN_00240cf4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002407c0(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = FUN_004659a0(param_2);
  }
  uVar2 = *(ulong *)(param_1 + 8);
  if (!(param_2 >= uVar2 && param_2 != uVar2)) {
    if (param_2 < uVar2) {
      uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                       CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                         CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                  CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                           CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)),
                                                                    CONCAT11(POPCOUNT((char)(uVar2 
                                                  >> 8)),POPCOUNT((char)uVar2))))))));
      uVar3 = NEON_uaddlv(uVar4,1);
      uVar1 = (ulong)((float)*(ulong *)(param_1 + 0x18) / *(float *)(param_1 + 0x20));
      if (uVar2 < 3 || 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3)) {
        uVar1 = FUN_004659a0();
      }
      else if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar1 < uVar2) goto LAB_00240878;
    }
    return;
  }
  uVar1 = param_2;
LAB_00240878:
  FUN_00240cf4(param_1,uVar1);
  return;
}

