// rea decompile_all
// name: FUN_00488d30
// address: 0x488d30
// body: available
// range: 0x488d30-0x488e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00488d30(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  plVar4 = (long *)FUN_00488f50();
  lVar5 = *plVar4;
  if (lVar5 != 0) {
    if (*(ulong *)(lVar5 + 0x60) >> 8 == 0x434c4e47432b2b) {
      iVar1 = *(int *)(lVar5 + 0x38);
      if (iVar1 < 0) {
        *(int *)(lVar5 + 0x38) = iVar1 + 1;
        if (iVar1 == -1) {
          *plVar4 = *(long *)(lVar5 + 0x30);
        }
      }
      else {
        *(int *)(lVar5 + 0x38) = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          *plVar4 = *(long *)(lVar5 + 0x30);
          lVar6 = lVar5;
          if (*(char *)(lVar5 + 0x60) == '\x01') {
            lVar6 = *(long *)(lVar5 + 8) + -0x80;
            FUN_0048a248(lVar5);
          }
          plVar4 = (long *)(lVar6 + 8);
          do {
            lVar5 = *plVar4;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar4,0x10);
            if (bVar3) {
              *plVar4 = lVar5 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (lVar5 + -1 == 0) {
            if (*(code **)(lVar6 + 0x18) != (code *)0x0) {
                    /* try { // try from 00488dd0 to 00488dd3 has its CatchHandler @ 00488e10 */
              (**(code **)(lVar6 + 0x18))(lVar6 + 0x80);
            }
                    /* try { // try from 00488dd4 to 00488ddb has its CatchHandler @ 00488e14 */
            FUN_0048a248(lVar6);
          }
        }
      }
    }
    else {
      FUN_0048da18();
      *plVar4 = 0;
    }
  }
  return;
}

