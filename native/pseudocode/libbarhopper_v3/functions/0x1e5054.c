// rea decompile_all
// name: FUN_001e5054
// address: 0x1e5054
// body: available
// range: 0x1e5054-0x1e527f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001e5054(long param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  long local_90;
  long lStack_88;
  undefined8 local_80;
  undefined1 local_78 [24];
  
  FUN_00485d68(local_78,param_1 + 8);
  auVar9 = FUN_001d758c(local_78);
  pcVar6 = "rParametersReadOnly is disallowed when graph is immutable.";
  auVar9 = FUN_001e5510(local_78[0],auVar9._0_8_,auVar9._8_8_,
                        "rParametersReadOnly is disallowed when graph is immutable.");
  auVar9 = FUN_001e30e4(auVar9._0_8_,auVar9._8_8_,pcVar6 + 0x347,0xf);
  if ((auVar9._0_8_ & 1) == 0) {
    FUN_001e5510(local_78[0],auVar9._0_8_,auVar9._8_8_,"BEGIN:VEVENT");
    uVar2 = FUN_001e30e4();
    if ((uVar2 & 1) == 0) {
      uVar7 = 0;
      goto LAB_001e5254;
    }
  }
  local_90 = 0;
  lStack_88 = 0;
  local_80 = 0;
  FUN_001e40e8(param_1 + 8,&local_90);
  lVar8 = 0;
  for (uVar2 = 0; lVar1 = local_90, uVar2 < (ulong)((lStack_88 - local_90) / 0x60);
      uVar2 = uVar2 + 1) {
    lVar5 = local_90 + lVar8;
    uVar3 = FUN_001e4df8(lVar5,"SUMMARY");
    if ((uVar3 & 1) == 0) {
      lVar5 = lVar5 + 0x18;
      lVar4 = param_1 + 0x2c0;
LAB_001e521c:
      FUN_00486a74(lVar4,lVar5);
    }
    else {
      uVar3 = FUN_001e4df8(lVar5,"DESCRIPTION");
      if ((uVar3 & 1) == 0) {
        lVar5 = lVar1 + lVar8 + 0x18;
        lVar4 = param_1 + 0x2d8;
        goto LAB_001e521c;
      }
      uVar3 = FUN_001e4df8(lVar5,"LOCATION");
      if ((uVar3 & 1) == 0) {
        lVar5 = lVar1 + lVar8 + 0x18;
        lVar4 = param_1 + 0x2f0;
        goto LAB_001e521c;
      }
      uVar3 = FUN_001e4df8(lVar5,"ORGANIZER");
      if ((uVar3 & 1) == 0) {
        lVar4 = param_1 + 0x308;
LAB_001e5214:
        lVar5 = lVar1 + lVar8 + 0x18;
        goto LAB_001e521c;
      }
      uVar3 = FUN_001e4df8(lVar5,"STATUS");
      if ((uVar3 & 1) == 0) {
        lVar4 = param_1 + 800;
        goto LAB_001e5214;
      }
      uVar3 = FUN_001e4df8(lVar5,"DTSTART");
      if ((((uVar3 & 1) != 0) || (uVar3 = FUN_001e54f0(uVar3,param_1 + 0x338), (uVar3 & 1) == 0)) &&
         (uVar3 = FUN_001e4df8(lVar5,"DTEND"), (uVar3 & 1) == 0)) {
        FUN_001e54f0(uVar3,param_1 + 0x370);
      }
    }
    lVar8 = lVar8 + 0x60;
  }
  *(undefined4 *)(param_1 + 4) = 0xb;
  FUN_00486a74(param_1 + 0x38,param_1 + 0x2c0);
  FUN_001e4f98(&local_90);
  uVar7 = 1;
LAB_001e5254:
  FUN_00485e08(local_78);
  return uVar7;
}

