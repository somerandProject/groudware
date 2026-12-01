// rea decompile_all
// name: FUN_0023f434
// address: 0x23f434
// body: available
// range: 0x23f434-0x23f56b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_0023f434(undefined8 param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  undefined1 auStack_58 [24];
  
  puVar6 = &DAT_004adc78;
  FUN_0045c784(&DAT_004adc78);
  bVar2 = DAT_004adc88 == (undefined8 *)0x0;
  bVar3 = DAT_004adc80 != (undefined8 *)0x0;
  if (!bVar2 && !bVar3) {
    puVar6 = (undefined *)FUN_0023f3c0(param_1);
  }
  FUN_0045d824(&DAT_004adc78);
  if (bVar2 || bVar3) {
    FUN_0045c6a4(&DAT_004adc78);
    if (DAT_004adc88 == (undefined8 *)0x0) {
      DAT_004adc88 = (undefined8 *)FUN_004855e0(0x28);
      DAT_004adc88[2] = 0;
      DAT_004adc88[1] = 0;
      DAT_004adc88[4] = 0;
      DAT_004adc88[3] = 0;
      *DAT_004adc88 = &DAT_00148500;
    }
    if (DAT_004adc80 != (undefined8 *)0x0) {
      puVar1 = (undefined8 *)DAT_004adc80[1];
      for (puVar7 = (undefined8 *)*DAT_004adc80; puVar5 = DAT_004adc80, puVar1 != puVar7;
          puVar7 = puVar7 + 1) {
        puVar4 = (undefined8 *)(*(code *)*puVar7)();
        puVar5 = DAT_004adc88;
        (*(code *)*puVar4)(auStack_58);
        puVar5 = (undefined8 *)FUN_0023f56c(puVar5,auStack_58);
        *puVar5 = puVar4;
        FUN_00485e08(auStack_58);
      }
      if (DAT_004adc80 != (undefined8 *)0x0) {
        FUN_001ab3e8(DAT_004adc80);
      }
      free(puVar5);
      DAT_004adc80 = (undefined8 *)0x0;
    }
    puVar6 = (undefined *)FUN_0023f3c0(param_1);
    FUN_0023fcf4();
  }
  return puVar6;
}

