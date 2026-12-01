// rea decompile_all
// name: FUN_001f3d58
// address: 0x1f3d58
// body: available
// range: 0x1f3d58-0x1f3e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f3db8 to 0x1f49f8 FUN_001f49f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001f3d58(long param_1,undefined8 param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  undefined1 auStack_60 [64];
  
  if ((*(int *)(param_1 + 0xbc) == 2) ||
     (uVar6 = FUN_001fffe8(param_1 + 0x20,param_2), (uVar6 & 1) != 0)) {
    if (((int)((ulong)(*(long *)(param_1 + 0x80) - *(long *)(param_1 + 0x78)) >> 3) == 0) ||
       (*(int *)(param_1 + 0xc) < 0x21)) {
LAB_001f3da4:
      uVar6 = FUN_001f49f8(param_1,param_2);
      return uVar6;
    }
    if (*(int *)(param_1 + 0xbc) != 2) {
      piVar1 = (int *)(param_1 + 0x1c);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 != 0x13) goto LAB_001f3da4;
    }
    FUN_001f4394(auStack_60,param_1 + 0x70,2);
    uVar6 = FUN_001f9ca8();
    if ((uVar6 & 1) != 0) {
      uVar5 = FUN_001f4810(param_1,auStack_60,param_2);
      goto LAB_001f3e14;
    }
  }
  uVar5 = 0;
LAB_001f3e14:
  return (ulong)(uVar5 & 1);
}

