// rea decompile_all
// name: FUN_001f4d0c
// address: 0x1f4d0c
// body: available
// range: 0x1f4d0c-0x1f4e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f4dd8 to 0x2310cc FUN_002310cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1f4e30 to 0x1f3d58 FUN_001f3d58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001f4d0c(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 in_ZR;
  byte bVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  
  uVar8 = FUN_001ffb7c(param_1 + 0x48,param_2 + 0x20);
  if ((uVar8 & 1) != 0) {
    FUN_001f9c90();
    if ((bool)in_ZR) {
      if (*(char *)(param_1 + 0x1a) != '\0') {
        return 1;
      }
      iVar7 = *(int *)(param_2 + 0xc);
    }
    else {
      iVar7 = *(int *)(param_2 + 0xc);
      if (1 < iVar7) {
        iVar7 = FUN_001f4240(param_1,*(long *)(param_2 + 0x10) + 0x18);
        if (iVar7 < 0) {
          iVar7 = 1 - *(int *)(param_2 + 0xc);
          if (1 < *(int *)(param_2 + 0xc)) {
            iVar7 = 1;
          }
          uVar8 = FUN_001f3d58(param_1,*(long *)(param_2 + 0x10) + (long)iVar7 * 0x18);
          return uVar8;
        }
        iVar2 = *(int *)(param_1 + 0xc);
        iVar3 = *(int *)(param_2 + 0xc);
        iVar4 = (iVar7 + -1) - iVar2;
        lVar9 = *(long *)(param_1 + 0x10);
        iVar5 = (iVar7 + 1) - iVar2;
        iVar1 = iVar7 + -1;
        if (-1 < iVar4) {
          iVar1 = iVar4;
        }
        iVar4 = iVar7;
        if (-1 < iVar7 - iVar2) {
          iVar4 = iVar7 - iVar2;
        }
        if (iVar5 < 0) {
          iVar5 = iVar7 + 1;
        }
        iVar7 = 0;
        if (iVar3 < 1) {
          iVar7 = -iVar3;
        }
        iVar2 = 2;
        if (iVar3 < 3) {
          iVar2 = 2 - iVar3;
        }
        uVar8 = FUN_002310cc(lVar9 + (long)iVar1 * 0x18,lVar9 + (long)iVar4 * 0x18,
                             lVar9 + (long)iVar5 * 0x18,
                             *(long *)(param_2 + 0x10) + (long)iVar7 * 0x18,
                             *(long *)(param_2 + 0x10) + (long)iVar2 * 0x18);
        return uVar8;
      }
    }
    bVar6 = iVar7 == 1;
    if ((bool)bVar6) {
      FUN_001f9cb4();
      return (ulong)bVar6;
    }
  }
  return 0;
}

