// rea decompile_all
// name: FUN_002390b0
// address: 0x2390b0
// body: available
// range: 0x2390b0-0x23920b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23915c to 0x456f68 FUN_00456f68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002390b0(undefined8 *param_1,long param_2)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_48 [16];
  undefined **local_38 [3];
  uint local_18;
  uint local_14;
  
  ppuVar1 = &PTR_PTR_004a0f48;
  if (*(undefined ***)(param_2 + 0x18) != (undefined **)0x0) {
    ppuVar1 = *(undefined ***)(param_2 + 0x18);
  }
  ppuVar2 = &PTR_PTR_004a0ef0;
  if ((undefined **)ppuVar1[8] != (undefined **)0x0) {
    ppuVar2 = (undefined **)ppuVar1[8];
  }
  if (*(int *)(ppuVar2 + 3) == 4) {
    pcVar4 = "Requested HANG_DETECTION_ABANDON_THREAD for compilation, which is not (yet) supported"
    ;
    uVar5 = 0x55;
    uVar6 = 0x73;
  }
  else {
    ppuVar3 = &PTR_PTR_004a0ef0;
    if ((undefined **)ppuVar1[9] != (undefined **)0x0) {
      ppuVar3 = (undefined **)ppuVar1[9];
    }
    if (*(int *)(ppuVar3 + 3) != 4) {
      local_38[0] = &PTR_PTR_004a0ef0;
      local_14 = *(uint *)(ppuVar2 + 4);
      if (local_14 < 0x65) {
        local_38[0] = &PTR_PTR_004a0ef0;
        local_18 = *(uint *)(ppuVar3 + 4);
        if (local_18 < 0x65) {
          *param_1 = 0;
          return;
        }
        FUN_001bee38(auStack_48,"Requested invalid execution crash_trigger_percentage %d");
        FUN_001f9af4(local_38,auStack_48,&local_18);
        auVar7 = FUN_0023991c();
        uVar5 = 0x88;
      }
      else {
        FUN_001bee38(auStack_48,"Requested invalid compilation crash_trigger_percentage %d");
        FUN_001f9af4(local_38,auStack_48,&local_14);
        auVar7 = FUN_0023991c();
        uVar5 = 0x81;
      }
      FUN_00456f68(param_1,auVar7._0_8_,auVar7._8_8_,uVar5);
      FUN_00485e08(local_38);
      return;
    }
    pcVar4 = "Requested HANG_DETECTION_ABANDON_THREAD for execution, which is not (yet) supported";
    uVar5 = 0x53;
    uVar6 = 0x7a;
  }
  local_38[0] = &PTR_PTR_004a0ef0;
  FUN_00456f68(param_1,pcVar4,uVar5,uVar6,
               "intelligence/mobile_acceleration/support_library/scoped_hang_detector.cc");
  return;
}

