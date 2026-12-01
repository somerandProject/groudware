// rea decompile_all
// name: FUN_004587cc
// address: 0x4587cc
// body: available
// range: 0x4587cc-0x45888f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x458840 to 0x45ab18 FUN_0045ab18 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x458868 to 0x1b4a34 FUN_001b4a34 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x458880 to 0x45ab5c FUN_0045ab5c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004587cc(long *param_1,long *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  
  bVar1 = *(byte *)((long)param_1 + 0xc);
  if (bVar1 == 2) {
    param_1 = (long *)param_1[2];
    bVar1 = *(byte *)((long)param_1 + 0xc);
  }
  if (bVar1 < 6) {
    if (bVar1 == 1) {
      lVar3 = param_1[3];
      bVar1 = *(byte *)(lVar3 + 0xc);
      if (bVar1 < 6) {
        if (bVar1 == 3) {
          uVar2 = FUN_0045ab5c(lVar3,param_1[2],*param_1);
          return uVar2;
        }
        if (bVar1 != 5) {
          return 0;
        }
        lVar4 = *param_1;
        lVar3 = *(long *)(lVar3 + 0x10) + param_1[2];
      }
      else {
        lVar4 = *param_1;
        lVar3 = lVar3 + param_1[2] + 0xd;
      }
      *param_2 = lVar3;
      param_2[1] = lVar4;
    }
    else {
      if (bVar1 == 3) {
        uVar2 = FUN_0045ab18(param_1,param_2);
        return uVar2;
      }
      if (bVar1 != 5) {
        return 0;
      }
      lVar3 = *param_1;
      *param_2 = param_1[2];
      param_2[1] = lVar3;
    }
  }
  else {
    lVar3 = *param_1;
    *param_2 = (long)param_1 + 0xd;
    param_2[1] = lVar3;
  }
  uVar2 = FUN_001b4a34();
  return uVar2;
}

