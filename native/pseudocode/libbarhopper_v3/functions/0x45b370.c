// rea decompile_all
// name: FUN_0045b370
// address: 0x45b370
// body: available
// range: 0x45b370-0x45b423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0045b370(long *param_1,ulong param_2,long param_3,long param_4)

{
  int *piVar1;
  long *plVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  long *plVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  
  bVar3 = *(byte *)((long)param_1 + 0xf);
  if ((param_2 & 1) == 0) {
    plVar6 = (long *)FUN_0045b024(param_1);
    uVar7 = 1;
    plVar8 = param_1 + (ulong)*(byte *)((long)param_1 + 0xe) + 2;
    plVar2 = plVar8 + (ulong)*(byte *)((long)param_1 + 0xf) + ~(ulong)*(byte *)((long)param_1 + 0xe)
    ;
    for (; plVar8 != plVar2; plVar8 = plVar8 + 1) {
      piVar1 = (int *)(*plVar8 + 8);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = *piVar1 + 4;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
  }
  else {
    FUN_00457cd8(param_1[(ulong)bVar3 + 1]);
    uVar7 = 0;
    plVar6 = param_1;
  }
  plVar6[(ulong)bVar3 + 1] = param_3;
  *plVar6 = *plVar6 + param_4;
  auVar9._8_8_ = uVar7;
  auVar9._0_8_ = plVar6;
  return auVar9;
}

