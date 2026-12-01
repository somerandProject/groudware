// rea decompile_all
// name: FUN_0045648c
// address: 0x45648c
// body: available
// range: 0x45648c-0x4565cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045648c(ulong *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar5 = *param_1;
  if (uVar5 == 0) {
    FUN_00464c60(3,"status.cc",0x15e,"Check %s failed: %s","!ok()",
                 "PrepareToModify shouldn\'t be called on OK status.");
    uVar5 = *param_1;
  }
  if ((uVar5 & 1) == 0) {
    lVar3 = FUN_004855e0(0x40);
    local_38 = 0;
    FUN_0045693c(lVar3,uVar5 >> 2,0,0,&local_38);
    *param_1 = lVar3 + 1;
    puVar4 = &local_38;
  }
  else {
    if (*(int *)(uVar5 - 1) == 1) {
      return;
    }
    local_40 = 0;
    if (*(long *)(uVar5 + 0x37) != 0) {
      FUN_004569b0(&local_48);
      uVar2 = local_48;
      local_48 = 0;
      FUN_0045703c(&local_40,uVar2);
      FUN_004565ec(&local_48);
    }
    lVar3 = FUN_004855e0(0x40);
    uVar1 = *(undefined4 *)(uVar5 + 3);
    auVar6 = FUN_0023e364(param_1);
    local_50 = local_40;
    local_40 = 0;
    FUN_0045693c(lVar3,uVar1,auVar6._0_8_,auVar6._8_8_,&local_50);
    FUN_004565ec(&local_50);
    FUN_004569e4(lVar3 + 0x20,uVar5 + 0x1f);
    *param_1 = lVar3 + 1;
    FUN_004567e4(uVar5);
    puVar4 = &local_40;
  }
  FUN_004565ec(puVar4);
  return;
}

