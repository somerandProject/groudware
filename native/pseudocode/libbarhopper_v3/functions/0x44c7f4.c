// rea decompile_all
// name: FUN_0044c7f4
// address: 0x44c7f4
// body: available
// range: 0x44c7f4-0x44c8b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0044c7f4(long param_1,long param_2,int param_3,byte *param_4)

{
  int iVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  byte *local_28;
  
  FUN_001b3178(param_4);
  lVar6 = *(long *)(param_1 + 8);
  if ((long)param_3 <= (lVar6 - param_2) + (long)*(int *)(param_1 + 0x1c)) {
    if ((*param_4 & 1) == 0) {
      uVar7 = (ulong)(*param_4 >> 1);
    }
    else {
      uVar7 = *(ulong *)(param_4 + 8);
    }
    FUN_0044d484(uVar7);
    lVar6 = *(long *)(param_1 + 8);
  }
  local_28 = param_4;
  do {
    if (*(long *)(param_1 + 0x10) == 0) {
      return 0;
    }
    thunk_FUN_0044d4d4(&local_28,param_2,((int)lVar6 - (int)param_2) + 0x10);
    iVar1 = *(int *)(param_1 + 0x1c);
    cVar2 = SBORROW4(iVar1,0x11);
    cVar3 = iVar1 + -0x11 < 0;
    uVar4 = iVar1 == 0x11;
    if (iVar1 < 0x11) {
      return 0;
    }
    lVar5 = FUN_0044d4cc();
    if (lVar5 == 0) {
      return 0;
    }
    FUN_0044d4a0();
  } while (!(bool)uVar4 && cVar3 == cVar2);
  thunk_FUN_0044d4d4(&local_28,param_2,param_3);
  return param_2 + param_3;
}

