// rea decompile_all
// name: FUN_0044ee08
// address: 0x44ee08
// body: available
// range: 0x44ee08-0x44eeb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044ee08(undefined8 *param_1,long param_2)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  
  plVar1 = param_1 + 2;
  for (plVar6 = (long *)*plVar1; plVar6 != (long *)0x0; plVar6 = (long *)plVar6[2]) {
    if (*plVar6 == param_2) goto LAB_0044ee94;
  }
  auVar7 = FUN_0044e914(param_1[1] & 0xfffffffffffffff8,0,0x50);
  plVar6 = (long *)FUN_0044e7d8(auVar7._0_8_,auVar7._8_8_,param_2,0);
  lVar3 = param_1[2];
  do {
    plVar6[2] = lVar3;
    lVar4 = *plVar1;
    if (lVar4 == lVar3) {
      cVar2 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *plVar1 = (long)plVar6;
        cVar2 = ExclusiveMonitorsStatus();
      }
      if (cVar2 != '\0') goto LAB_0044ee88;
      bVar5 = true;
    }
    else {
      ClearExclusiveLocal();
LAB_0044ee88:
      bVar5 = false;
    }
    lVar3 = lVar4;
    if (bVar5) {
LAB_0044ee94:
      lVar3 = FUN_0044f1c0();
      *(long **)(lVar3 + 0x10) = plVar6;
      *(undefined8 *)(lVar3 + 8) = *param_1;
      param_1[3] = plVar6;
      FUN_001c0cf8(plVar6);
      return;
    }
  } while( true );
}

