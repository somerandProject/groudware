// rea decompile_all
// name: FUN_003a4944
// address: 0x3a4944
// body: available
// range: 0x3a4944-0x3a4a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_003a4944(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  
  plVar6 = param_1 + 1;
  plVar7 = (long *)*plVar6;
  if (plVar7 == (long *)0x0) {
    plVar8 = plVar6;
  }
  else {
    plVar6 = param_1 + 1;
    while( true ) {
      while( true ) {
        uVar2 = FUN_003a4a78(param_2,plVar7 + 4);
        plVar8 = plVar7;
        if ((uVar2 & 1) == 0) break;
        if ((long *)*plVar7 == (long *)0x0) {
          puVar5 = (undefined8 *)*plVar7;
          goto joined_r0x003a49c4;
        }
        plVar6 = plVar7;
        plVar7 = (long *)*plVar7;
      }
      uVar2 = FUN_003a4a78(plVar7 + 4,param_2);
      if ((uVar2 & 1) == 0) break;
      plVar6 = plVar7 + 1;
      if ((long *)*plVar6 == (long *)0x0) break;
      plVar7 = (long *)*plVar6;
    }
  }
  puVar5 = (undefined8 *)*plVar6;
  plVar7 = plVar6;
joined_r0x003a49c4:
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)FUN_004855e0(0x58);
    uVar9 = param_3[1];
    uVar4 = *param_3;
    puVar5[6] = param_3[2];
    puVar5[5] = uVar9;
    puVar5[4] = uVar4;
    uVar9 = param_3[4];
    uVar4 = param_3[3];
    param_3[1] = 0;
    param_3[2] = 0;
    *param_3 = 0;
    puVar5[9] = param_3[5];
    puVar5[8] = uVar9;
    puVar5[7] = uVar4;
    uVar1 = *(undefined4 *)(param_3 + 6);
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[3] = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = plVar8;
    *(undefined4 *)(puVar5 + 10) = uVar1;
    *plVar7 = (long)puVar5;
    if (*(long *)*param_1 == 0) {
      puVar3 = puVar5;
    }
    else {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*plVar7;
    }
    FUN_001c852c(param_1[1],puVar3);
    uVar4 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar4 = 0;
  }
  auVar10._8_8_ = uVar4;
  auVar10._0_8_ = puVar5;
  return auVar10;
}

